#include <iostream>
#include <vector>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(65001); 

    int n;
    cout << "Введите n: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Некорректное n" << endl;
        return 1;
    }

    vector<double> a(n);
    cout << "Введите " << n << " вещественных элементов: ";
    for (double& x : a) cin >> x;

    int imin = 0;
    for (int i = 1; i < n; i++)
        if (a[i] < a[imin]) imin = i;
    cout << "Номер минимального элемента: " << imin + 1 << endl;

    int first = -1, second = -1;
    for (int i = 0; i < n && second == -1; i++)
        if (a[i] < 0) (first == -1 ? first : second) = i;

    if (second == -1) {
        cout << "Меньше двух отрицательных элементов, сумму найти нельзя" << endl;
    }
    else {
        double sum = 0;
        for (int i = first + 1; i < second; i++) sum += a[i];
        cout << "Сумма между первым и вторым отрицательными: " << sum << endl;
    }
    return 0;
}
