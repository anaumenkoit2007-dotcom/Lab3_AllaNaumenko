#include <iostream>
#include <cmath> // <-- ДОДАЄМО БІБЛІОТЕКУ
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
<<<<<<< HEAD
	    break;
=======
            break;
>>>>>>> multiplication
        case 3: 
            result = a * b; // <-- ЛОГІКА МНОЖЕННЯ
            break;
        case 4: 
            if (b == 0) {
        cout << "Помилка: Ділення на нуль неможливе!" << endl;
        // У цьому випадку 'result' залишиться 0, або можна вийти
    }
    result = (double) a / b; // <-- ЛОГІКА ДІЛЕННЯ
            break;
	case 5:
        result = pow(a, b); // <-- ЛОГІКА СТЕПЕНЯ
        break;
           
        default:
            cout << "Помилка: Неправильний оператор!" << endl;
            return 1;
    }
    
    cout << "Результат = " << result << endl;
    return 0;
}