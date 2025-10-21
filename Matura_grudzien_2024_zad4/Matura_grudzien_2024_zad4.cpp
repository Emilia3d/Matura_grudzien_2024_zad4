#include <iostream>
#include <fstream>
using namespace std;

// zad.4.1
int Zad_4_1(int A[][2], int n, int& pole_min, int& pole_max)
{
    pole_min = A[0][0] * A[0][1];
    pole_max = A[0][0] * A[0][1];

    for (int i = 1; i < n; i++) {
        int akt_pole = A[i][0] * A[i][1];
        if (akt_pole < pole_min) pole_min = akt_pole;
        if (akt_pole > pole_max) pole_max = akt_pole;
    }
    return 0;
}

// zad.4.2
int Zad_4_2(int A[][2], int n, int& ost_h, int& ost_s)
{
    int maks_dl = 1, akt_dl = 1;
    ost_h = A[0][0];
    ost_s = A[0][1];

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
    return maks_dl;
}

// zad.4.3 – na razie pusty szkielet, dopisz własną logikę
int Zad_4_3(int A[][2], int n, int& h, int& s)
{
    h = 0;
    s = 0;
    // TODO: dopisz obliczenia
    return 0;
}

int main()
{
    ifstream we("prostokaty_przyklad.txt");
    ofstream wy("wyniki4.txt");
    if (!we) { cerr << "Nie mogę otworzyć pliku wejściowego\n"; return 1; }
    if (!wy) { cerr << "Nie mogę otworzyć pliku wyjściowego\n"; return 1; }

    const int n = 20;              // MUSI być stałe!
    int p_min, p_max, dl_ciagu, s, h;
    int Tablica[n][2];

    for (int i = 0; i < n; i++)
        we >> Tablica[i][0] >> Tablica[i][1];

    Zad_4_1(Tablica, n, p_min, p_max);
    cout << "Zad_4_1: " << p_min << " " << p_max << '\n';
    wy << "Zad_4_1: " << p_min << " " << p_max << '\n';

    dl_ciagu = Zad_4_2(Tablica, n, s, h);
    cout << "Zad_4_2: " << dl_ciagu << " " << s << " " << h << '\n';
    wy << "Zad_4_2: " << dl_ciagu << " " << s << " " << h << '\n';

    return 0;
}
