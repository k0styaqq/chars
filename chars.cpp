
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include <string>
using namespace std;






int main() {
    setlocale(LC_ALL, ".UTF-8");
    cout << "привет" << endl;
   

    char str[100];
    cin.getline(str, 100);
    for (int i = 0;i < 100;i++) {
        if (str[i] != '\0') {
            cout << str[i];
        }
        else
            break;
    }
    cout << endl;
    int res1 = 0, res2 = 0, res3 = 0;
    for (int i = 0;i < 100;i++) {
        if (isalpha(static_cast<unsigned char>(str[i])) != 0) {
            res1++;
        }
        if (isdigit(str[i]) != 0) {
            res2++;
        }
        if(isspace(str[i])!=0)
            res3++;
    }
    cout<< "количество букв "<<setw(11)<< res1 << endl;;
    cout << "количество чисел "<<setw(10)<< res2 << endl;
    cout<<"количество пробелов "<<setw(7)<< res3 << endl;

 















    return 0;
}