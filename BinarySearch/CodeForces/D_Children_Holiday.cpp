//Link: https://codeforces.com/edu/course/2/lesson/6/2/practice/contest/283932/problem/D
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int m,n;
vector<int>t,z,y;

bool good(int time){

    ll total=0;

    for(int i=0;i<n;++i){
        
        ll baloons=0;
        ll add_baloons=time/(t[i]*z[i] + y[i]);
        baloons+=add_baloons*z[i];

        ll rem=time%(t[i]*z[i] + y[i]);

        if( rem >= t[i]){

            if(rem/t[i] >= z[i])
              baloons+=z[i];
            else 
              baloons+=rem/t[i];
        }

        total+=baloons;

    }

  return  total >= m;

}




int main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);

cin >> m >> n;
t.resize(n);
y.resize(n);
z.resize(n);



for(int i=0;i<n;++i){

    int ti,yi,zi; cin >> ti >> zi >> yi;
    t[i]=ti;
    y[i]=yi;
    z[i]=zi;
}

if( m == 0){
    cout<<0<<"\n";
    for(int i=0;i<n;++i)
      cout<<0<<" ";
cout<<"\n";
      return 0;
}

int l=0;
int r=1;

while(!good(r)) r*=2;



while(r > l+1){

    int m=(r+l)/2;

    if(good(m))
      r=m;
    else
     l=m;
}

    cout<<r<<"\n";

    for(int i=0;i<n;++i){

        ll baloons=0;
        ll add_baloons=r/(t[i]*z[i] + y[i]);
        baloons+=add_baloons*z[i];

        ll rem=r%(t[i]*z[i] + y[i]);

        if( rem >= t[i]){

            if(rem/t[i] > z[i])
              baloons+=z[i];
            else 
              baloons+=rem/t[i];
        }

        cout<<min(baloons,(ll)m)<<" ";
        m-=min(baloons,(ll)m);
        
    }
    


cout<<"\n";


return 0;
}