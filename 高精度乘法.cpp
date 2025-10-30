#include<bits/stdc++.h>
using namespace std;
string a,b,c;
int main()
{
    int len1,len2,t=0;
    cin>>a>>b;
    len1=a.size();
    len2=b.size();
    reverse(a.begin(),a.end());
    reverse(b.begin(),b.end());
    for(int i=0;i<len2;i++)
    {
        for(int j=0;j<len1;j++)
        {
            t+=(a[j]-'0')*(b[i]-'0');
            if(i+j<c.size()) t+=c[i+j]-'0',c[i+j]=(t%10)+'0';  
            else c.push_back((t%10)+'0');
            t/=10;
        }
    if(t>0)c.push_back(t+'0'),t=0;
    }
    while(c.size()>1&&c.back()=='0') c.pop_back();
    cout<<string(c.rbegin(),c.rend())<<endl;
    return 0;
}
//高精度乘法：一个数去乘另一个数的每一位，然后把结果累加
//注意进位的处理