#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>> arr={{2,8,5},{2,4,3},{9,8,6}};
    vector <int>ans;
    for(int i=0;i<arr.size();i++){
        int sum=0;
        for(int j=0;j<arr[i].size();j++){
            sum+=arr[i][j];
        }
        ans.push_back(sum);
    }
    for(int k=0;k<ans.size();k++){
        cout<<ans[k]<<" ";
    }
}