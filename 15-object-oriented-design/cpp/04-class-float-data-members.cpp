#include<iostream>
using namespace std;

class arithmetic
{
    public:
        float no1;
        float no2;

        arithmetic(float a, float b)
        {
            no1 = a;
            no2 = b;
        }
        float addition()
        {
            float ans;
            ans = no1 + no2;
            return ans;
        }
};

int main()
{
    arithmetic aobj1(10.51f,11.21f);
    arithmetic aobj2(20.20f,21.25f);

    cout<<aobj1.addition()<<"\n";
    cout<<aobj2.addition()<<"\n";


    return EXIT_SUCCESS;
}