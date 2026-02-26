#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{
     ios::sync_with_stdio(false);
cin.tie(nullptr);
ll t;
cin>>t;
while(t--){
    ll n;
    cin>>n;
    ll a[n];
    ll mx=INT_MIN;
    int k=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
     if(mx<a[i]){
        mx=a[i];
        k=i;
     }
        
   
    }
  swap(a[0],a[k]);
  for(int i=0;i<n;i++){
    cout<<a[i]<<" ";
  }
  cout<<endl;


}
return 0;
}