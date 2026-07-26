//Link: https://codeforces.com/edu/course/2/lesson/6/2/practice/contest/283932/problem/C

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll n,x,y;

bool good(ll time){

    return (time/x)+(time/y) >= n-1;
}

int main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);

 cin >> n >> x >> y;

//initialy i can use only one printer so i choose the one with min time

ll l=0;
//now i have two copies
// and i can binary search my answer from l to r by considering 
// if at time t i can produce >=n copies then in t+1 i can also produce >n
//and actually i need to produce only n-1 copies as i have produced one already
// from time=l both are working parallely

 ll r=1e10;

while( r > l+1){

    ll m=(l+r)/2;

    if(good(m))
      r=m;
    else
     l=m;
}

if(n > 1) 
cout<<r+min(x,y)<<"\n";
else
 cout<<min(x,y)<<"\n";



return 0;
}