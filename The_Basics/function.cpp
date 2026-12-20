#include <cmath>
#include <iomanip>
#include <iostream>

double square_root(double x)
{
    return std::sqrt(x);
}

void print_sqrt(double x)
{
    std::cout << std::fixed << std::setprecision(6)
              << "The square root of " << x
              << " is " << square_root(x) << "\n";
}

int main()
{
    double value = 24531579852177.0;
    print_sqrt(value);
}