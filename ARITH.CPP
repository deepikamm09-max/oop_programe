#include<iostream.h>
#include<conio.h>
class arithmetic
{
int a,b,c;
public:
void add()
{
cout<<"addition";
cout<<"----------";
cout<<"enter the frist number:";
cin>>a;
cout<<"enter the second number:";
cin>>b;
c=a+b;
cout<<"add="<<c;
}
void sub()
{
cout<<"subtraction";
cout<<"___________________";
cout<<"enter the first number:";
cin>>a;
cout<<"enter the second number:";
cin>>b;
c=a-b;
cout<<"sub="<<c;
}
void multiple()
{
cout<<"multiplication";
cout<<"___________________";
cout<<"enter first number:";
cin>>a;
cout<<"enter second number:";
cin>>b;
c=a*b;
cout<<"multiple="<<c;
}
void divide()
{
cout<<"division";
cout<<"_____________";
cout<<"enter first number:";
cin>>a;
cout<<"enter second number:";
cin>>b;
c=a/b;
cout<<"divide="<<c;
}
void modular()
{
cout<<"modular division";
cout<<"__________________";
cout<<"enter first number:";
cin>>a;
cout<<"enter second number:";
cin>>b;
c=a%b;
cout<<"modular="<<c;
}
};
void main()
{
clrscr();
cout<<"Deepika M\n";
cout<<"TU6273210311020\n";
arithmetic ar;
ar.add();
ar.sub();
ar.multiple();
ar.divide();
ar.modular();
getch();
}







