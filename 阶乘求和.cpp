#include<bits/stdc++.h>
using namespace std;
string s,b,c,d,e;
int main()
{
    int n,t=0,len1,len2,x=0;
    cin>>n;
    b='1';
    d='0';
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
        b=c;      //乘法结束，b存储阶乘结果
        for(int p=0;p<max(c.size(),d.size());p++)
        {
        if(p>=c.size())c.push_back('0');
        if(p>=d.size())d.push_back('0');
        x+=c[p]-'0'+d[p]-'0';
        e.push_back((x%10)+'0');
        x=x/10;
        }
        if(x>0)e.push_back(t+'0');   
        d=e;  //加法结束，d存储阶乘和：这一步的巧思在于，计算n！的阶乘的时候，第k步就是计算k！，而将每一步的阶乘结果累加起来就是所求的阶乘和
        e.clear();
        c.clear();
    }
    while(d.size()>1&&d.back()=='0') d.pop_back();
    cout<<string(d.rbegin(),d.rend())<<endl;
    return 0;
} 