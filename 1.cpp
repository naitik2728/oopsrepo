// NAITIK 241477
#include<iostream>
using namespace std;

class Arithmetic{
public:
    inline int add(int a,int b){
        return a+b;
    }

    inline int sub(int a,int b){
        return a-b;
    }

    inline int mul(int a,int b){
        return a*b;
    }

    inline float div(int a,int b)
    {
        return (float)a/b;
    }
};

int main(){
    Arithmetic obj;

    cout<<"Addition = "
        <<obj.add(10,5)<<endl;

    cout<<"Subtraction = "
        <<obj.sub(10,5)<<endl;

    cout<<"Multiplication = "
        <<obj.mul(10,5)<<endl;

    cout<<"Division = "
        <<obj.div(10,5)<<endl;

    return 0;
}
