#include "ui.h"
#include <iostream>

using namespace std;

UI::UI() {}
UI::~UI() {}

void UI::printMenu()
{
    cout << "\n=== MENIU GESTIUNE APARTAMENTE ===" << endl;
    cout << "1. Adauga o cheltuiala" << endl;
    cout << "2. Afiseaza toate cheltuielile" << endl;
    cout << "3. Elimina cheltuielile unui apartament (ex: 15)" << endl;
    cout << "4. Elimina cheltuielile pe un interval (ex: 5 la 10)" << endl;
    cout << "5. Elimina cheltuielile de un anumit tip (ex: gaz)" << endl;
    cout << "6. Inlocuieste suma unei cheltuieli" << endl;
    cout << "7. Afiseaza cheltuielile pentru un singur apartament" << endl;
    cout << "8. Afiseaza suma totala pentru un tip de cheltuiala" << endl;
    cout << "9. UNDO (revino la starea de dinainte)" << endl;
    cout << "0. Iesire" << endl;
    cout << "Alege o optiune: ";
}

void UI::uiAfiseaza(const Repo &r)
{
    if (r.getSize() == 0)
    {
        cout << "Nu exista cheltuieli in lista.\n";
        return;
    }
    const Cheltuiala *elemente = r.getAll();
    for (int i = 0; i < r.getSize(); i++)
    {
        cout << "Apartament: " << elemente[i].getNrApartament()
             << " | Suma: " << elemente[i].getSuma() << " RON"
             << " | Tip: " << elemente[i].getTip() << endl;
    }
}

void UI::uiAdauga()
{
    int nr, suma;
    char tip[50];
    cout << "Dati numarul apartamentului: ";
    cin >> nr;
    cout << "Dati suma: ";
    cin >> suma;
    cout << "Dati tipul (gaz/apa/caldura/electricitate/altele): ";
    cin >> tip;

    service.adaugaCheltuiala(nr, suma, tip);
    cout << "Cheltuiala a fost adaugata cu succes!\n";
}

void UI::uiEliminaAp()
{
    int nr;
    cout << "Dati numarul apartamentului de sters: ";
    cin >> nr;
    service.eliminaDupaApartament(nr);
    cout << "Cheltuielile au fost sterse!\n";
}

void UI::uiEliminaInterval()
{
    int start, end;
    cout << "Dati apartamentul de inceput: ";
    cin >> start;
    cout << "Dati apartamentul de sfarsit: ";
    cin >> end;
    service.eliminaInterval(start, end);
    cout << "Cheltuielile de la ap " << start << " la " << end << " au fost sterse!\n";
}

void UI::uiEliminaTip()
{
    char tip[50];
    cout << "Dati tipul cheltuielii pe care vreti sa o stergeti (gaz/apa/etc): ";
    cin >> tip;
    service.eliminaDupaTip(tip);
    cout << "Toate cheltuielile pentru " << tip << " au fost sterse!\n";
}

void UI::uiInlocuiesteSuma()
{
    int nr, sumaNoua;
    char tip[50];
    cout << "Dati numarul apartamentului: ";
    cin >> nr;
    cout << "Dati tipul cheltuielii: ";
    cin >> tip;
    cout << "Dati suma noua: ";
    cin >> sumaNoua;

    service.inlocuiesteSuma(nr, tip, sumaNoua);
    cout << "Suma a fost inlocuita!\n";
}

void UI::uiFiltreazaAp()
{
    int nr;
    cout << "Dati numarul apartamentului pentru afisare: ";
    cin >> nr;
    Repo filtrate = service.filtreazaApartament(nr);
    cout << "\n--- Cheltuielile apartamentului " << nr << " ---\n";
    uiAfiseaza(filtrate);
}

void UI::uiAfiseazaTotalTip()
{
    char tip[50];
    cout << "Dati tipul pentru care doriti suma totala: ";
    cin >> tip;
    int total = service.sumaTotalaTip(tip);
    cout << "Suma totala pentru " << tip << " la toate apartamentele este: " << total << " RON\n";
}

void UI::uiUndo()
{
    if (service.undo())
    {
        cout << "Undo realizat cu succes! S-a revenit la starea anterioara.\n";
    }
    else
    {
        cout << "Eroare: Nu mai exista operatii in istoric pentru a face undo!\n";
    }
}

void UI::run()
{
    int optiune = -1;
    while (optiune != 0)
    {
        printMenu();
        cin >> optiune;

        switch (optiune)
        {
        case 1:
            uiAdauga();
            break;
        case 2:
            cout << "\n--- Toate cheltuielile ---\n";
            uiAfiseaza(service.getAll());
            break;
        case 3:
            uiEliminaAp();
            break;
        case 4:
            uiEliminaInterval();
            break;
        case 5:
            uiEliminaTip();
            break;
        case 6:
            uiInlocuiesteSuma();
            break;
        case 7:
            uiFiltreazaAp();
            break;
        case 8:
            uiAfiseazaTotalTip();
            break;
        case 9:
            uiUndo();
            break;
        case 0:
            cout << "Iesire din aplicatie. La revedere!\n";
            break;
        default:
            cout << "Optiune invalida! Va rugam incercati din nou.\n";
            break;
        }
    }
}