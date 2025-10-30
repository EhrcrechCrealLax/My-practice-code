#include<bits/stdc++.h>
using namespace std;
int a[1000],b[1000],c[1000];
string s1,s2; 
int main() {
	cin>>s1>>s2;
	int la,lb,lc;
	la=s1.length();
	lb=s2.length();
   for(int i=0; i<la; i++)
		a[la-i]=s1[i]-'0';
	for(int i=0; i<lb; i++)
		b[lb-i]=s2[i]-'0';
		
	lc=max(la,lb);
	for(int i=1; i<=lc; i++) {
		c[i]+=a[i]+b[i];
		c[i+1]=c[i]/10;
		c[i]%=10;
		
	}
	if(c[lc+1]>0)lc++;
	for(int i=lc; i>=1; i--){
	cout<<c[i];}
	return 0;
}