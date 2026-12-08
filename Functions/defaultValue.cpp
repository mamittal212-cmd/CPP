#include<iostream>
using namespace std;
void fun(int x = 7,int y = 8){   // 7 AND 8 ARE DEFAULT VALUES
    cout<<x<<" "<<y;
}
int main(){
    fun(4.4);  // fun() -> IF IT IS LIKE THIS THE FUNCTION WILL RETURN 7 AND 8
}