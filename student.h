#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class student {
private:
    string indeksi;
    string emri, mbiemri;
    string drejtimi;
    int notat[10];

public:
    void lexo();

    int nrProvimeveKaluara() const;
    int nrProvimevePakaluara() const;
    double perqindjaKalueshmerise() const;

    void nr_provimeve() const;
};

extern string Lendet[10];

#endif