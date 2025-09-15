#include <iostream>
using namespace std;
float calculator(char, float, float);

int main()
{
    cout << "CALCULATOR\n";
    float num_1, num_2;
    char op;
    cout << "input the operator symbol\n"
         << endl;
    cin >> op;
    cout << "input the first number\n"
         << endl;
    cin >> num_1;
    cout << "input the second number\n"
         << endl;
    cin >> num_2;
    cout << "The result is: " << calculator(op, num_1, num_2);
    return 0;
}
float calculator(char op, float num1, float num2)
{
    if (op == 'x' || op == '*')
    {
        return num1 * num2;
    }
    else if (op == '+') {
        return num1 + num2;
    } else if (op == '-') {
        return num1 - num2;
    } else if (op == '/') {
        return num1 / num2;
    } else return 0;
}