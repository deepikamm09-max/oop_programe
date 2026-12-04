#include<iostream.h>
#include<conio.h>
class aiml
{
public:
void oop()
{
cout<<"object oriented programming";
}
};
class bca:virtual public aiml
{
public:
void cm()
{
cout<<"computational mathematics";
}
};
class cs:virtual public aiml
{
public:
void cao()
{
cout<<"computer architecture and organization";
}
};
class mca:virtual public bca,public cs
{
public:
void ai()
{
cout<<"artificial intellegence";
}
};
void main()
{
clrscr();
mca a;
a.oop();
a.cm();
a.cao();
a.ai();
getch();
}