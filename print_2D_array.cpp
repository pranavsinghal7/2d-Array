#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>> arr={{2,8,5},{2,4,3},{9,8,6}};
    for(int i=0;i<arr.size();i++){
        for(int j=0;j<arr[i].size();j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}