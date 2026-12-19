#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int h,x,y;
        cin>>h>>x>>y;
        if((h-y)%x!=0)
        cout<<2+((h-y)/x)<<endl;
        else
        cout<<1+(h-y)/x<<endl;
    }
}
