#include<iostream>
using namespace std;

// Single Inheritance
class Animal{
public:
    void eat(){
        cout<<"Animal can eat"<<endl;
    }
};

class Dog : public Animal{
public:
    void bark(){
        cout<<"Dog can bark"<<endl;
    }
};

// Multiple Inheritance
class Father{
public:
    void showFather(){
        cout<<"This is Father class"<<endl;
    }
};

class Mother{
public:
    void showMother(){
        cout<<"This is Mother class"<<endl;
    }
};

class Child : public Father, public Mother{
public:
    void showChild(){
        cout<<"This is Child class"<<endl;
    }
};

// Multilevel Inheritance
class Student{
public:
    void studentInfo(){
        cout<<"Student details"<<endl;
    }
};

class Exam : public Student{
public:
    void examInfo(){
        cout<<"Exam details"<<endl;
    }
};

class Result : public Exam{
public:
    void resultInfo(){
        cout<<"Result declared"<<endl;
    }
};

// Hierarchical Inheritance
class Shape{
public:
    void display(){
        cout<<"This is Shape class"<<endl;
    }
};

class Circle : public Shape{
public:
    void circle(){
        cout<<"Circle shape"<<endl;
    }
};

class Rectangle : public Shape{
public:
    void rectangle(){
        cout<<"Rectangle shape"<<endl;
    }
};

// Hybrid Inheritance
class A{
public:
    void showA(){
        cout<<"Class A"<<endl;
    }
};

class B : public A{
public:
    void showB(){
        cout<<"Class B"<<endl;
    }
};

class C{
public:
    void showC(){
        cout<<"Class C"<<endl;
    }
};

class D : public B, public C{
public:
    void showD(){
        cout<<"Class D"<<endl;
    }
};

int main(){

    cout<<"----- Single Inheritance -----"<<endl;
    Dog d;
    d.eat();
    d.bark();

    cout<<"\n----- Multiple Inheritance -----"<<endl;
    Child c1;
    c1.showFather();
    c1.showMother();
    c1.showChild();

    cout<<"\n----- Multilevel Inheritance -----"<<endl;
    Result r;
    r.studentInfo();
    r.examInfo();
    r.resultInfo();

    cout<<"\n----- Hierarchical Inheritance -----"<<endl;
    Circle c;
    Rectangle r1;

    c.display();
    c.circle();

    r1.display();
    r1.rectangle();

    cout<<"\n----- Hybrid Inheritance -----"<<endl;
    D obj;
    obj.showA();
    obj.showB();
    obj.showC();
    obj.showD();

    return 0;
}