
#include <iostream>
using namespace std;
#include <cstdlib> 
int main()
{
    system("chcp 1251");
    int a;
    cout << "Введите день: ";
    cin >> a;
    if (a > 1, a < 8) {
        if (a > 5) {
            cout << "День является выходным";
        }
        else if(a >= 1, a<=5)
        {
            if (a <= 0) {
                cout << "Введенного вами дня в неделе не существует";
            }
            else{ cout << "День является рабочим"; }
            
        }
    }
    else
    {
        cout << "Введенного вами дня в неделе не существует";
    }
    
}

