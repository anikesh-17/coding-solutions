#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int main() 
{
	int num;
	cin>>num;
	while(num--)
	{  int cnt=0;
	   int n;
	   cin>>n;
	   double a[n];
       double b[n];
	   for(int i=0;i<n;i++)
	   {
	       cin>>a[i];
	   }
	   for(int i=0;i<n;i++)
	   {
	       cin>>b[i];
	   }
        sort(a,a+n);
        sort(b,b+n);
        
	   for(int i=0;i<n;i++)
	   {
	       if(a[cnt]<=b[i])
	       {
	           cnt++;
	       }
	   }
	       cout<<cnt<<endl;
	}
	return 0;
}