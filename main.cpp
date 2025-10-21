#include <iostream>
#define _USE_MATH_DEFINES 
#include <math.h>
using namespace std;

int main()
{
	int number;
	cout << "Enter your number: ";
	cin >> number;

	int a = number / 100;
	int b = number / 10 - a * 10;
	int c = number % 10;
	int result = a * 100 + c * 10 + b;
	cout << result << endl;

	int x, y, z;
	printf("\n\nEnter x: ");
	scanf_s("%d", &x);
	printf("Enter y: ");
	scanf_s("%d", &y);
	printf("Enter z: ");
	scanf_s("%d", &z);

	float A = (1 + y) * (float(x + y) / (pow(x, 2) + 4)) / ((exp(-x - 2) + 1) / (pow(x, 2) + 4));
	printf("a=%.4f\n", A);
	float B =
		(1 + cos((y - 2) * M_PI / 180)) / (static_cast<float>(pow(x, 4) / 2 + pow(sin(z), 2))) - cos(13 * M_PI / 180);
	printf("b=%.1f\n", B);
}
