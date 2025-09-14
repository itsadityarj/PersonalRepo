#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<string> words1={"amazon","apple","facebook","google","leetcode"};
    vector<string> words2={"eb","ok"};

    vector<int> max_freq(26,0);
    
    for(string word:words2)
    {
        vector<int> freq(26,0);
        for(int ch:word)
        {
            freq[ch-'a']++;
            max_freq[ch-'a']=max(freq[ch-'a'],max_freq[ch-'a']);
        }
    }

    
    vector<string> result;

    for(string word:words1)
    {
        vector<int> freq(26,0);
        for(char ch : word)
        {
            freq[ch-'a']++;
        }
        bool allPresent=true;
        for(int i=0;i<26;i++)
        {
            if(freq[i]<max_freq[i])
            {
                allPresent=false;
                break;
            }
        }
        if(allPresent)
            result.push_back(word);
    }
    
    for(string word:result) cout<<word<<endl;
}