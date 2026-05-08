// NAITIK 241477
#include<iostream>
using namespace std;

class CurrencyConverter
{
    int choice;
    float amount,result;

public:
    void input()
    {
        cout<<"===== Currency Converter ====="<<endl;
        cout<<"1. INR to USD"<<endl;
        cout<<"2. USD to INR"<<endl;
        cout<<"3. INR to EURO"<<endl;
        cout<<"4. EURO to INR"<<endl;

        cout<<"Enter Your Choice: ";
        cin>>choice;

        cout<<"Enter Amount: ";
        cin>>amount;
    }

    void convert()
    {
        switch(choice)
        {
            case 1:
                result=amount/83;
                cout<<"USD = "<<result<<endl;
                break;

            case 2:
                result=amount*83;
                cout<<"INR = "<<result<<endl;
                break;

            case 3:
                result=amount/90;
                cout<<"EURO = "<<result<<endl;
                break;

            case 4:
                result=amount*90;
                cout<<"INR = "<<result<<endl;
                break;

            default:
                cout<<"Invalid Choice"<<endl;
        }
    }
};

int main()
{
    CurrencyConverter obj;

    obj.input();
    obj.convert();

    return 0;
}
