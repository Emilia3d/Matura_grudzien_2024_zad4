#include <iostream>
#include <fstream>
#include <algorithm>
#include <vector>

using namespace std;

// zad.4.1
void Zad_4_1(int A[][2], int n)
{
    int pole_min = A[0][0] * A[0][1];
    int pole_max = A[0][0] * A[0][1];

    for (int i = 1; i < n; i++) {
        int akt_pole = A[i][0] * A[i][1];
        if (akt_pole < pole_min) pole_min = akt_pole;
        if (akt_pole > pole_max) pole_max = akt_pole;
    }
    cout<<pole_min<<", " << pole_max << endl;
}

// zad.4.2
void Zad_4_2(int A[][2], int n)
{
    int maks_dl = 1, akt_dl = 1;
    int ost_h = A[0][0];
    int ost_s = A[0][1];

    for (int i = 1; i < n; i++) {
        if ((A[i][0] <= A[i - 1][0]) && (A[i][1] <= A[i - 1][1])) {
            akt_dl++;
            if (akt_dl > maks_dl) {
                maks_dl = akt_dl;
                ost_h = A[i][0];
                ost_s = A[i][1];
            }
        }
        else {
            akt_dl = 1;
        }
    }
    cout<< maks_dl<<", "<<ost_h<<", "<<ost_s<<endl;
}


void Zad_4_3(int A[][2], int n)
{
    long long suma_szer2 = 0, suma_szer3 = 0, suma_szer5 = 0;

    for (int i = 1; i < n; i++) {
        int h = A[i][0];
        vector<int>szerokosci;
        for (int j = 0; j < n; j++) {
            if (A[j][0] == h) {
                szerokosci.push_back(A[j][1]);
            }
        }
        sort(szerokosci.rbegin(), szerokosci.rend());

        if (szerokosci.size() >= 2) {
            long long suma = (long long)szerokosci[0] + szerokosci[1];
            if (suma > suma_szer2)
                suma_szer2 = suma;
        }
        if (szerokosci.size() >= 3) {
            long long suma = (long long)szerokosci[0] + szerokosci[1] + szerokosci[2];
            if (suma > suma_szer3)
                suma_szer3 = suma;
        }
        if (szerokosci.size() >= 5) {
            long long suma = (long long)szerokosci[0] + szerokosci[1] + szerokosci[2] + szerokosci[3] + szerokosci[4];
            if (suma > suma_szer5)
                suma_szer5 = suma;
        }
    }
    cout << suma_szer2 << ", "<<suma_szer3 << ", "<<suma_szer5 << endl;
}

int main()
{
/*    ifstream we("prostokaty_przyklad.txt");
    const int N = 20;*/              

    ifstream we("prostokaty.txt");
    const int N = 5000;


    int Tablica[N][2];

    for (int i = 0; i < N; i++)
        we >> Tablica[i][0] >> Tablica[i][1];
    
    //Zad 4.1
    cout << "Zad_4_1: " << '\n';
    Zad_4_1(Tablica, N);
    //Zad 4.2
    cout << "Zad_4_2: "  << '\n';
    Zad_4_2(Tablica, N);
    //Zad 4.3
    cout << "Zad_4_3: " << '\n';
    Zad_4_3(Tablica,N);

    return 0;
}
