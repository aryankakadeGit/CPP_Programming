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
        cout<<"inside fun ";
    }
    static void gun()
    {
        cout<<"inside gun ";
    }
};
int Demo::x=11;
int main ()
{
    Demo::gun();
    cout<<"value of x is"<<Demo :: x<<endl;
    return 0;
}