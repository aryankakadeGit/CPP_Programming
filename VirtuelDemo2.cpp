#include<iostream>
using namespace std;
class Base{
    public:
    int i,j;
    void fun()
    {
        cout<<"inside base fun";
    }
    void gun()
    {
        cout<<"inside base gun";
    }
    void sun()
    {
        cout<<"inside base sun";
    }
    void mun()
    {
        cout<<"inside base mun";
    }
  
};
class Derived : public Base{
    public:
    int x;
     void fun()
    {
        cout<<"inside Derived fun";
    }
    void gun()
    {
        cout<<"inside Derived gun";
    }
    void sun()
    {
        cout<<"inside Derived sun";
    }
    void mun()
    {
        cout<<"inside Derived mun";
    }
  

};


int main()
{
     Base *bp1=new Base;//no
    Derived *dp1=new Derived ;//no
    Base *bp2=new Derived;//upcasting
    Derived *dp2=new Base;//downcasting error
    cout<<sizeof(Base)<<"\n";
    cout<<sizeof(Derived)<<"\n";
    
    return 0;
}