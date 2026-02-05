// main.cpp
#include <iostream>

using namespace std;

const double EUR = 1 , USD = 1, UAH = 1;
double Value1, numb;

int main()
{
    cout << "В яку валюту перевести грн(1-Євро, 2-Доллар, 3-Євро в Доллар, 4-Доллар в Євро, 5-Євро в грн): " ; cin >> Value1;
    cout << "Скільки (?): " ; cin >> numb;
    
    
    if (Value1 == 1) {
        cout << "Грн в Євро: " << numb * 44 << " EUR" << endl;
    }
    else if (Value1 == 2){
        cout << "Грн в Доллар: " << numb * 41 << " USD" << endl;
    }
    else if (Value1 == 3) {
        cout << "Євро в Доллар: " << numb * 1.18 << " USD" << endl;
    }
    else if (Value1 == 4) {
        cout << "Долллар в Євро: " << numb * 0.85 << " EUR" << endl;
    }
    else if (Value1 == 5) {
        cout << "Євро в грн: " << EUR * numb << " UAH" << endl;
    }
    
    
    
    else {
        cout << "Тіряйся, немає такої валюти!" << endl;
    }    
    return 0;
}