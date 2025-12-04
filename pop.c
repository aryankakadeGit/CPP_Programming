#include<stdio.h>
int addition(int ino1,int ino2)
{
    int ians=0;
     ians=ino1+ino2;
    return ians;
}
int subtraction(int ino1,int ino2)
{
    int ians=0;
     ians=ino1-ino2;
    return ians;
}
int main()
{
    int iret=0;
    iret=addition(11,10);
    printf("addition is %d\n",iret);

    iret=subtraction(11,10);
    printf("subtraction is %d\n",iret);
    
    
    return 0;
}