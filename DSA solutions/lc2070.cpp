#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
    vector<vector<int>> items={{10,1000}};
    vector<int> queries={5};

    int maxbeauty=0;
    vector<int> beauty(queries.size(),0);
    
    // cout<<"beauty_size="<<beauty.size()<<endl;
    // cout<<"Beauty: ";
    // for(auto i:beauty) cout<<i<<" ";
    // cout<<endl;
    
    vector<pair<int,int>> sorted_queries; //{{query0,index},{query1, index},...}
    for(int i=0;i<queries.size();i++)
    {
        sorted_queries.push_back({queries[i],i});
    }
    // cout<<"sorted_queries: ";
    // for(auto i:sorted_queries) cout<<i.first<<":"<<i.second<<" ";
    // cout<<endl;

    sort(sorted_queries.begin(),sorted_queries.end());
    sort(items.begin(),items.end());
    
    // cout<<"items: ";
    // for(auto i:items) cout<<i[0]<<" ";
    // cout<<endl;

    int i=0,j=0; // Two pointers
    while(j<items.size() && i<sorted_queries.size())
    {
        if(items[j][0]>sorted_queries[i].first) {
            beauty[sorted_queries[i].second]=maxbeauty;
            i++;
        }
        else {
            if(items[j][1]>maxbeauty) {
                maxbeauty=items[j][1]; //updating maxbeauty accordingly
            }
            j++;
        }
    }
    //Put remaining queries
    while(i<sorted_queries.size())
    {
        beauty[sorted_queries[i].second]=maxbeauty;
        i++;
    }
    //return beauty;

    cout<<"Beauty: ";
    for(auto i:beauty) cout<<i<<" ";
}