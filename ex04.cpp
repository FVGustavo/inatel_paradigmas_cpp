#include <iostream>
#include <iomanip>

using namespace std;

double celsiusParaFahrenheit(double celsius) {
    if (celsius < -273.15) {
        cout << "Não existe temperatura menor que -273,15 Celsius (Zero Absoluto).";
        return -1;
    }

    return (celsius * (9.0 / 5.0)) + 32;
}

double fahrenheitParaCelsius(double fahrenheit) {
    if (fahrenheit < -459.67) {
        cout << "Não existe temperatura menor que -459,67 Fahrenheit (Zero Absoluto).";
        return -1;
    }

    return (fahrenheit - 32) * (5.0 / 9.0);
}

int main() {
    int option = 0;
    double temperaturaCelsius = 0.0;
    double temperaturaFahrenheit = 0.0;

    do {
        cout << "Escolha uma das opções a seguir: " << endl;
        cout << "1 - Converter temperatura de Celsius para Fahrenheit" << endl;
        cout << "2 - Converter temperatura de Fahrenheit para Celsius" << endl;
        cout << "3 - Sair" << endl;
        cin >> option;

        cout << fixed << setprecision(2);

        switch (option) {
            case 1:
                cout << "Digite um valor de temperatura em Celsius: ";
                cin >> temperaturaCelsius;

                temperaturaFahrenheit = celsiusParaFahrenheit(temperaturaCelsius);

                cout << temperaturaCelsius << "°C em Fahrenheit é: " << temperaturaFahrenheit << "°F" << endl; 
                break;

            case 2:
                cout << "Digite um valor de temperatura em Fahrenheit: ";
                cin >> temperaturaFahrenheit;

                temperaturaCelsius = fahrenheitParaCelsius(temperaturaFahrenheit);

                cout << temperaturaFahrenheit << "°F em Celsius é: " << temperaturaCelsius << "°C" << endl;
                break;

            case 3:
                cout << "Saindo do programa...";
                break;

            default:
                cout << "Opção inválida, tente novamente.";
                break;
        }
    } while (option != 3);

    return 0;
}
