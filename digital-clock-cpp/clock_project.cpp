#include<iostream>
#include<windows.h>
using namespace std;
int main() {
    // variables 
    int h=0, m=0, s=0;
    cout<<"Enter hours, minutes and seconds: ";
    cin >> h >> m >> s;
 while(true)
    {
   system("clc");
   if(s>59)
   {
    m++; 
    s=0; 
   }
   if(m>59)
   {
    h++; 
    m=0; 
    
   }
   if(h>23)
   {
    h=0;
   }
cout<<h<<":"<<m<<':'<<s;
     s++;
        Sleep(900);
    }
    return 0;
}