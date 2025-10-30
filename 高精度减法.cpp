#include<bits/stdc++.h>
using namespace std;
string a,b,c;
int main()
{
    int len1,t=0,borrow=0,s=0;
    cin>>a>>b;
    if(a==b)cout<<'0';
    if(a.size()<b.size())
    {
        swap(a,b);
        s=1;
    }
    if(a.size()==b.size())
    {
        for(int i=0;i<a.size();i++)
        {
            if(a[i]>b[i])break;
            else if(a[i]<b[i])
            {
                swap(a,b);
                s=1;
                break;
            }
        }
    }
    len1=a.size();
    reverse(a.begin(),a.end());
    reverse(b.begin(),b.end());
    if(b.size()<len1)
    {
        while(b.size()<len1)b.push_back('0');
    }
    for(int i=0;i<len1;i++)
    {
        if(a[i]-'0'-borrow>=b[i]-'0')
        {
            t=(a[i]-borrow-'0')-(b[i]-'0');
            c.push_back(t+'0');
            borrow=0;
        }
        else 
        {
            t=(a[i]-'0'-borrow+10)-(b[i]-'0');
            c.push_back(t+'0');
            borrow=1;
        }
    }
    int mark=0;
    if(s==1)cout<<'-';
    for(int i=c.size()-1;i>=0;i--)
      {
        if(c[i]!='0')mark=1;
        if(mark==0)continue;
        else cout<<c[i];
      }
    return 0;
}