#include <iostream>
using namespace std;

// Формування масиву
void inputArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

// Виведення масиву
void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

// Пошук індексу мінімального елемента
int indexMin(int a[], int n) {
    int idx = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] < a[idx])
            idx = i;
    }
    return idx;
}

// Пошук індексу максимального елемента
int indexMax(int a[], int n) {
    int idx = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] > a[idx])
            idx = i;
    }
    return idx;
}

// Обмін max і min
void swapMinMax(int a[], int n) {
    int minI = indexMin(a, n);
    int maxI = indexMax(a, n);

    int temp = a[minI];
    a[minI] = a[maxI];
    a[maxI] = temp;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    int* a = new int[n];

    cout << "Enter array elements:\n";
    inputArray(a, n);

    cout << "\nArray before swap:\n";
    printArray(a, n);

    swapMinMax(a, n);

    cout << "\nArray after swap:\n";
    printArray(a, n);

    delete[] a;
    return 0;
}