#include <iostream>
#include "Date.h"
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "Демонстрація перевантажених операцій " << endl << endl;

    // Створення тестових дат
    Date date1(2024, 3, 15);
    Date date2(2024, 3, 20);
    Date date3(2024, 3, 15);

    cout << endl << " Порівняння дат (операція ==)" << endl;
    cout << "date1: "; date1.Display();
    cout << "date2: "; date2.Display();
    cout << "date3: "; date3.Display();

    cout << "date1 == date2: " << (date1 == date2 ? "так" : "ні") << endl;
    cout << "date1 == date3: " << (date1 == date3 ? "так" : "ні") << endl;

    cout << endl << " Додавання днів (операція +)" << endl;
    Date future = date1 + 10;
    cout << "date1 + 10 днів: "; future.Display();

    cout << endl << " Віднімання днів (операція -) " << endl;
    Date past = date2 - 5;
    cout << "date2 - 5 днів: "; past.Display();

    cout << endl << "Комбіновані операції " << endl;
    Date combined = date1 + 15 - 3;
    cout << "date1 + 15 - 3 днів: "; combined.Display();

    // Демонстрація роботи з методами Init та Read
    cout << endl << " Робота з методами Init та Read " << endl;
    Date a, b;
    a = a.Init(2023, 9, 10);
    cout << "Об'єкт a: "; a.Display();

    cout << "Введіть дату для об'єкта b:" << endl;
    b.Read();
    cout << "Об'єкт b: "; b.Display();

    // Порівняння з використанням перевантажених операцій
    if (a == b)
    {
        cout << "Дати a і b рівні" << endl;
    }
    else
    {
        cout << "Дати a і b не рівні" << endl;
    }

    // Демонстрація арифметичних операцій
    Date futureB = b + 30;
    cout << "b + 30 днів: "; futureB.Display();

    system("pause");
    return 0;
}