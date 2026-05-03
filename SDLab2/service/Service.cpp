
#include "Service.h"
#include <iostream>

// constructor
Service::Service()
{
    nextId = 1;
}

// adauga bancnote in ATM
void Service::adaugaBancnote(int valoare, int numar)
{
    atm.adaugaBancnote(valoare, numar);
}

// retragere (tranzactie)
Tranzactie Service::retragere(int suma)
{
    Collection<int> baniExtrasi = atm.extrageSuma(suma);

    if (baniExtrasi.size() == 0)
    {
        return Tranzactie();
    }

    // transformam din colection in bancnote plata
    int nrTotal = baniExtrasi.size();
    BancnotaPlata *arrayBancnote = new BancnotaPlata[nrTotal];
    int nrTipuriUnice = 0;

        for (int i = 0; i < nrTotal; i++)
    {
        int valoare = baniExtrasi.getAt(i);

        // verificam daca am procesat deja aceasta bancnota
        bool existaDeja = false;
        for (int j = 0; j < nrTipuriUnice; j++)
        {
            if (arrayBancnote[j].valoare == valoare)
            {
                existaDeja = true;
                break;
            }
        }

        // daca nu exista in array-ul nostru curat, o adaugam
        if (!existaDeja)
        {
            arrayBancnote[nrTipuriUnice].valoare = valoare;
            arrayBancnote[nrTipuriUnice].numar = baniExtrasi.nrOccurrences(valoare);
            nrTipuriUnice++;
        }
    }
    static int idContor = 1;
    Tranzactie tranzactieNoua(idContor, suma, arrayBancnote, nrTipuriUnice);
    idContor++;

    delete[] arrayBancnote;
    repo.add(tranzactieNoua);

    return tranzactieNoua;
}

// afisare tranzactii
void Service::afiseazaTranzactii() const
{
    int numarTranzactii = repo.getSize();

    if (numarTranzactii == 0)
    {
        std::cout << "Nu exista nicio tranzactie inregistrata inca.\n";
        return;
    }

    std::cout << "\n=== ISTORIC TRANZACTII ===\n";

    for (int i = 0; i < numarTranzactii; i++)
    {
        Tranzactie t = repo.get(i);
        std::cout << "Tranzactia #" << t.getId() << " | Suma retrasa: " << t.getSuma() << " lei\n";
        std::cout << "  Bancnote eliberate: ";

        // parcurgem arrayul de bancnote al acestei tranzactii specifice
        BancnotaPlata *bancnote = t.getBancnote();
        for (int j = 0; j < t.getNrBancnote(); j++)
        {
            std::cout << bancnote[j].numar << "x" << bancnote[j].valoare << " lei";
            if (j < t.getNrBancnote() - 1)
            {
                std::cout << ", "; // punem virgula
            }
        }
        std::cout << "\n--------------------------\n";
    }
}