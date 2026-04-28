#include<bits/stdc++.h>
using namespace std;

struct Donor{
string name,bloodGroup,phone;
};

vector<Donor>donors;
stack<Donor>st;
queue<string>rq;
unordered_map<string,vector<Donor>>mp;

void addDonor(){
Donor d;
cin>>d.name>>d.bloodGroup>>d.phone;

donors.push_back(d);
mp[d.bloodGroup].push_back(d);

cout<<"Added\n";
}

void viewDonors(){
if(donors.empty()) cout<<"Empty\n";
else for(auto d:donors)
cout<<d.name<<" "<<d.bloodGroup<<" "<<d.phone<<"\n";
}

void searchDonor(){
string bg;
cin>>bg;

if(mp[bg].empty()) cout<<"Not found\n";
else for(auto d:mp[bg])
cout<<d.name<<" "<<d.phone<<"\n";
}

void removeDonor(){
viewDonors();

int x; cin>>x;

st.push(donors[x-1]);
donors.erase(donors.begin()+x-1);

mp[st.top().bloodGroup].clear();
for(auto d:donors)
mp[d.bloodGroup].push_back(d);

cout<<"Removed\n";
}

void undo(){
if(st.empty()) cout<<"Nothing\n";
else{
Donor d=st.top(); st.pop();
donors.push_back(d);
mp[d.bloodGroup].push_back(d);
cout<<"Undo\n";
}
}

void addReq(){
string x; cin>>x;
rq.push(x);
cout<<"Req added\n";
}

void processReq(){
if(rq.empty()) cout<<"No req\n";
else{
cout<<rq.front()<<"\n";
rq.pop();
}
}

int main(){
int c;
while(1){
cout<<"\n1Add 2View 3Search 4Remove 5Undo 6Req 7Process 8Exit\n";
cin>>c;

if(c==1)addDonor();
else if(c==2)viewDonors();
else if(c==3)searchDonor();
else if(c==4)removeDonor();
else if(c==5)undo();
else if(c==6)addReq();
else if(c==7)processReq();
else break;
}
}
