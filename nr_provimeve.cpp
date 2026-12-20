#include <iostream>
#include <iomanip>
#include "student.h"
using namespace std;

int student::nrProvimeveKaluara() const {
    int numri = 0;

    for (int i = 0; i < 10; i++) {
        if (notat[i] >= 6) {
            numri++;
        }
    }

    return numri;
}

int student::nrProvimevePakaluara() const {
    int numri = 0;

    for (int i = 0; i < 10; i++) {
        if (notat[i] == 5) {
            numri++;
        }
    }

    return numri;
}

double student::perqindjaKalueshmerise() const {
    return (nrProvimeveKaluara() / 10.0) * 100;
}

void student::nr_provimeve() const {
    cout << "\n===== STATISTIKAT E PROVIMEVE =====\n";

    cout << "Studenti: " << emri << " " << mbiemri << endl;
    cout << "Indeksi: " << indeksi << endl;
    cout << "Numri total i provimeve: " << 10 << endl;
    cout << "Provimet e kaluara: " << nrProvimeveKaluara() << endl;
    cout << "Provimet e pakaluara: " << nrProvimevePakaluara() << endl;

    cout << fixed << setprecision(2);
    cout << "Kalueshmeria: "
         << perqindjaKalueshmerise() << "%" << endl;

    if (nrProvimevePakaluara() == 0) {
        cout << "\nStudenti i ka kaluar te gjitha provimet!\n";
    } else {
        cout << "\nLista e provimeve te pakaluara:\n";

        for (int i = 0; i < 10; i++) {
            if (notat[i] == 5) {
                cout << "- " << Lendet[i] << endl;
            }
        }
    }
}