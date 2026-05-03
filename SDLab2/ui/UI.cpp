
#include "UI.h"
#include <iostream>

// constructor
UI::UI() {}

// meniu
void UI::meniu() const
{
    std::cout << "\n-----------ATM--------\n";
    std::cout << "1. Adauga bancnote\n";
    std::cout << "2. Retragere suma\n";
    std::cout << "3. Afiseaza tranzactii\n";
    std::cout << "0. Exit\n";
}

// run
void UI::run()
{
    while (true)
    {
        meniu();
        int a;
        std::cin >> a;
        switch (a)
        {
        case 1:
        {
            int v, n;
            std::cout << "Valoare si Numar:";
            std::cin >> v >> n;
            srv.adaugaBancnote(v, n);
            break;
        }
        case 2:
        {
            int suma;
            std::cout << ">> Introdu suma pe care doresti sa o retragi: ";
            std::cin >> suma;

            Tranzactie rezultat = srv.retragere(suma);

            if (rezultat.getId() == -1)
            {
                std::cout << "[EROARE] Bancomatul nu are fonduri suficiente sau nu poate da restul exact pentru aceasta suma!\n";
            }
            else
            {
                std::cout << "[SUCCES] Ai retras " << suma << " lei. Tranzactie inregistrata cu ID-ul #" << rezultat.getId() << ".\n";
            }
            break;
        }
        case 3:
        {

            srv.afiseazaTranzactii();
            break;
        }
        case 0:
            return;
        default:
            break;
        }
    }
}