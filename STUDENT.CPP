#include<iostream.h>
#include<conio.h>
void main()
{
int m1,m2,m3,tot,avg;
char no[15], name[20];
clrscr;
cout<<"Deepika.M";
coout<<"TU626321031120";
cout<<"takshashila university";
cout<<"_______________________";
cout<<"enter the enrollment no:";
cin>>no;
cout<<"enter the name:";
cin>>name;
cout<<"enter oops mark1:";
cin>>m1;
cout<<"enter psc mark2:";
cin>>m2;
cout<<"enter cm mark3:";
cin>>m3;
cout<<"report";
tot=m1+m2+m3;
cout<<"total mark"<<tot;
avg=tot/3;
cout<<"average:"<<avg;
if(m1>=40 && m2>=40 && m3>=40)
{
cout<<"result:pass";
}
else
{
cout<<"result:fail";
}
getch();
}
