#include<bits/stdc++.h>
typedef long long ll;
#define endl '\n'
using namespace std;

 int n; 
 int arr[15][5];
 
 int solve (int row,int col,bool isUsed,int isCnt)
 {
   
   if(row<0 or row>=n or col<0 or col>=5)
   {
      return 0;
   }
   
   if(arr[row][col] == 0 or arr[row][col] == 1)
   {
      if(isUsed)
      {
         // /isCnt = isCnt+1;
         int x =  arr[row][col] + solve(row-1,col-1,isUsed,isCnt+1);
         int y =  arr[row][col] + solve(row-1,col,isUsed,isCnt+1);
         int z =  arr[row][col] + solve(row-1,col+1,isUsed,isCnt+1);
         return max(x,max(y,z));
      }
      else
      {
         int x = arr[row][col] + solve(row-1,col-1,isUsed,isCnt);
         int y = arr[row][col] + solve(row-1,col,isUsed,isCnt);
         int z = arr[row][col] + solve(row-1,col+1,isUsed,isCnt);
         return max(x,max(y,z));
         
      }
   }
   else  // arr[row][col] == 2
   {
      if(isUsed) 
      {
         if(isCnt<5)
         { 
            
         //isCnt = isCnt+1;
         int x =  solve(row-1,col-1,isUsed,isCnt+1);
         int y =  solve(row-1,col,isUsed,isCnt+1);
         int z =  solve(row-1,col+1,isUsed,isCnt+1);
         return max(x,max(y,z));
         }
         else return 0; 
         
      }
      
      else
      {
         //isUsed = true;
         //isCnt = isCnt+1;
         int x =  solve(row-1,col-1,true,isCnt+1);
         int y =  solve(row-1,col,true,isCnt+1);
         int z =  solve(row-1,col+1,true,isCnt+1);
         
         return max(x,max(y,z));
         
      }
   }
 }
 
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(0);
    
    
    int t; cin>>t;
    
   for(int ii=1;ii<=t;ii++)
   {
     cin>>n;
      
      
      for(int i=0;i<n;i++)
      {
         for(int j=0;j<5;j++)
         {
            cin>>arr[i][j];
         }
      }
      
   
    int x = solve(n-1,1,false,0);
    int y = solve(n-1,2,false,0);
    int z = solve(n-1,3,false,0);
    
    int ans = max(x,max(y,z));
    
    cout<<"#"<<ii<<" "<<ans<<endl;
   
    }
    
  
}