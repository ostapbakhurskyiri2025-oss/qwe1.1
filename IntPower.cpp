#include "IntPower.h"
#include <iostream>
#include <cmath>     

using namespace std;

bool IntPower::SetFirst(double value) {
    if (value != 0.0) { 
        first = value;
        return true;   
    }
    else {
        first = 1.0;  
        return false;   
    }
}

void IntPower::SetSecond(int value) {
    second = value;
}

bool IntPower::Init(double f, int s) {
    SetSecond(s);
    return SetFirst(f); 
}


void IntPower::Read() {
    double f;
    int s;
    do {
        cout << "Введіть дійсне ненульове число (first): ";
        cin >> f;
        cout << "Введіть ціле число - показник степеня (second): ";
        cin >> s;
        if (f == 0.0) {
            cout << "Помилка! Число не може бути нулем. Спробуйте ще раз." << endl;
        }
    } while (!Init(f, s)); // Цикл повторюватиметься, поки Init не поверне true
}


void IntPower::Display() const {
    cout << "Основа: " << first << ", Ступінь: " << second << endl;
}


double IntPower::power() const {
    return std::pow(first, second); 
}
