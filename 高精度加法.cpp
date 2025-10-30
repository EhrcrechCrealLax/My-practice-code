#include<bits/stdc++.h>
using namespace std;
string a,b,c;
int main()
{
    int len1,len2,len,t=0;
    cin>>a>>b;
    len1=a.size();
    len2=b.size();
    len=max(len1,len2);
    reverse(a.begin(),a.end());
    reverse(b.begin(),b.end());
    for(int i=0;i<len;i++)
    {
        if(i>=len1)a.push_back('0');
        if(i>=len2)b.push_back('0');
        t+=a[i]-'0'+b[i]-'0';
        c.push_back((t%10)+'0');
        t=t/10;
    }
    if(t>0)c.push_back(t+'0');
    cout<<string(c.rbegin(),c.rend())<<endl;// r—reverse represent "倒序" 函数string（起点，终点）表示给定范围按序取字符串元素
    return 0;
}
