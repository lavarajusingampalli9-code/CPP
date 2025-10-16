#include<iostream>
using namespace std;
template<typename T>
void print(T a)
{
	cout<<"value is:"<<a<<endl;
}
template<typename T> 
void print(T a,T b)
{
	cout<<"values a,b:"<<a<<b<<endl;
}
int main()
{
	print(35);
	print(1,2);
	print(1.33);
	print(1.64,2.13);
	return 0;
}
