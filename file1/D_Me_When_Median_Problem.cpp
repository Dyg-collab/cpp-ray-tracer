#include <bits/stdc++.h>
using namespace std;
#define MOD  676767677
typedef long long ll;
#define  v2ll vector<pair<ll,ll>>
#define vll vector<ll> 


void solve(){

  ll n;
  cin>>n;
  vector<ll>arr(n);
 
  ll idx = 0;
  for(ll i=0;i<n;i++){
    cin>>arr[i];
  }
  
  ll cnt = 0;
  vector<ll>v;

  bool sign = true;
  for(ll i=n-1;i>=0;i--){
    if(arr[i]>0 && sign == true){
        v.push_back(i+1);
        sign = false;
    } else if(arr[i]<0 && sign == false){
        v.push_back(i+1);
        sign = true;
    }
  }
  cout<<v.size()<<"\n";
  for(auto it : v){
    cout<<it<<" ";
  }
  cout<<"\n";

}


int main() {

    ll t;
    cin>>t;
    while(t--){
        solve();
    }
   
}