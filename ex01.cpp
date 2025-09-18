#include <iostream>

using namespace std;

int fibonacci(int n) {
    if (n < 0) {
        return -1;
    }

    if (n == 0) {
        return 0;
    }

    if (n == 1) {
        return 1;
    }

    return (fibonacci(n - 1) + fibonacci(n - 2));
}

int main() {
    int number = 0;
    int result = 0;

    cout << "Digite um número inteiro: ";
    cin >> number;

    result = fibonacci(number);

    if (result == -1) {
        cout << "\nO número digitado não pode ser negativo." << endl;
        return -1;
    }

    cout << "\nO resultado é: " << result << endl; 

    return 0;
}
