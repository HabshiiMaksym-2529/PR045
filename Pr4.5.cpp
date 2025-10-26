#include <iostream> 
#include <iomanip> 
#include <time.h> 
#include <cmath>

using namespace std;

int main()
{
	double x, y, R;

	srand((unsigned)time(NULL));

	for (int i = 0; i < 10; i++)
	{
		cout << "x = "; cin >> x;
		cout << "y = "; cin >> y;
		cout << "R = "; cin >> R;

		if ((y >= (x - 1) * (x - 1) && y >= 0 && x >= 0 && x * x + y * y <= R * R) ||
			(x * x + y * y <= R * R && y <= 0 && x <= 0))
			cout << "yes" << endl;
		else
			cout << "no" << endl;
	}
	cout << endl << fixed;

		for (int i = 0; i < 10; i++)
		{
			cout << "R = "; cin >> R;
			x = (2. * rand() / RAND_MAX - 1.) * R;
			y = (2. * rand() / RAND_MAX - 1.) * R;
			if ((y >= (x - 1) * (x - 1) && y >= 0 && x >= 0 && x * x + y * y <= R * R) || (x * x + y * y <= R * R && y <= 0 && x <= 0))
				cout << setw(8) << setprecision(4) << x << "  "
				<< setw(8) << setprecision(4) << y << "  " << "yes" << endl;
			else
				cout << setw(8) << setprecision(4) << x << "  "
				<< setw(8) << setprecision(4) << y << "  " << "no" << endl;
		}
	return 0;
}