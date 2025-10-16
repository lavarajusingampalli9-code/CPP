#include<iostream>
using namespace std;
int main()
{
	int a,b;
	cout<<"enter a,b:";
	cin>>a>>b;
	int res=a-b;
	try
	{
		if(res!=0)
		{
		cout<<a/res;
	    }
	    else
	    {
	    	throw(res);
		}
	}
		catch(int x)
		{
			cout<<"division by zero error:";
		}
		cout<<"successful termination:";
		return 0;
	}
