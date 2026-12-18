#include <iostream>
using namespace std;

namespace BasicMath
{
	int square(int x)
	{
		return x * x;
	}
}

namespace AdvancedMath
{
	double square(double x)
	{
		return x * x;
	}
}

int main()
{
	int number;
	double number2;

	cout << "Enter an Integer: ";
	cin >> number;
	cout << "Square of " << number << " = "
		<< BasicMath::square(number) << endl;

	cout << "\nEnter a Decimal Number: ";
	cin >> number2;
	cout << "Square of " << number2 << " = "
		<< AdvancedMath::square(number2) << endl;

	// Example of namespace ambiguity

	cout << "\n-------------Namespace Ambiguous-------------\n";
	using namespace BasicMath;
	using namespace AdvancedMath;
	
	cout << "\nBoth Functions Result: \n" << square(5); // Ambiguous Call


	return 0;
}