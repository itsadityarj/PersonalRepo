#include<iostream>
#include<unordered_map>
using namespace std;

int main(){
    string s="MCMXCIV";
    
    unordered_map<char,int> roman={{'I',1},{'V',5},{'X',10},{'L',50},{'C',100},{'D',500},{'M',1000}};
    int value=roman[s[0]];
    for(int i=1;i<s.size();i++)
    {
        if(roman[s[i]] <= roman[s[i-1]]) value+=roman[s[i]];
        else {
            int tmp= roman[s[i]]-roman[s[i-1]]*2; //we subtract prev*2 because we added prev in previous step
            value+=tmp;
            cout<<"tmp="<<tmp<<endl;
        }
        cout<<value<<endl;
    }
    cout<<"EndValue="<<value<<endl;
    //return value;

    return 0;
    
}