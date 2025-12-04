#include<iostream>
using namespace std ;
class base{
    public :
    int i ;

    private :
    int j;

    protected :
    int k ;

    public :
    base()
    {
        i=10; j=20; k=30;
    }
    void  fun()
     {
        cout<<i<<"\n";//allowed
        cout<<j<<"\n";//allowed
        cout<<k<<"\n";//allowed
     }    
};
class derived : public base {
     public :
     void  display()
     {
        cout<<i<<"\n";//allowed
        cout<<j<<"\n";//error
        cout<<k<<"\n";//allowed
     }
};
int main ()
{
    derived dobj;
    base bobj;
    cout<<bobj.i<<endl;//allowed
    cout<<bobj.j<<endl;//error
    cout<<bobj.k<<endl;//error

    cout<<dobj.i<<endl;//allowed
    cout<<dobj.j<<endl;//error
    cout<<dobj.k<<endl;//error 
    
    dobj.fun();//allowed
    dobj.display();//allowed
    return 0;
}