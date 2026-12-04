#include<iostream.h>
#include<conio.h>
class fibonacci
{
int n,a,b,c,i;
public:
void getdata()
{
cout<<"enter the number of terms:";
cin>>n;
}
void display ()
{
a=0;
b=1;
cout<<" fibonacci series:\n";
for(i=1; i<=n; i++)
{
cout<<a<< " ";
c=a+b;
a=b;
b=c;
}
}
};
void main()
{
clrscr();
cout<<"Deepika.m";
cout<<"TU6263210311020";
fibonacci f;
cout<<"FIBONACCI SERIES PROGAM \n";
cout<<"_________________________\n";
f.getdata();
f.display();
getch();
}

