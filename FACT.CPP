#include<iostream.h>
#include<conio.h>
void main()
{
int n,fact,i;
clrscr();
cout<<"Deepika.M";
cout<<"TU6263210311020";
cout<<"factorial program\n";
cout<<"________________\n";
cout<<"enter the number";
cin>>n;
fact=1;
for(i=1;i<=n;i++)
{
fact=fact*i;
cout<<"*"<<i;
}
cout<<"fact value:"<<fact;
getch();
}
