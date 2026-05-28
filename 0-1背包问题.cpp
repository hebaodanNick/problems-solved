#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int n,c;
    while(cin>>n>>c)
    {
        int backpack[1501];
        int i,j;
        int w[401];
        int v[401];
        for(i=1;i<=n;i++)
        {
            cin>>w[i];
            //cout<<w[i]<<endl; 
        }
        for(i=1;i<=n;i++)
        {
            cin>>v[i];
            //cout<<v[i]<<endl; 
        }
        for(i=0;i<c;i++)
        {
            backpack[i]=0;
        }
        for(i=1;i<=n;i++)
        {
            for(j=c;j>=0;j--)//j是当前背包容量 倒着取保证物品最多用一次(?)
            {
                if(w[i]<=j)//单个重量小于当前背包价值；
                {
                    backpack[j]=max(backpack[j],backpack[j-w[i]]+v[i]);//在当前价值和(背包减去上一轮物品容量后取到的max价值+当前物品价值)取最大值
                }
            }
        }
        cout<<backpack[c]<<endl;
    }
    return 0;
}
