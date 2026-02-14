#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,s;
    cout<<"Enter number of rows= ";
    cin>>n;
    cout<<"Enter number of columns= ";
    cin>>s;
    vector<vector<int>>arr(n, vector<int>(s));
    for(int i=0;i<n;i++){
        for(int j=0;j<s;j++){
            cin>>arr[i][j];
        }
    }
    for(int k=0;k<n;k++){
        for(int m=0;m<s;m++){
            cout<<arr[k][m]<<" ";
        }
        cout<<endl;
    }
}