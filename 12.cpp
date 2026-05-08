// naitik 241477
#include<iostream>
using namespace std;

class GrandParent{
public:
    void showGrandParent(){
        cout<<"GrandParent Class"<<endl;
    }};

class Parent1 : public GrandParent{
public:
    void showParent1(){
        cout<<"Parent1 Class"<<endl;
    }};

class Parent2{
public:
    void showParent2(){
        cout<<"Parent2 Class"<<endl;
    }};

class Child : public Parent1, public Parent2{
public:
    void showChild(){
        cout<<"Child Class"<<endl;
    }};
int main(){
    Child obj;
    obj.showGrandParent();
    obj.showParent1();
    obj.showParent2();
    obj.showChild();
    return 0;
}
