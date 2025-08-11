#include <iostream>
using namespace std;

int main() {
    double temp;
    char choice;
    cout << "Enter temperature: ";
    cin >> temp;
    cout << "Convert to (C/F): ";
    cin >> choice;

    if (choice == 'C' || choice == 'c')
        cout << "In Celsius: " << (temp - 32) * 5/9 << endl;
    else if (choice == 'F' || choice == 'f')
        cout << "In Fahrenheit: " << (temp * 9/5) + 32 << endl;
    else
        cout << "Invalid choice\n";

    return 0;
}
