#include<iostream.h>
#include<conio.h>
class bca
{
public:
bca ()
{
cout<<"\nbca";
cout<<"\nstartin year:2026";
}
void oop()
{
cout<<"\nobject oriented programming";
}
~bca()
{
cout<<"\nending year:2029";
}
};
void main()
{
clrscr();
{
bca b;
b.oop();
}
getch();
}