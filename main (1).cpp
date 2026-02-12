/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;
int main ()
{
 // first part
 int c,l;
 int x,y,z;
 x=2;
 y=5;
 z=3;
 for(l=1;l<=2;l++)//lines =2
 { 
     for(c=1;c<=x;c++)//first space
     {
      cout<<" ";
  }
  for(c=1;c<=y;c++)//first stars
  {
   cout<< "*";
  }
  for(c=1;c<=z;c++)//second space
  {
   cout << " ";
  }
   for(c=1;c<=y;c++)//second stars
  {
   cout<< "*";
  }
  cout <<"\n";//new line
  x=x-1;
  y=y+2;
  z=z-2;
  
  
  
 }
 cout <<"*****************\n";
 
 //secont part
 
//in the first part ,
int space,stars;
space=0;
stars=17;
 
 for(l=1;l<=9;l++)
 {   https://www.onlinegdb.com/online_c++_compiler#tab-stdin
    for(c=1;c<=space;c++)//space
    {
     cout <<" ";
    }
    for(c=stars;c>=1;c--)//stars
    {
     cout << "*";
    }
  cout <<"\n"; //new line
  space=space+1;
  stars=stars-2;
 }
  
}