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
        
        //cout<<i<<endl;
        //cout<<j<<endl; NA 
        cout<<x<<endl;
        cout<<"inside gun ";
    }
};
int Demo::x=11;
int main ()
{
    Demo obj;
  
    obj.gun();
    obj.fun();
    cout<<"size of obj is :"<<sizeof(obj)<<endl;
    //Demo::gun();
   
    return 0;
}