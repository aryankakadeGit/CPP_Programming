#include<iostream>
using namespace std ;
class Arithmatic{
    public:
    int ino1;
    int ino2;
    Arithmatic(){
        ino1=0;
        ino2=0;
    }
    Arithmatic(int A,int B)
    {
        ino1=A;
        ino2=B;
    }
    int addition()
    {
        int ians=0;
        ians=ino1+ino2;
        return ians;
    }
    int substraction()
    {
        int ians=0;
        ians=ino1-ino2;
        return ians;
    }
};
int main()
{
    Arithmatic aobj1(11,10);
    Arithmatic aobj2(21,20);
    int iret =0;
    iret = aobj1.addition();
    cout<<"äddition is "<<iret<<"\n";
    iret = aobj1.substraction();
    cout<<"substraction is "<<iret<<"\n";
    iret = aobj2.addition();
    cout<<"äddition is "<<iret<<"\n";
    iret = aobj2.substraction();
    cout<<"substraction is "<<iret<<"\n";
    return 0;
}