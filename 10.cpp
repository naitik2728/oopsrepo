// NAITIK 241477
#include<iostream>
using namespace std;

class GrandFather{
public:
    void showGrandFather() {
        cout<<"GrandFather Class"<<endl;
    }
};

class Father : public GrandFather{
public:
    void showFather(){
        cout<<"Father Class"<<endl;
    }
};

class Son : public Father{
public:
    void showSon(){
        cout<<"Son Class"<<endl;
    }
};

int main(){
    Son obj;
    obj.showGrandFather();
    obj.showFather();
    obj.showSon();
    return 0;
}
