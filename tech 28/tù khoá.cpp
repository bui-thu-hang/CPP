#include "iostream"
#include "math.h"
using namespace std;
/* abs(x):giá trị tuyệt đối của x
pow (a,b):tính a^b:trả về số double 
sqrt (x):căn của x
round (a):làm tròn số
typedef long long ll;//dùng ll thay thế cho bên dưới, kết thúc là dấu chấm phẩy
#define PI 3,14
#define MOD 100
#define FOR (i,a,b) for (int i=a;i<=b;i++)
//
cout<<PI<<endl;// sẽ in ra 3,14
FOR (i,0,100){
    cout<<i<< ' ';
}
gcd (ll a,ll b): ước chung lớn nhất của a,b
lcm (ll a,ll b): bội chung nhỏ nhất của a,b
  


  mảng
  int n;cin>>n;
  int a[n];
  for (int &x:a)cin>>x;//nhập các giá trị của mảng,lưu ý chõ khai biến phải khai biến a[n] vì nếu khai báo a[1000] sẽ đợi nhập 1000 phần tử mới dừng
  for (int y:a){
    cout <<y<<" ";//in ra giá trị của các phần tử trong mảng
  }
