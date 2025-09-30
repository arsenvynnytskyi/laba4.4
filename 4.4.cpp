// Lab_04_4.cpp 
// <Винницький Арсен > 
// Лабораторна робота № 3.3 
// Табуляція функції, заданої графіком
// Варіант 2

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
	double x, y, R, xp, xk, dx;

    cout << "R = "; cin >> R;
    cout << "xp = "; cin >> xp;
	cout << "xk = "; cin >> xk;
	cout << "dx = "; cin >> dx;


    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(5) << "x" << "     |"
        << setw(7) << "y" << "       |" << endl;
    cout << "---------------------------" << endl;
    x = xp;
        while (x <= xk)
        {
            // розгалуження в повній формі 
            if (x <= -8)
                y = -R;
            else
                if (-8 < x && x <= -R)
                    y = -R + R / (-R + 8) * (x + 8);
                else
                    if (-R < x && x <= R)
                        y = -sqrt(pow(R, 2) - pow(x, 2));
                    else
                        if (R < x && x <= 5)
                            y = x - R;
                        else
                            y = 3;
           
            cout << "|" << setw(7) << setprecision(2) << x
                << "   |" << setw(10) << setprecision(3) << y
                << "    |" << endl;

			x += dx;
       
        }
    cin.get();
    return 0;
}

