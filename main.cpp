#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main()
{
    string n;
    int i, c, b;
    float N;
    N = 0;

    while(true){
        cout << "Dati numarul: ";
        cin >> n;
        cout << "Scrieti baza: ";
        cin >> b;

        int d = n.find('.');

        for (i=d+1; i < n.length(); i++){
            N += (n[i] - '0')*pow(b,d-i);
        }
        for (c=d-1; c >= 0; c--){
            N += (n[c] - '0')*pow(b,d-c-1);
        }

        cout <<endl<< "Rezultat: "<< N <<endl<<endl;
    }
}































