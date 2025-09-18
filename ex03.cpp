#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    float media = 0.0f;
    int quant = 0;
    int nota = 0;
    int somaNotas = 0;

    cout << "Digite a quantidade de notas a serem inseridas: ";
    cin >> quant;

    if (quant <= 0) {
        cout << "Quantidade deve ser positiva." << endl;
        return -1;
    }

    cout << "Digite o valor de cada nota: " << endl;
    for (int i = 0; i < quant; i++) {
        cout << "Nota " << i + 1 << ": ";
        cin >> nota;
        while (nota < 0 || nota > 10) {
            cout << "Nota inválida. Digite um valor entre 0 e 10: ";
            cin >> nota;
        }

        somaNotas += nota;
        cout << "Soma atual das notas: " << somaNotas << endl;
    }

    media = float(somaNotas) / float(quant);

    cout << fixed << setprecision(2);
    cout << "A média final das notas é: " << media << endl;

    if (media >= 7) {
        cout << "Aprovado" << endl;
    } else {
        cout << "Reprovado" << endl;
    }

    return 0;
}
