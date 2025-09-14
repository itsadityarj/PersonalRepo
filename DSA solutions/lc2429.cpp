#include <bits/stdc++.h>
using namespace std;

int count_bits(int n)
{
    int count=0;
    while(n)
    {
        count+=n&1;
        n>>=1;
    }
    return count;
}
void print_bits(int n)
{
    cout<<"Printing Bits\n";
    cout<<bitset<32>(n)<<endl;
}
int main()
{
    int num1=25,num2=72;//24
    int x=num1;
    int i=0;
    while(count_bits(x)>count_bits(num2))
    {
        x=x & ~(1 << i);
        i++;
    }
    i=0;
    while(count_bits(x)<count_bits(num2))
    {
        x=x|(1<<i);
        i++;
    }
    cout<<x<<endl;
}