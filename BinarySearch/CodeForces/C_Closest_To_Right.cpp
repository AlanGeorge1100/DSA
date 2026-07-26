//Link: https://codeforces.com/edu/course/2/lesson/6/1/practice/contest/283911/problem/B
#include <bits/stdc++.h>
using namespace std;

int main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);

int n,k; cin >> n >> k;
vector<int>a(n);

for(int i=0;i<n;++i)
  cin >> a[i];

  while(k--){

    int x; cin >> x;
    int l=-1; // a[l] < x
    int r=n; // a[r] >= x

    while( r > l+1){
        int m=(l+r)/2;

        if(a[m] < x)
          l=m;
        else
          r=m;
    }

    //if all elements are less than x then r==n 
    // but we should print n+1 if no element satisfy the constraint 
    //ans this case is handled by default as we need 1 based index answer

    cout<< r+1<<"\n";

  }


return 0;
}