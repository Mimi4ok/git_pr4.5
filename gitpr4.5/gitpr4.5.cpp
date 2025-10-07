// gitpr4.5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    int x, y, R, randX, randY;
    srand((unsigned)time(NULL));

    /* 1 спосіб: Для перших десяти пострілів, координати (x, y) яких вводяться з клавіатури,
    виводити текстові повідомлення про попадання в мішень. */

    cout << "R = ";
    cin >> R;

    for (int i = 0; i < 10; i++)
    {
        cout << i + 1 << ") x = ";
        cin >> x;
        cout << i + 1 << ") y = ";
        cin >> y;

        if ((pow(x, 2) + pow(y, 2) <= pow(R, 2)) &&
            ((x >= 0 && y >= 0 && y >= x) || (x <= 0 && y <= 0 && y <= x)))
            cout << endl << "yes" << endl;
        else
            cout << endl << "no" << endl;
    }

    x = y = R = 0;

    /* 2 спосіб: Для наступних десяти пострілів, координати (x, y) яких визначаються
    випадково із вказаного інтервалу x, y [A; B], виводити значення координат (x, y) та текстові
    повідомлення про попадання в мішень.  */

    cout << endl << "R = ";
    cin >> R;

    for (int i = 0; i < 10; i++)
    {
        randX = -R + rand() % (2 * R + 1);
        randY = -R + rand() % (2 * R + 1);

        cout << i + 1 << ") x = " << randX;
        cout << "  |  y = " << randY;

        if ((pow(randX, 2) + pow(randY, 2) <= pow(R, 2)) &&
            ((randX >= 0 && randY >= 0 && randY >= randX) ||
                (randX <= 0 && randY <= 0 && randY <= randX)))
            cout << endl << "yes" << endl;
        else
            cout << endl << "no" << endl;
    }

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
