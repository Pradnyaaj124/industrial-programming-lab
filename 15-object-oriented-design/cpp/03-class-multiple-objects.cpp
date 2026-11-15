#include<iostream>
using namespace std;

class arithmetic
{
    public:
        int no1;
        int no2;

        arithmetic(int a, int b)
        {
            no1 = a;
            no2 = b;
        }
        int addition()
        {
            int ans;
            ans = no1 + no2;
            return ans;
        }
};

int main()
{
    arithmetic aobj1(10,11);
    arithmetic aobj2(20,21);

    cout<<aobj1.addition()<<"\n";
    cout<<aobj2.addition()<<"\n";


    return EXIT_SUCCESS;
}