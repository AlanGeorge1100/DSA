//Link: https://codeforces.com/edu/course/2/lesson/6/2/practice/contest/283932/problem/F
#include <bits/stdc++.h>
using namespace std;

string s,t;
vector<int>p;

bool good(int mdpt){

unordered_set<int>st;

for(int i=0;i<=mdpt;++i)
  st.insert(p[i]-1);

string new_word="";

for(int i=0;i<s.size();++i){

    if(st.find(i) == st.end())
      new_word+=s[i];
}

int k=0;
for(int i=0;i<new_word.size();++i){

    if(new_word[i] == t[k])
      k++;
}

return k == t.size();

//   if(new_word.find(t) != string::npos)
//     return true;

// return false;

// for(int i=0;i<=mdpt;++i){

// }

    

}



int main(){
ios_base::sync_with_stdio(false);
cin.tie(NULL);

cin >> s >> t;

p.push_back(0);
for(int i=0;i<s.size();++i){
    int v; cin >> v;
    p.push_back(v);
}

int l=0;
int r=p.size()-1;


while(r-l > 1){

    int mdpt=(r+l)/2;

    if(good(mdpt))
      l=mdpt;
    else
     r=mdpt;
}

cout<<l<<"\n";


return 0;
}