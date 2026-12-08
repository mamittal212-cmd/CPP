#include<iostream>
using namespace std;
void factUpto(int n){
    for(int j=1;j<=n;j++){
        int f = 1;
        for(int i=2;i<=j;i++){
            f *= i;   
        }
        cout<<f<<endl;
    }
}
void fact(int n){
    int ans = 1;
    for(int i=1;i<=n;i++){
        ans *= i;
        cout<<ans<<endl;
    }
    
}
int main(){
  // fact(5);
   factUpto(5);
} 