#include<iostream>
#include<vector>
#include<math.h>
using namespace std;
int main(){
    vector<vector<int>> arr={{1,0,1},{1,1,0},{1,1,1}};
    int count,mx=0,index=0;
    for(int i=0;i<arr.size();i++){
        count=0;
        for(int j=0;j<arr[i].size();j++){
            if(arr[i][j]==1){
            count++;
        }
    }
         if(count>mx){
            mx=count;
            index=i;
         }
}
    cout<<index;
}