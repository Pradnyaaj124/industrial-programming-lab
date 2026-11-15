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
    arithmetic *aobj = NULL;    //ERROR

    aobj = new arithmetic(11,10);   //ERROR

    cout<<aobj->addition()<<endl;

    return EXIT_SUCCESS;
}