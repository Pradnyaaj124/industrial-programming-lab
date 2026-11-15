#include<iostream>
using namespace std;

template<class T>

class arithmetic
{
    public:
        T no1;
        T no2;

        arithmetic(T a, T b);
        T addition();
        T subtraction();
};

template<class T>
arithmetic <T> :: arithmetic(T a, T b)  
{
    no1 = a;
    no2 = b;
}
template<class T>
T arithmetic <T> :: addition()      
{
    T ans;
    ans = no1 + no2;
    return ans;
}
template<class T>
T arithmetic <T> :: subtraction()    
{
    T ans;
    ans = no1 - no2;
    return ans;
}

int main()
{
    arithmetic <int> *aobj = new arithmetic <int> (11,10);   

    cout<<aobj->addition()<<endl;

    delete aobj;

    return EXIT_SUCCESS;
}