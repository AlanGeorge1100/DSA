//Link: https://codeforces.com/edu/course/2/lesson/6/1/practice/contest/283911/problem/A
#include <bits/stdc++.h>
using namespace std;

int main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);

int n,k; cin >> n >> k;
vector<int>arr(n);

for(int i=0;i<n;++i)
  cin >> arr[i];


while(k--){

    int x; cin >> x;

    int l=-1; //arr[l] < x
    int r=n; // arr[r] >= x

    while( r > l+1){
        int m=(l+r)/2;

        if(arr[m] < x)
          l=m;
        else
         r=m;
    }

    //if all elements are less than x then r == n so:
    if(r<n && arr[r] == x)
      cout<<"YES\n";
    else
     cout<<"NO\n";

}

return 0;
}