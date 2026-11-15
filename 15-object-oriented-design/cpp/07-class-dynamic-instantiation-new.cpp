#include<iostream>
using namespace std;

class arithmetic
{
    public:
        double no1;
        double no2;

        arithmetic(double a, double b)
        {
            no1 = a;
            no2 = b;
        }
        double addition()
        {
            double ans;
            ans = no1 + no2;
            return ans;
        }
        double subtraction()
        {
            double ans;
            ans = no1 - no2;
            return ans;
        }
};

int main()
{
    arithmetic *aobj = new arithmetic(11,10);

    cout<<aobj->addition()<<endl;

    return EXIT_SUCCESS;
}