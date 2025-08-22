#include "iostream"
using namespace std;
int n,x[100];
void Rusult(){
    for (int i=1;i<=n;i++){
        cout<<i<<" "<<endl;
    }
}
void Try(int i){
    for (int j=0;j<=1;j++){
        x[i]=j;
        if (i==n)
        Rusult();
        else 
        Try(i+1);
    }
}
int main (){
    cin>>n;
    Try( int i);
}