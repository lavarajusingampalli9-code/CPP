#include<iostream>
using namespace std;
class vehicle
{
	public:
		vehicle()
		{
			cout<<"this is a vehicle"<<endl;
		}
};
class car: public vehicle
{
	public:
		car()
		{
			cout<<"this is a 4-wheeler"<<endl;
		}
};
class sports
{
	public:
		sports()
		{
			cout<<"it is of sports category"<<endl;
		}
};
class bmw:public car,public sports
{
	public:
		bmw()
		{
			cout<<"bmw is a sports car"<<endl;
		}
};
int main()
{
	bmw obj1;
}
