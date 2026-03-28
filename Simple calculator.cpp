#include <iostream>
using namespace std;
//العمليات الحسابية 
double add(double x, double y) { return x + y; }
double subtract(double x, double y) { return x - y; }
double multiply(double x, double y) { return x * y; }
double divide(double x, double y) 
{
    if(y == 0) 
    {
        cout << "Error: Division by zero!\n";
        return 0;
    }
    return x / y;
}
int main() 
{
    double a, b, result;
    char op;
    int times; // عدد المرات التي يريد المستخدم الحساب فيها
    cout << "***** Calculator *****\n";
    cout << "How many calculations do you want to perform?\n ";
    cin >> times;

    for(int i = 1; i <= times; i++) 
    {
        cout << "\nCalculation " << i << ":\n";
        cout << "~~~~~~~~~~~~~~" << endl;
        cout << "Enter the first number: ";
        cin >> a;
        cout << "Enter operation (+,-,*,/): ";
        cin >> op;
        cout << "Enter the second number: ";
        cin >> b;

        switch(op) 
        {
            case '+': result = add(a, b); break;
            case '-': result = subtract(a, b); break;
            case '*': result = multiply(a, b); break;
            case '/': result = divide(a, b); break;
            default: 
                cout << "Invalid operation! Skipping...\n";
                continue; // يتخطى العملية إذا كانت غير صحيحة
        }

        cout << "Result: " << result << endl;
    }

    cout << "\nAll calculations done. Program ended.\n";
    return 0;
}