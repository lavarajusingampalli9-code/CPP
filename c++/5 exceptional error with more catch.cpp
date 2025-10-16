#include<iostream>
using namespace std;

void num(int x)
{
    try
    {
        if (x == 0)
        {
            throw 5;         
        }
        else if (x == 1)
        {
            throw 's';       
        }
        else if (x < 0)
        {
            throw 5.4;       
        }
        else
        {
            cout << "No exception thrown, value is: " << x << endl;
        }
    }
    catch (int i)
    {
        cout << "Caught an integer exception: " << i << endl;
    }
    catch (char c)
    {
        cout << "Caught a character exception: " << c << endl;
    }
    catch (double d)
    {
        cout << "Caught a double exception: " << d << endl;
    }
    catch (...)
    {
        cout << "Caught an unknown exception." << endl;
    }
}

int main()
{
    num(0);
    num(1);
    num(-2);
    num(5);

    return 0;
}

