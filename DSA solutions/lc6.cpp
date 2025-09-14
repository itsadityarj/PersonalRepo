#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "PAYPALISHIRING";
    int numRows = 4;
    string result="";
    vector<string> lines(numRows,"");
    int direction=0; //0 for down and 1 for up
    int curRow=0; //for current row.
    if(numRows==1) {
        cout << s;
        return 0;
    }
    for(char i:s)
    {
        if(direction==0) {
            lines[curRow]+=i;
            curRow++;
            if(curRow==numRows) {
                direction=1;
                curRow--;
            }
        }
        else {
            curRow--;
            lines[curRow]+=i;
            if(curRow==0) {
                direction=0;
                curRow++;
            }
        }
    }
    for(string i:lines)
    {
        cout<<i<<endl;
        result+=i;
    }
    cout<<result;
}