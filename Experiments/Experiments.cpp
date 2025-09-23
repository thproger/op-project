#include <iostream>
#include <list>
#include <Windows.h>
using namespace std;

unsigned long factorial(int number)
{
	if (number == 0 || number == 1)
	{
		return 1;
	}
	return number * factorial(number - 1);
}

__int64 calc(int number1, int number2, int number3)
{
	__int64 result = 1;
	for (__int64 i = number2+1; i <= number1; i++)
	{
		result = result * i;

	}
	return result / factorial(number3);
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	while (true)
	{
		short degree;
		cout << "¬вед≥ть потр≥бну вам степ≥нь дл€ б≥нома: ";
		cin >> degree;
		cout << "(a+b)^" << degree << " = ";
		for (short i = 0; i < degree + 1; i++)
		{
			__int64 result;
			if (degree - i > i)
			{
				result = calc(degree, degree - i, i);
			}
			else {
				result = calc(degree, i, degree - i);
			}
			if(true)
			{
				if (result != 1)
				{
					cout << result;
				}
				if (degree - i == 1)
				{
					cout << "a";
				}
				else if (degree - i != 0)
				{
					cout << "a^" << degree - i;
				}
				if (i == 1)
				{
					cout << "b";
				}
				else if (i != 0)
				{
					cout << "b^" << i;
				}
			}

			if (i < degree)
			{
				cout << " + ";
			}
			else {
				cout << endl;
			}
		}
	}
}
