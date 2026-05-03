
#include "ATM.h"
// constructor
ATM::ATM()
{
    // implicit Collection este vida
}

// adaugare bancnote
void ATM::adaugaBancnote(int valoare, int numar)
{
    for (int i = 0; i < numar; i++)
        bancnote.add(valoare);
}

// cate bancnote de un anumit tip avem
int ATM::nrBancnoteDisponibile(int valoare) const
{
    return bancnote.nrOccurrences(valoare);
}

// scoatem bancnote (folosit la tranzactie)
bool ATM::scoateBancnote(int valoare, int numar)
{
    for (int i = 0; i < numar; i++)
    {
        if (!bancnote.remove(valoare))
            return false;
    }
    return true;
}