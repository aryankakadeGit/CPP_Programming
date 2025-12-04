#include<iostream>
using namespace std;

class Base{
    public:
    int i,j;
    void fun()
    {
        cout<<"inside base fun"<<endl;
    }
    void gun()
    {
        cout<<"inside base gun"<<endl;
    }
    virtual void sun()
    {
        cout<<"inside base sun"<<endl;
    }
    virtual void bun()
    {
        cout<<"inside base bun"<<endl;
    }
  
};
class Derived : public Base{
    public:
    int x;
    void fun()
    {
        cout<<"inside Derived fun"<<endl;
    }
    
    void gun()
    {
        cout<<"inside Derived gun"<<endl;
    }
    void run()
    {
        cout<<"inside Derived run"<<endl;
    }
    void mun()
    {
        cout<<"inside Derived mun"<<endl;
    }
  

};


int main()
{
    cout<<sizeof(Base)<<"\n";//16
    cout<<sizeof(Derived)<<"\n";//20

    /*Base *bp=new Derived;//upcasting
    bp->fun();//base fun
    bp->gun();//base gun
    bp->sun();//base sun
    //bp->run();//error
    //bp->mun();//error
    bp->bun();//base bun
    cout<<sizeof(Base)<<"\n";
    cout<<sizeof(Derived)<<"\n";
    */

    return 0;
}