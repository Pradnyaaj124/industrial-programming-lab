#include<iostream>
using namespace std;

template<class T>

class arithmetic
{
    public:
        T no1;
        T no2;

        arithmetic(T a, T b)
        {
            no1 = a;
            no2 = b;
        }
        T addition()
        {
            T ans;
            ans = no1 + no2;
            return ans;
        }
        T subtraction()
        {
            T ans;
            ans = no1 - no2;
            return ans;
        }
};

int main()
{
    // arithmetic aobj1(10.51,11.21);
    // arithmetic aobj2(20.20,21.25);

    // cout<<aobj1.addition()<<"\n";
    // cout<<aobj2.addition()<<"\n";

    // cout<<aobj1.subtraction()<<"\n";
    // cout<<aobj2.subtraction()<<"\n";

    return EXIT_SUCCESS;
}