//Link: https://codeforces.com/edu/course/2/lesson/6/1/practice/contest/283911/problem/D
#include<bits/stdc++.h>
using namespace std;

int main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);


int n; cin >> n;
vector<int>arr(n);

for(int i=0;i<n;++i)
  cin >> arr[i];

sort(arr.begin(),arr.end());

int k; cin >> k;
while(k--){
    int s,e; cin >> s >> e;

    int l1=-1; // arr[l1] <=s
    int r1=n;  // arr[r1] > s

    while(r1 > l1+1){

        int m= (r1+l1)/2;

        if(arr[m] < s)
          l1=m;
        else
         r1=m;
    }

    int l2=-1;
    int r2=n;

    while(r2 > l2+1){

        int m=(r2+l2)/2;

        if(arr[m] <= e)
         l2=m;
        else
         r2=m;
    }

    l1++;r2--;
    cout<<r2-l1+1<<" ";
}



return 0;
}