#include <iostream>

using namespace std;

float somarArray(float arr[], int tamanho) {
    float result = 0.0f;
    
    for (int i = 0; i < tamanho; i++){
        result += arr[i];
    }
    
    return result;
}

int main() {
    float result = 0.0f;
    int quant = 0;

    cout << "Digite a quantidade de itens que o array terá: ";
    cin >> quant;

    if (quant <= 0) {
        cout << "Quantidade deve ser positiva." << endl;
        return -1;
    }

    float arr[quant] = {0};

    cout << "Digite cada valor do array: " << endl;
    for (int i = 0; i < quant; i++){
        cin >> arr[i];
    }

    result = somarArray(arr, quant);

    cout << "O resultado da soma dos valores do array é: " << result << endl;

    return 0;
}
