#include<iostream>
using namespace std;
int main(){
    int arr[] = {0,1,2,3,4,5,9,12};
        int n = 8;

        //linear search
        // for(int i=0;i<n;i++){
        //     if(i!=arr[i]){
        //         cout<<i;
        //         break;
        //     }
        // }

      // binary search
      int lo = 0;
      int hi = n-1;
      int ans = -1;
      while(hi>=lo){
        int mid = lo + (hi-lo)/2;
        if(arr[mid]==mid) lo = mid+1;
        else{
            ans = mid;
            hi = mid-1;
        }
      }
      cout<<ans;
}