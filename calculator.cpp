#include <iostream>
#include <limits>
using namespace std;

int main() {
    double a, b;
    char op, again;

    do {
        cout << "Enter calculation (e.g. 5 + 3): ";

        if (!(cin >> a >> op >> b)) {
            if (cin.eof()) break;
            cout << "Invalid input.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            again = 'y';
            continue;
        }

        switch (op) {
            case '+':
                cout << "Result: " << a + b << '\n';
                break;
            case '-':
                cout << "Result: " << a - b << '\n';
                break;
            case '*':
                cout << "Result: " << a * b << '\n';
                break;
            case '/':
                if (b == 0)
                    cout << "Error: cannot divide by zero.\n";
                else
                    cout << "Result: " << a / b << '\n';
                break;
            default:
                cout << "Unknown operator. Use + - * /\n";
        }

        cout << "Another calculation? (y/n): ";
        if (!(cin >> again)) break;
    } while (again == 'y' || again == 'Y');

    return 0;
}
