#include<iostream.h>
#include<conio.h>
class math
{
int n,m,ans,i;
public:
void square(int n)
{
ans=n*n;
cout<<"\n n value:"<<n;
cout<<"\n square:"<<ans;
}
void square(int n,int m)
{
for(i=0;i<=m;i++)
{
ans=ans*n;
}
cout<<"\n n value:"<<n;
cout<<"\n m value:"<<m;
cout<<"\n power:"<<ans;
}
};
void main()
{
clrscr();
cout<<"Deepika.M";
cout<<"TU6263210311020";
int a,b;
cout<<"square program";
cout<<"enter n:";
cin>>a;
cout<<"enter m:";
cin>>b;
math m;
m.square(a);
m.square(a,b);
getch();
}
