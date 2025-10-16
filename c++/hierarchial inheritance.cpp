#include<iostream>
using namespace std;
class Grandfather 
{
    public:
    void g() 
	{
        cout << "This is grandfather class" << endl;
    }
};
class Father : public Grandfather 
{
    public:
    void f() 
	{
        cout << "This is father class" << endl;
    }
};
class child : public Grandfather 
{
    public:
    void u() 
	{
        cout << "This is child class" << endl;
    }
};
int main() {
    Father f1;
    child c1;
    f1.g();  
    f1.f();  
    c1.g();  
    c1.u();  
    return 0;
}

