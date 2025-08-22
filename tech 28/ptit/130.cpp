#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int a[10000];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        int tong=0;
        for (int i=0;i<n;i++){
            tong+=a[i];
        }
        int lt=0;
        int lr=tong;
        int check=0;
        for (int i=0;i<n;i++){
            
            lr-=a[i];
            if (lt==lr){
                cout<<i+1<<endl;
                check=1;
                break;
            }
            lt+=a[i];
        }
        if (check==0)cout<<"-1"<<endl;


        
    }

    return 0;
}
