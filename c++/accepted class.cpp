#include<iostream>
using namespace std;
class shape
{
	public:   virtual void draw()
	{
		cout<<"drawing shape"<<endl;
	}
};
class circle : public shape
{
	public:   virtual void draw()
	{
		cout<<"drawing circles"<<endl;
	}
};
class square : public shape
{
	public:   virtual void draw()
	{
		cout<<"drawing squares"<<endl;
	}
};
int main()
{
  shape* shapeptr;
  
  circle c;
  square s;
    
  shapeptr = &c;
  shapeptr->draw();
  
  shapeptr = &s;
  shapeptr->draw();
  return 0;
}
