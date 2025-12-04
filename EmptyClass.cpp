#include<iostream>
using namespace std;
class Demo
{
    public:
    void display()
    {
        cout<<"this is display";
    }
};
int main()
{
    Demo dobj;//1byte
    cout<<sizeof(dobj);
    return 0;
}