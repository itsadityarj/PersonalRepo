#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s="2147483648";
    int sign=1; //1 for positive and -1 for negative
    int num=0, Encountered=0; //To check if a number was already encountered including 0
    for(int i=0;i<s.size();i++)
    {
        if(s[i]==' '&& !Encountered) continue;
        if(s[i]=='+'&& !Encountered) {sign=1; Encountered=1; continue;}
        else if(s[i]=='-' && !Encountered) {sign=-1; Encountered=1; continue;}
        if(s[i]>='0' && s[i]<='9')
        {
            Encountered=1;
            if(num > 214748364 || num == 214748364 && s[i] >= '7')
            {
                cout<<"CASE1"<<endl;
                num=pow(2,31)-1;
                break;
            }
            if(num < -214748364 || num == -214748364 && s[i] >= '8')
            {
                cout<<"CASE2"<<endl;
                num=-pow(2,31);
                break;
            }
            num*=10;
            int digit=s[i]-'0';
            num+=digit*sign;
            cout<<"Num="<<num<<"\nLim="<<-214748364<<endl;
        }
        else break;
    }
    cout<<"Result="<<num;
}