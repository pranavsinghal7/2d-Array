#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>> arr={{2,5,8},{7,6,9},{5,3,1}};
    vector<int>ans;
    int count;
    for(int i=0;i<arr.size();i++){
        count=0;
        for(int j=0;j<arr[i].size();j++){
            if(arr[i][j]>count){
                count=arr[i][j];
            }
        }
        ans.push_back(count);
    }
    for(int k=0;k<ans.size();k++){
        cout<<ans[k]<<" ";
    }
}