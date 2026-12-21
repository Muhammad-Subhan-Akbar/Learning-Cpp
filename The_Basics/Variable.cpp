#include <iostream>
using namespace std;

void variables(){
    /*
    •A type defines a set of possible values and a set of operations (for an object).
    • An object is some memory that holds a value of some type.
    •A value is a set of bits interpreted according to a type.
    •A variable is a named object.

    bool // Boolean, possible values are true and false
    char // character, for example, 'a', 'z', and '9'
    int // integer, for example, -273, 42, and 1066
    double // double-precision floating-point number, for example, -273.15, 3.14, and 6.626e-34
    unsigned // non-negative integer, for example, 0, 1, and 999 (use for bitwise logical operations)
    */

    int example = 45;
    char charc = '$';
    bool state = 1;
    double pi = 3.14159;

   cout << example << '\n'
              << charc << '\n'
              << boolalpha << state << '\n'
              << pi << '\n';
}

void arthemtic(double x, double y, double z ){
    /*
    x+y // plus
    +x // unar y plus
    x−y // minus
    −x // unar y minus
    x∗y // multiply
    x/y // divide
    x%y // remainder (modulus) for integer
    */
   cout << "Sum: " << x + y<< '\n';
   cout << "Subtrace: " << x - y << '\n';
   cout << "Product: " << x * y << '\n';
   cout << "Divide: " << x/y << '\n';
   cout << "unar z plus: " << ++z << '\n';
   cout << "unar y minus: " << --z << '\n';
}

void logical_operator(bool x, bool y){
    /*
    x&y // bitwise and
    x|y // bitwise or
    xˆy // bitwise exclusive or
    ˜x // bitwise complement
    x&&y // logical and
    x||y // logical or
    !x // logical not (negation)
    */

    cout << "AND OPERATOR: "<< (x && y) << '\n';
    cout << "OR OPERATOR; " << (x||y)<< '\n';
    cout << "NOT OPERATOR; " << (!x) << '\n';

}

int main(){
    variables();
    arthemtic(4,5,2);
    logical_operator(true,false);
     return 0;
}