#include <iostream>
using namespace std;
int main()
{
    float percentage;
    int total;
    int S1,S2,S3,S4,S5;
    
    cout<<"Enter marks of Subject 1 :";
    cin>>S1;
    cout<<"Enter marks of Subject 2 :";
    cin>>S2;
    cout<<"Enter marks of Subject 3 :";
    cin>>S3;
    cout<<"Enter marks of Subject 4 :";
    cin>>S4;
    cout<<"Enter marks of Subject 5 :";
    cin>>S5;
    total= S1+S2+S3+S4+S5;
    percentage= total*100 ;
    
    cout<<"\n----------------Student Result Card--------------\n"<<endl;
    
    cout<<"Subject 1 :"<<S1<<"/100"<<endl;
    cout<<"Subject 2 :"<<S2<<"/100"<<endl;
    cout<<"Subject 3 :"<<S3<<"/100"<<endl;
    cout<<"Subject 4 :"<<S4<<"/100"<<endl;
    cout<<"Subject 5 :"<<S5<<"/100"<<endl;
    cout<<"\nTotal ="<<total<<"/500"<<endl;
    cout<<"Percentage ="<<(total*100)/500<<"%"<<endl;
    
    cout<<"\nAsif Hameed\nSap id : 82962";

    return 0;
}

