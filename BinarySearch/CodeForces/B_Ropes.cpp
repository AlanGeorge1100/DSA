//Link: https://codeforces.com/edu/course/2/lesson/6/2/practice/contest/283932/problem/B
#include <bits/stdc++.h>
using namespace std;

int n,k;
vector<int>a;

bool good(double x){

    int s=0;

    for(int i=0;i<n;++i)
      s+=floor(a[i]/x);

    return s >= k;
}

int main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);

 cin >> n >> k;
 a.resize(n);

for(int i=0;i<n;++i)
  cin >> a[i];

double l=0;
double r=1e8;

for(int i=0;i<100;++i){

    double m=(l+r)/2;

    if( good(m))
       l=m;
    else
     r=m;
}

cout<<setprecision(16)<<l<<"\n";





return 0;
}