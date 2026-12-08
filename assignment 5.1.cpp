#include <iostream>
using namespace std;

template <class T>
T maximum(T a,T b)
{
	if (a>b)
		return a;
	else
		return b;
};

template <class T>
T minimum(T a,T b)
{
	if (a<b)
		return a;
	else
		return b;
};

template <class T>
void  swapped(T&a,T&b)
{
	T temp;	
	temp=a;
	a=b;
	b=temp;
};

int main()
{
	int x=15,y=25;
	cout<<"x="<<x<<" y="<<y<<endl;
	cout<<"Greater integer number is:"<<maximum(x,y)<<endl;
	cout<<"Smallest integer is:"<<minimum(x,y)<<endl;
	swapped(x,y);

	cout<<"x="<<x<<" y="<<y<<endl;

	float p=19.9,q=20.1;
	cout<<"p="<<p<<" q="<<q<<endl;
	cout<<"Greater float number is:"<<maximum(p,q)<<endl;
	cout<<"Smallest float number is:"<<minimum(p,q)<<endl;
	swapped(p,q);
	cout<<"p="<<p<<" q="<<q<<endl;
	return 0;
}
