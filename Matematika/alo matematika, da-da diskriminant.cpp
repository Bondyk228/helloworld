#include <iostream>
#include <math.h>
using namespace std;
int main(void)
{
	double x;
	cout << "введіть число: ";
	cin >> x;

	double cube = pow(x, 3);

	double cube_root = cbrt(x);

	cout << "куб числа: " << cube << endl;
	cout << "кубічний корінь числа: " << cube_root << endl;

	return 0;

}
