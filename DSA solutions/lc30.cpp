#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int main() {
    string s="a";
    vector<string> words={"a"};

    unordered_map<string,int> word_counter, copy_word_counter;
    int strlen=words[0].size(); //length of a single word

    vector<int> index_arr,output_arr;

    if(strlen>s.size()) return 0;
    //generated map for each word with it's frequency
    for(auto i:words)
    {
        word_counter[i]++;
    }
    copy_word_counter=word_counter;

    for(int i=0;i<=s.size()-strlen;i++)
    {
        string str=s.substr(i,strlen);
        cout<<"str"<<str<<endl;
        if(word_counter.find(str)!=word_counter.end())
        {
            index_arr.push_back(i); //to push index of all the found substrings encountered
        }
    }
    cout<<"Index Arr:"<<endl;
    for(auto i:index_arr) cout<<i<<" "; cout<<endl;

    for(auto i:index_arr) //check for each index
    {
        word_counter=copy_word_counter;
        int totalwords=words.size();
        for(int j=i;j<s.size();j+=strlen) 
        {
            string str=s.substr(j,strlen);
            if(word_counter.find(str)!=word_counter.end() && word_counter[str]>0 )
            {
                totalwords--;
                word_counter[str]--;
            }
            else break;
        }
        if(totalwords==0) output_arr.push_back(i);
    }


    cout<<"Output Arr:"<<endl;
    for(auto i:output_arr) cout<<i<<" ";

    return 0;
}