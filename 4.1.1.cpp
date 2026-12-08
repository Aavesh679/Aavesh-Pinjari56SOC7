#include<iostream>
using namespace std;
class Calculator{
public:
int add(int x,int y, int z)
{
return x+y;
}
int add (int a,int b)
{
return a+b;
}
};
int main()
{
Calculator cal;
cout<<"The Addition is "<<cal.add(2,3)<<endl;
cout<<"the add is "<<cal.add(3,6);
return 0;
}
