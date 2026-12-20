#include <iostream>
#include <math.h>
using namespace std;
/*
The main way of getting something done in a C++ program is to call a function to do it. Defining a
function is the way you specify how an operation is to be done. A function cannot be called unless
it has been previously declared.
*/
double square_root(double x){
   return sqrt(x);
}
void print_sqrt(double x){
    cout << "The square root of " << x << " is " << square_root(x) << "\n";
}
int main(){
    print_sqrt(24531579852177);
}