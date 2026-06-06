#include <iostream>
using namespace std;

int main() {
    // Variables declare kiye numbers aur results ke liye
    int num1, num2;
    int sum, diff, product;
    float division; // Division ka answer point me aa sakta hai isliye float

    // User se do numbers input liye
    cout << "Pehla number daalo: ";
    cin >> num1;
    cout << "Doosra number daalo: ";
    cin >> num2;

    // Operations perform kiye
    sum = num1 + num2;         // Addition
    diff = num1 - num2;        // Subtraction
    product = num1 * num2;     // Multiplication
    
    // Note: (float) lagane se division point me sahi aayega (Typecasting)
    division = (float)num1 / num2; // Division

    // Saare results screen par print kiye
    cout << "---------------------------------------" << endl;
    cout << "Aapke Operations ka Result:" << endl;
    cout << "---------------------------------------" << endl;
    cout << "1. Addition (+)       : " << sum << endl;
    cout << "2. Subtraction (-)    : " << diff << endl;
    cout << "3. Multiplication (*) : " << product << endl;
    cout << "4. Division (/)       : " << division << endl;
    cout << "---------------------------------------" << endl;

    return 0;
}