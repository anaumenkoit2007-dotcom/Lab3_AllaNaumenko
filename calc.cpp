#include <iostream>
using namespace std;

int main() {
    // Змінено тип 'a' та 'b' на double для коректного ділення
    double a, b, result = 0; 
    int op;

    cout << "Введіть перше число:\n";
    cin >> a;

    cout << "Введіть оператор:\n1\t+\n2\t-\n3\t*\n4\t/\n\n";
    cin >> op;

    cout << "Введіть друге число:\n";
    cin >> b;

    switch(op) {
        case 1: 
            result = a + b; // <-- ЛОГІКА ДОДАВАННЯ
            break;
        case 2:
            result = a - b; // <-- ЛОГІКА ВІДНІМАННЯ
            break;
        case 3: 
            result = a * b; // <-- ЛОГІКА МНОЖЕННЯ
            break;
        case 4: 
            // TODO: code for division
            break;
        default:
            cout << "Помилка: Неправильний оператор!" << endl;
            return 1;
    }
    
    cout << "Результат = " << result << endl;
    return 0;
}