#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"Enter a number : ";
    cin>>m;
    for(int i=1; i<=m; i++){
        for(int j=m; j>=m-i+1; j--){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}