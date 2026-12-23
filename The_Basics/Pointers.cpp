#include <iostream>
using namespace std;

void copy_fct(){
    int v1[10] = {0,1,2,3,4,5,6,7,8,9,};
    int v2[10];

    for (int i =0; i!= 10; i++){
        v2[i] = v1[i];
        cout<< v2 <<" ";
    }
    cout << '\n';
}

void print(){
    int v[] = {0,1,2,3,4,5,6,7,8,9};

    for (auto x : v){     //For each x in v
        cout << x << '\n';
    }
    for (auto x : {10, 21, 32, 43, 54, 65}){
        cout << x << '\n';
    }
}
int main(){
    /*
    The most fundamental collection of data is a contiguously allocated sequence of elements of the
    same type, called an array.
    */
   copy_fct();
   print();
}