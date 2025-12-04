#include<iostream>
using namespace std ;
class Demo{
    public:
    int i;
    int j;
    static int  x;
    Demo()
    {
        this -> i=0;
        this -> j =0;
    }
    Demo(int a, int b)
    {   
        this ->i=a;
        this ->j=b;

    }
    void fun()
    {

        cout<<"inside fun "<<endl;
        cout<<"value of i is "<< this-> i<<"\n " ;
        cout<<"value of j is "<< this-> j<<"\n " ;
        cout<<"value of x is "<<x<<"\n";
    }
    static void gun()
    {
        cout<<"inside gun ";
    }
};
int Demo::x=11;
int main ()
{
    Demo obj(10,20);
    obj.fun();
    Demo::gun();
    cout<<"value of x is"<<Demo :: x<<endl;
    return 0;
}