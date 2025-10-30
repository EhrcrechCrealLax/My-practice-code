#include<bits/stdc++.h>
using namespace std;
string s,b,c;
int main()
{
    int n,t=0,len1,len2,x=0;
    cin>>n;
    b='1';
    for(int i=1;i<=n;i++)
    {
       s=to_string(i);  //阶乘乘数转字符串
       reverse(s.begin(),s.end());
       len1=s.size();
       len2=b.size();
       for(int k=0;k<len2;k++)
       {
          for(int j=0;j<len1;j++)
          {
            t+=(s[j]-'0')*(b[k]-'0');
            if(k+j<c.size()) t+=c[k+j]-'0',c[k+j]=(t%10)+'0';  
            else c.push_back((t%10)+'0');
            t/=10;
          }
        if(t>0)c.push_back(t+'0'),t=0;
       }   
        b=c;    
        c.clear();
    }
    while(b.size()>1&&b.back()=='0') b.pop_back();
    cout<<string(b.rbegin(),b.rend())<<endl;
    return 0;
} 