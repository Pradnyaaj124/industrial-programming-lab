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
    arithmetic aobj(10,11);
    cout<<aobj.addition()<<"\n";

    return EXIT_SUCCESS;
}