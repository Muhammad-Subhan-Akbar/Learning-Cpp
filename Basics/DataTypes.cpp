#include <iostream>

/*
    Data type: A set of values together with a set of operations.
    C++ data types fall into the following three categories and are illustrated in Figure 2-1:
    1. Simple data type
    2. Structured data type
    3. Pointers

    Data Type,                      Values,                             Storage (in bytes)
    int,                "-2,147,483,648 to 2,147,483,647"                        ,4
    bool,                        true and false                                  ,1
    char,                        -128 to 127                                     ,1
    signed char,                 -128 to 127                                     ,1
    unsigned char,                0 to 255                                       ,1
    short / short int,        "-32,768 to 32,767"                                ,2
    unsigned short,              "0 to 65,535"                                   ,2
    unsigned int,             "0 to 4,294,967,295"                               ,4
    float	           ~±1.18 × 10⁻³⁸ to ±3.4 × 10³⁸ (≈ 6–7 decimal digits)      ,4
    double	           ~±2.23 × 10⁻³⁰⁸ to ±1.8 × 10³⁰⁸ (≈ 15–17 decimal digits)	 ,8

*/

using namespace std;
int main()
{
    int x = 455;
    bool value = true;
    char charac = 'A';
    double number = 45.254752385485238452E-78;

    cout << "The example of integer is " << x << '\n';
    cout << "The example of bool is " << value << '\n';
    cout << "The example of char is " << charac<< '\n';
    cout << "The example of double is " << number<< '\n';
}