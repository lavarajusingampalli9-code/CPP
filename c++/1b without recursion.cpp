#include<iostream>
using namespace std;
int main()
{
	int num,factorial=1;
	cin>>num;
	for(int i=num;i>=1;i--)
	{
		factorial =factorial*i;
	}
	
	cout<<factorial;
	return 0;
}
