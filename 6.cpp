// NAITIK 241477
#include<iostream>
using namespace std;

class Interest{
    float principal,rate,time,SI;

public:
    Interest(float p,float r,float t){
        principal=p;
        rate=r;
        time=t;
       SI=(principal*rate*time)/100;
    }

    void display(){
        cout<<"Principal = "<<principal<<endl;
        cout<<"Rate = "<<rate<<endl;
        cout<<"Time = "<<time<<endl;
        cout<<"Simple Interest = "<<SI<<endl;
    }
};

int main(){
    float p,r,t;

    cout<<"Enter Principal, Rate and Time: ";
    cin>>p>>r>>t;

    Interest obj(p,r,t);
    obj.display();
    return 0;
}
