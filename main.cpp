#include <iostream>
#include <cmath>

using namespace std;

/*Завдання 1. Варіант 31
Дано радіус r та координати n точок.
Визначити кількість точок, що належать
заданій області.*/
void task1()
{
    int n, count = 0;
    double r, x, y;
    
    //Вводимо радіус
    cout << "Ввести радіус: ";
    cin >> r;
    
    //Вводимо кількість точок
    cout << "Введіть кількість точок: ";
    cin >> n;
    
    if (cin.fail() || r <= 0 || n <= 0)
    {
        cout << "wrong input " << endl;
        return;
    }
    
    //Перебираємо всі точки
    for (int i = 1; i <= n; i++)
    {
        
        //Вводимо координати
        cout << "Введіть x: ";
        cin >> x;
    
        cout << "Введіть y: ";
        cin >> y;
    
        //Перевіряємо коричневу область
        if (
            //Ліва частина фігури
            (x >= -2 * r && x <= -r && y >= 0 && y <= x + 2 * r)
            ||
            //Права частина фігури
            (x >= -r && x <= 0 && y >= -x &&
            (x + r) * (x + r) + y * y <= r * r)
            )
        {
            count++;
        }
    }
    
    //Виводимо результат
    cout << "Кількість точок: " << count << endl;

}

/*Завдання 2. Варіант 3
Обчислити суму ряду для заданих x та n.
Вивести кожен четвертий елемент ряду.*/
void task2()
{
    int n;
    double x, sum = 0, power = 1, factorial = 1, u;
    
    //Вводимо дані
    cout << "Введіть x: ";
    cin >> x;
    
    cout << "Введіть n: ";
    cin >> n;
    
    if (cin.fail() || n < 1 || n > 100)
    {
        cout << "Wrong input " << endl;
        return;
    }
    
    //Обчислення суми
    for (int i = 1; i <= n; i++)
    {
        power = power * x;
        factorial = factorial * i;
        
        u = (power - i) / factorial;
        sum = sum + u;
        
        //Виводимо кожен четвертий елемент
        if (i % 4 == 0)
        {
            cout << "Element " << i << ": " << u << endl;
        }
    }
    
    //Виводимо суму
    cout << "Sum: " << sum << endl;
}

/*Завдання 3. Варіант 17
Обчислити суму числового ряду.
Перевірити ряд на збіжність.*/
void task3()
{
    int n = 1;
    double factorial = 1, sum = 0, u = 2;
    double e = 0.00001, g = 1000;
    
    //Обчислюємо ряд
    while (u >= e && u <= g)
    {
        sum = sum + u;
        
        cout << "n = " << n << " u = " << u << endl;
        
        n++;
        factorial = factorial * (n - 1);
        
        //Наступний елемент
        u = pow(2.0, n) * factorial / pow(n, sqrt(n));
    }
    //результат
    cout << "Sum: " << sum << endl;
    
    if (u > g)
    {
        cout << "Ряд розбіжний" << endl;
    }
    
    else
    {
        cout << "Ряд збіжний" << endl;
    }
}


int main()
{
    int menu;
    
    //Повторюємо меню
    do
    {
        cout << "Виберіть завдання: ";
        cin >> menu;
    
        if (cin.fail())
        {
            cout << "wrong input " << endl;
            return 0;
        }
    
        switch (menu)
        {
            case 1:
                task1(); 
                break;
        
            case 2:
                task2();
                break;
        
            case 3:
                task3();
                break;
    
            case -1:
                cout << "Exit " << endl;
                break;
        
            default:
                cout << "Wrong task " << endl;
                break;
        }
    }
    while (menu != -1);

    return 0;
}
