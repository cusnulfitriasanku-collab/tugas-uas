#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string kata;
string balik;


int main(){
    cout << "Chek Kata \n";
    cout << "Input Kata : ";
    cin >> kata;

    string balik = kata;
    reverse(begin(kata), end(kata));

    if (kata == balik)
    {

        cout << "Hasil : True \n";

    }
    else{

        cout << "Hasil : False \n";
        
    }
    
}