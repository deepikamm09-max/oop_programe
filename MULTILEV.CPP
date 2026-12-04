#include<iostream.h>
#include<conio.h>
class bsc_aids
{
public:
void oop()
{
cout<<"object oriented programming\n";
}
};
class bsc_aiml:public bsc_aids
{
public:
void psc()
{
cout<<"problem solving c\n";
}
};
class bca:public bsc_aiml
{
public:
void cm()
{
cout<<"computational mathematics\n";
}
};
void main()
{
clrscr();
cout<<"Deepika.m";
cout<<"TU6263210311020";
bca b;
b.oop();
b.psc();
b.cm();
getch();
}
