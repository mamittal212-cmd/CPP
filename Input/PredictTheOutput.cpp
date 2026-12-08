#include<iostream>
using namespace std;
int main(){
    int p = 1;
    int q = 2;
    int r = 2;
    cout<<(p==q==r);  //(p==q)==r -> (0)==2 -> 0
      // (p)==(q==r) -> (1)==(2==2) -> (1)==(1) ->1
}
// WE WILL GO LEFT TO RIGHT IN (p==q==r)