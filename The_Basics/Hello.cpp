#include <iostream> // include (‘‘impor t’’) the declarations for the I/O stream librar y

using namespace std; // make names from std visible without std:: (§3.4)

double square(double x) // square a double precision floating-point number
{
return x*x;
}

void print_square(double x)
{
cout << "the square of " << x << " is " << square(x) << "\n";
}

int main()
{
print_square(26545679685); // pr int: the square of 1.234 is 1.52276
}