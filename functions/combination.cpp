#include<iostream>
using namespace std;
int fact(int x){
    int f=1;
    for(int i =1;i<=x;i++){
        f*=i;
    }
    return f;
}
int main(){
    int n , r;
    cout<<"Enter total number of things 'n': ";
    cin>>n;
    cout<<"Enter things choose out for 'r': ";
    cin>>r;
    int a = fact(n);
    int b = fact(r);
    int c = fact(n-r);
    cout<<"Total combination is: "<<a/(b*c);
}