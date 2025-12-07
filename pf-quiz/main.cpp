#include<iostream>
using namespace std;
int main()
{
    int memN,fees,premiumC=0;
    int total=0;
    cout<<"enter number of members:";
    cin>>memN;
    for(int i=1;i<=memN;i++)
    {
        cout<<"enter fees of member"<<i<<"is:"<<endl; 
        cin>>fees;
        total=total+fees;
        if(fees>3200)
        {
            cout<<"PREMIUM MEMBERS"<<endl;
            premiumC++;
        }
    }
    cout<<"THE TOTAL FEES IS:"<<total<<endl; ;
    cout<<"number of premiums are:"<<premiumC<<endl;
    return 0;
}