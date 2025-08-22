#include "iostream"
using namespace std;
int n,k;
int x[100];
void init (){
    for (int i=1;i<=k;i++){
        x[i]=i;

    }
}
bool isFinal(){
    for (int i=1;i<=k;i++){
        if (x[i]<n-k+1){
            return false;
        }

    }
    return true;
}
void display(){
    for (int i=1;i<=k;i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
}
void genNext(){
    init();
    while (isFinal()==0){
        display();
        int t;
        for (int i=k;i>=1;i--)
        {
            if (x[i]<n-k+1){
            int i=t;
            break;
        }
        }
        x[t]+=1;
        for (int i=k;i>t;i--){
            x[i]=x[t]+i-t;
        }
    }
    display();
}
int main ()
{
    cin>>n>>k;
    genNext();
}