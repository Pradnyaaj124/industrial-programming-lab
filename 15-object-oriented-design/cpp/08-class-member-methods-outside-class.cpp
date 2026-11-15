#include<iostream>
using namespace std;

class arithmetic
{
    public:
        double no1;
        double no2;

        arithmetic(double a, double b);
        double addition();
        double subtraction();
};

arithmetic :: arithmetic(double a, double b)
{
    no1 = a;
    no2 = b;
}
double arithmetic :: addition()
{
    double ans;
    ans = no1 + no2;
    return ans;
}
double arithmetic :: subtraction()
{
    double ans;
    ans = no1 - no2;
    return ans;
}

int main()
{
    arithmetic aobj1(10.51,11.21);
    arithmetic aobj2(20.20,21.25);

    cout<<aobj1.addition()<<"\n";
    cout<<aobj2.addition()<<"\n";

    cout<<aobj1.subtraction()<<"\n";
    cout<<aobj2.subtraction()<<"\n";

    return EXIT_SUCCESS;
}

/*
    return_val class_name :: fun_name(params)
    {
        body
    }
*/