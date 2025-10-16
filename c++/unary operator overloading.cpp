#include <iostream>
using namespace std;
class number
{
	int value;
	public:
	number(int v)
	{
	   value=v;	
	}	
	number operator -()
	{
		return number(-value);
	}
	void display()
	{
		cout<<"value = "<<value<<endl;
	}
};
int main()
{
	number num1(5);
	number num2 = -num1;
	cout<<"original object: ";
	num1.display();
	cout<<"after applying unary minus: ";
	num2.display();
	return 0;
	
}
