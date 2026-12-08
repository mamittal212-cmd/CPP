
#include<iostream>
#include<vector>
using namespace std;
void sortm1(vector<int> &v){
    int noz = 0;
    int noo = 0;
    for(int i=0;i<v.size();i++){
        if(v[i]==0) noz++;
        else noo++;
    } 
    for(int i=0;i<v.size();i++){
        if(i<noz) v[i] = 0;
        else v[i] = 1;
    }
}
void sortm2(vector<int> &v){
    int n = v.size();
    int i = 0;
    int j = n-1;
    while(i<j){
        if(v[i]==0) i++;
        if(v[j]==1) j--;
        if(i>j) break;
        if(v[i]==0 && v[j]==1){
            v[i] = 1;
            v[j] = 0;
            i++;
            j--;
        } 
    }
}
int main(){
    vector<int> v;
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(0);
    v.push_back(1);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    int n = v.size();
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    //sortm1(v);
      sortm2(v);
    cout<<endl;

    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }

}