#include<iostream>
usingnamespace std;
int main()
{
    float BS,DA,HRA,GS,PF,NS;
    cout<<"ENTER THE BASIC SALLARY";
    cin>>BS;
    DA = BS*.25;
    HRA = BS*.15;
    GS = BS+DA+HRA;
    PF = GS*.10;
    NS = GS - PF;
    cout<<NS;

    return 0;
}
