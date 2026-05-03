#include <iostream>
#include <vector>
#include <cassert>
#include "Dreptunghi.h"

using namespace std;

void run_tests()
{

    Dreptunghi d1(1, 1, 4, 5);
    assert(d1.getArie() == 20);
    assert(d1.inCadranul1() == true);

    Dreptunghi d2(-1, 2, 3, 3);
    assert(d2.inCadranul1() == false);

        Dreptunghi d3(1, 1, 4, 5);
    assert(d1.esteEgal(d3) == true);
    assert(d1.esteEgal(d2) == false);

    vector<Dreptunghi> v_test = {Dreptunghi(0, 0, 2, 2), Dreptunghi(0, 0, 10, 10), Dreptunghi(0, 0, 1, 1)};
    double maxA = v_test[0].getArie();
    for (auto &d : v_test)
        if (d.getArie() > maxA)
            maxA = d.getArie();
    assert(maxA == 100);

    cout << ">>> Toate testele au trecut cu succes! <<<\n\n";
}

int main()
{
    run_tests();

    vector<Dreptunghi> sir;
    int optiune;

    while (true)
    {
        cout << "--- MENIU LABORATOR 6 ---\n";
        cout << "1. Adauga dreptunghiuri\n";
        cout << "2. Afiseaza toate entitatile\n";
        cout << "3. Cel mai mare dreptunghi (Arie)\n";
        cout << "4. Afiseaza entitatile din Cadranul 1\n";
        cout << "5. Cea mai lunga secventa de entitati egale\n";
        cout << "6. Iesire\n";
        cout << "Alege: ";
        cin >> optiune;

        if (optiune == 1)
        {
            int n;
            cout << "Cate dreptunghiuri? ";
            cin >> n;
            for (int i = 0; i < n; i++)
            {
                double x, y, l, L;
                cout << "D[" << i + 1 << "] X, Y, L, l: ";
                cin >> x >> y >> L >> l;
                sir.push_back(Dreptunghi(x, y, L, l));
            }
        }
        else if (optiune == 2)
        {
            for (int i = 0; i < sir.size(); i++)
                sir[i].print();
        }
        else if (optiune == 3)
        {
            if (sir.empty())
                cout << "Vector gol!\n";
            else
            {
                int imax = 0;
                for (int i = 1; i < sir.size(); i++)
                    if (sir[i].getArie() > sir[imax].getArie())
                        imax = i;
                cout << "Cel mai mare este: ";
                sir[imax].print();
            }
        }
        else if (optiune == 4)
        {
            bool gasit = false;
            for (auto &d : sir)
            {
                if (d.inCadranul1())
                {
                    d.print();
                    gasit = true;
                }
            }
            if (!gasit)
                cout << "Nimic in Cadranul 1.\n";
        }
        else if (optiune == 5)
        {
            if (sir.empty())
                cout << "Vector gol!\n";
            else
            {
                int maxL = 1, crtL = 1, startM = 0, startC = 0;
                for (int i = 1; i < sir.size(); i++)
                {
                    if (sir[i].esteEgal(sir[i - 1]))
                        crtL++;
                    else
                    {
                        if (crtL > maxL)
                        {
                            maxL = crtL;
                            startM = startC;
                        }
                        crtL = 1;
                        startC = i;
                    }
                }
                if (crtL > maxL)
                {
                    maxL = crtL;
                    startM = startC;
                }
                cout << "Secventa maxima (" << maxL << " elemente):\n";
                for (int i = 0; i < maxL; i++)
                    sir[startM + i].print();
            }
        }
        else if (optiune == 6)
            break;
        else
            cout << "Optiune invalida!\n";
        cout << endl;
    }
    return 0;
}