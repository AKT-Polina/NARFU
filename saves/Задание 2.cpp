
#include <iostream>
#include <cstdlib>

using namespace std;
int main()
{
    system("chcp 1251");
    int y;
    int m;
    int a;
    int d;
    cout << "Введите год:\n";
    cin >> y;
    cout << "Введите месяц: \n";
    cin >> m;
    if (y / 4 == 0, y / 400 != 0) {
        cout << "Введенный год високосный\n";
        a = 1;

    }
    else {
        cout << "Введенный год не високосный\n";
    }
    if (m == 2) {
        if (a == 1) {
            d = 29;
        }
        else {
            d = 28;
        }
    }
    else if (m == 4 || m == 6 || m == 9 || m == 11) {
        d = 30;
    }
    else {
        d = 31;
    }
    cout << "Количество дней в месяце: " << d;
}

