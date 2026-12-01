#include <iostream>
#include <stack>

using namespace std;

int main() {
    stack<int> s;
    int n, x, sum = 0;

    cout << "Введіть кількість елементів: ";
    cin >> n;

    cout << "Введіть " << n << " цілих чисел:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> x;
        s.push(x);
    }

    while (!s.empty()) {
        int element = s.top();
        if (element < 0) {
            sum += element;
        }
        s.pop(); // видаляємо верхній елемент зі стеку
    }

    cout << "Сума від'ємних елементів стеку: " << sum << endl;
    return 0;
}