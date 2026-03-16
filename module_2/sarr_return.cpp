#include<bits/stdc++.h>
using namespace std;
int* fun()
{
 int a[5]; 
 for(int i=0;i<5;i++)
 {
 cin >> a[i];
 } 
 return a; 
}
int main()
{
 int *p = fun(); 
 for(int i=0;i<5;i++)
 {
 cout << p[i] << " "; 
 }
}
// segmentation error asbe karon amra return korechi static memory te return korle delete hoye jay
