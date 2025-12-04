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
    void sun()
    {
        cout<<"inside Derived sun"<<endl;
    }
    void mun()
    {
        cout<<"inside Derived mun"<<endl;
    }
  

};


int main()
{
   

    Base *bp=new Derived;//upcasting
    
    bp->fun();//base fun
    bp->gun();//base gun
    bp->sun();//Derived sun
    //bp->run();//error
    //bp->mun();//error
    bp->bun();//base bun
    cout<<sizeof(Base)<<"\n";
    cout<<sizeof(Derived)<<"\n";
    

    return 0;
}