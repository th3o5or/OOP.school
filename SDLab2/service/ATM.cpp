
#include "ATM.h"

ATM::ATM() : tipuriBancnote(cmpDescrescator)
{
}

// adaugare bancnote
void ATM::adaugaBancnote(int valoare, int numar)
{
    for (int i = 0; i < numar; i++)
    {
        bancnote.add(valoare);
    }
    // salvam tipul de bancnota pentru algoritm
    tipuriBancnote.add(valoare);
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

Collection<int> ATM::extrageSuma(int suma)
{
    Collection<int> bancnotePentruClient; // salvam ce ii vom da clientului
    int sumaRamasa = suma;

    for (int i = 0; i < tipuriBancnote.size(); i++)
    {
        int valoareBancnota = tipuriBancnote.getAt(i);
        int bucatiDisponibile = nrBancnoteDisponibile(valoareBancnota);

        if (bucatiDisponibile > 0 && sumaRamasa >= valoareBancnota)
        {
            int bucatiNecesare = sumaRamasa / valoareBancnota;
            int bucatiDeDat;

            if (bucatiNecesare <= bucatiDisponibile)
            {
                bucatiDeDat = bucatiNecesare;
            }
            else
            {
                bucatiDeDat = bucatiDisponibile;
            }

            // Le scoatem din ATM
            scoateBancnote(valoareBancnota, bucatiDeDat);

            // Le punem in teancul clientului
            for (int j = 0; j < bucatiDeDat; j++)
            {
                bancnotePentruClient.add(valoareBancnota);
            }

            sumaRamasa = sumaRamasa - (bucatiDeDat * valoareBancnota);
        }

        if (sumaRamasa == 0)
        {
            break;
        }
    }
    // daca nu avem suficienti banii in atm pentru a efectua tranzactia returnam o lista goala si bagam banii inapoi
    if (sumaRamasa > 0)
    {
        for (int i = 0; i < bancnotePentruClient.size(); i++)
        {
            int valoare = bancnotePentruClient.getAt(i);
            int numar = bancnotePentruClient.nrOccurrences(valoare);
            adaugaBancnote(valoare, numar);
        }

        return Collection<int>();
    }

    return bancnotePentruClient;
}