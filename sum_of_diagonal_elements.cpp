#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>> arr={{2,5,8},{7,6,9},{5,3,1}};
    int sum=0;
    for(int i=0;i<arr.size();i++){
        for(int j=0;j<arr.size();j++){
            if(i==j){
                sum+=arr[i][j];
            }
        }
    }
    cout<<"sum of diagonal elements= "<<sum;
}