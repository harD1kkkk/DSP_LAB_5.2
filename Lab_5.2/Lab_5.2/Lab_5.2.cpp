#include <iostream>
#include <algorithm>
#include <windows.h>
using namespace std;

int AndOp(int a, int b) {
    return a && b;
}

int OrOp(int a, int b) {
    return a || b;
}

int DiffOp(int a, int b) {
    return a && !b;
}

int XorOp(int a, int b) {
    return a ^ b;
}

int main() {
    int n;
    cout << "Enter the number of elements in the universe (n): ";
    cin >> n;

    int U[100];
    cout << "Enter the elements of the universe: ";
    for (int i = 0; i < n; i++) {
        cin >> U[i];
    }

    int ka;
    cout << "Enter the number of elements in set A: ";
    cin >> ka;
    int A[100];
    cout << "Enter the elements of set A: ";
    for (int i = 0; i < ka; i++) {
        cin >> A[i];
    }

    int kb;
    cout << "Enter the number of elements in set B: ";
    cin >> kb;
    int B[100];
    cout << "Enter the elements of set B: ";
    for (int i = 0; i < kb; i++) {
        cin >> B[i];
    }

    sort(U, U + n);

    int Abit[100] = { 0 };
    int Bbit[100] = { 0 };

    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < ka; j++) {
            if (U[i] == A[j]) {
                found = 1;
                break;
            }
        }
        Abit[i] = found;
    }

    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < kb; j++) {
            if (U[i] == B[j]) {
                found = 1;
                break;
            }
        }
        Bbit[i] = found;
    }

    int notA[100], AandB[100], AorB[100], AdiffB[100], AxorB[100];

    for (int i = 0; i < n; i++) {
        notA[i] = 1 - Abit[i];
        AandB[i] = AndOp(Abit[i], Bbit[i]);
        AorB[i] = OrOp(Abit[i], Bbit[i]);
        AdiffB[i] = DiffOp(Abit[i], Bbit[i]);
        AxorB[i] = XorOp(Abit[i], Bbit[i]);
    }

    cout << "\nSorted universe U: ";
    for (int i = 0; i < n; i++) cout << U[i] << " ";
    cout << endl;

    cout << "Bit string of set A: ";
    for (int i = 0; i < n; i++) cout << Abit[i];
    cout << endl;

    cout << "Bit string of set B: ";
    for (int i = 0; i < n; i++) cout << Bbit[i];
    cout << endl;

    cout << "NOT A: ";
    for (int i = 0; i < n; i++) cout << notA[i];
    cout << endl;

    cout << "A AND B: ";
    for (int i = 0; i < n; i++) cout << AandB[i];
    cout << endl;

    cout << "A OR B: ";
    for (int i = 0; i < n; i++) cout << AorB[i];
    cout << endl;

    cout << "A \\ B: ";
    for (int i = 0; i < n; i++) cout << AdiffB[i];
    cout << endl;

    cout << "A XOR B: ";
    for (int i = 0; i < n; i++) cout << AxorB[i];
    cout << endl;

    cout << "\nEnd of program." << endl;
    return 0;
}
