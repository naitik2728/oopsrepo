// NAITIK 241477
#include<iostream>
using namespace std;

class Student
{
    static int count;

public:
    Student()
    {
        count++;
    }

    static void displayCount()
    {
        cout<<"Total Objects Created = "
            <<count<<endl;
    }
};

int Student::count=0;

int main()
{
    Student s1,s2,s3;

    Student::displayCount();

    return 0;
}
