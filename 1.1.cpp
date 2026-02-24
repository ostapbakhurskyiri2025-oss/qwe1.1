#include <iostream>
#include <Windows.h>
#include "IntPower.h" 

using namespace std;


IntPower makeIntPower(double f, int s) {
    IntPower obj;
    if (!obj.Init(f, s)) { 
        cout << "Помилка при створенні об'єкта: перше число не може бути нулем! Завершення..." << endl;
        exit(1);
    }
    return obj;
}

int main() {

    SetConsoleCP(65001);      
    SetConsoleOutputCP(65001);

 
        cout << "--- Manual Input ---" << endl;

        IntPower p1; 
        p1.Read();   
        p1.Display(); 

        cout << "Result: " << p1.power() << endl; 

        return 0;
    
}