#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class student{
    private:
        string indeksi;
        string emri, mbiemri;
        string drejtimi;
        int notat[10];

    public:
        void lexo();
        void shtyp();
        double notaMesatare();    
        int nrProvimeve();
};

string Lendet[10]={"Matematike 1", "BIE 1", "Fizike 1", "Bazat e Programimit", "Shkathesi Komunikuese", "Vegla Baze Softuerike", "Matematike 2", "BIE 2", "Fizike 2", "Algoritmet"};

int main(){
    student s;
    s.lexo();
    s.shtyp();
    return 0;
}

void student::lexo(){
    cout<<"Indeksi: ";
    cin>>indeksi;
    cout<<"Emri: ";
    cin>>emri;
    cout<<"Mbiemri: ";
    cin>>mbiemri;
    cout<<"Drejtimi: ";
    cin>>drejtimi;
    for(int i=0; i<10; i++){
        ShkrimiINotes:
        cout<<"Nota["<<setw(2)<<right<<i+1<<"] - "<< setw(25)<<left<< Lendet[i]<<  " =";
        cin >> notat[i];
        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout<<"Gabim! Nota duhet te jete numer prej 5 deri ne 10\n";
            goto ShkrimiINotes;
        }
        if(cin.peek() != '\n'){
            cin.ignore(1000, '\n');
            cout<<"Gabim! Notat duhet te jete numer i plote\n";
            goto ShkrimiINotes;
        }
        if(notat[i]<5||notat[i]>10){
            cout<<"Gabim! Notat e pranueshme jane: 5, 6, 7, 8, 9 dhe 10\n";
            goto ShkrimiINotes;
        }
    }

};

void student::shtyp(){
    cout<<"\nIndeksi: "<<indeksi<<endl;
    cout<<"Emri: "<<emri<<endl;
    cout<<"Mbiemri: "<<mbiemri<<endl;
    cout<<"Drejtimi: "<<drejtimi<<endl;
    for(int i=0; i<10; i++){
        cout<<"Nota["<<setw(2)<<right<<i+1<<"] - "<<setw(25)<<left<<Lendet[i]<<" = "<<notat[i]<<endl;
    }
    cout<<"Nr. i provimeve te kaluara: "<<nrProvimeve()<<endl;
    cout<<"Nota mesatare: "<<fixed<<setprecision(2)<<notaMesatare()<<endl;
};


double student::notaMesatare(){
    double shuma = 0;
    for (int i=0;i<10;i++){
        if((notat[i]>5)&&(notat[i]<=10)){
            shuma+=notat[i];
     }
   }
   if(nrProvimeve()==0)
   {
        return 0;
   }
   return shuma/nrProvimeve();
};  

int student::nrProvimeve()
{
    int np=0;
    for (int i=0;i<10;i++)
        if ((notat[i]>5)&&(notat[i]<=10))
            np=np+1;
    return np;
};