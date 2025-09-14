#include<iostream>
#include<vector>
using namespace std;

int main() {
    string s="abc*de*fgh*"; //defg

    string ans="";
    vector<int> min_index; //stores index of smallest character
    min_index.push_back(0);
    for(int i=0;i<s.size();i++)
    {
        if(s[i]<s[min_index[0]] && s[i]!='*') { //if smaller element found
            min_index.clear();
            min_index.push_back(i);
        }
        else if(s[i]==s[min_index[0]]) {
            min_index.push_back(i);
        }
        // //printing min_index 
        for(auto i:min_index) cout<<i<<endl;

        if(s[i]!='*') ans+=s[i];
        else {
            if(!min_index.empty()){
                ans.erase(min_index.back(),1);
                min_index.pop_back();
            }
            else{
                ans.erase(ans.begin());
            }
        }
    }
    cout<<ans;
    
    return 0;
}