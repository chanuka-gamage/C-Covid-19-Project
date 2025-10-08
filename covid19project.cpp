#include<iostream>
using namespace std;

//26th December 2020 to 29th December 2020 Data-----------------

string Date[4]={"Dec26","Dec27","Dec28","Dec29"};
string Country[3]={"Sri Lanka","Malaysia","Singapore"};
int arr[4][3]={{598,635,102},
               {674,796,134},
               {549,894,127},
               {453,925,142}};


//--Number of new cases in each country--------------

//int new_cases(){
int sum=0;
void countrysum(){
for(int j=0;j<3;j++){
        cout<<Country[j]<<" : ";
    for(int i=0;i<4;i++){
        sum=sum+arr[i][j];
    }
    cout<<sum;
cout<<endl;
sum=0;
}
cout<<endl;
//}
}
//--Number of new  cases in each Date-------------------
int sums=0;
void datesum(){

for(int i=0;i<4;i++){
        cout<<Date[i]<<" : ";
    for(int j=0;j<3;j++){
        sums=sums+arr[i][j];
    }
    cout<<sums;
cout<<endl;
sums=0;
}
cout<<endl;
cout<<endl;
}

//--Identified in specific date in a particular country-----
void normal(){
for(int i=0;i<4;i++){
        cout<<Date[i]<<" : "<<endl;
    for(int j=0;j<3;j++){
       cout<<Country[j]<<" : ";
        cout<<arr[i][j]<< " "<<endl;
    }

cout<<endl;
}
cout<<endl;
cout<<endl;
}

//----Highest reported Case record-------------------
int maxx = arr[0][0];
void maxi(){

for(int i=0;i<4;i++){
    for(int j=0;j<3;j++){
       if(maxx<arr[i][j]){
       maxx=arr[i][j];
    }
    }
 cout<<endl;
}
cout<<"Maximum number : "<<maxx;
cout<<endl;
cout<<endl;
}
int dateindex, countryindex;
string da;
string co;
// -------Q3---------------------------------
void number3(){

cout<<"Enter the Date : ";
cin>>da;
cin.ignore();
cout<<"Enter The Country (Sri Lanka,Malaysia or Singapore : ";
getline(cin,co);


for(int i=0;i<4;i++){
        if(da==Date[i]){
                dateindex=i;
                }
}


        for(int j=0;j<3;j++){
        if(co==Country[j]){
            countryindex=j;
            }
        }

cout<<arr[dateindex][countryindex];
}

//----------Lowweest report case------------------
int minn = arr[0][0];
void lowi(){

for(int i=0;i<4;i++){
    for(int j=0;j<3;j++){
       if(minn>arr[i][j]){
       minn=arr[i][j];
    }
    }
 cout<<endl;
}
cout<<"Minimum number : "<<minn;
cout<<endl;
cout<<endl;
}
//--Total number of COVID 19---------------------------
int sumww=0;
void totsum(){

for(int i=0;i<4;i++){
    for(int j=0;j<3;j++){
        sumww=sumww+arr[i][j];    }
}
cout<<"Total number of COVID 19 : "<<sumww;
}

int main(){
    int choice;
    do{
        cout<<"1.Number of new cases in each country"<<endl;
        cout<<"2.Number of new cases in each date "<<endl;
        cout<<"3. Number of new cases identified in a soecific date in a particular country  "<<endl;
        cout<<"4.Highest reported case record   "<<endl;
        cout<<"5.Lowest report case Record   "<<endl;
        cout<<"6.Total number of COVID -19 new cases in between Dec26 and Dec29   "<<endl;
        cout<<"7.Exit the program  "<<endl;
        cout<<endl;
        cout<<"Enter the number : ";
        cin>>choice;

        switch(choice){
    case 1:
         countrysum();break;
        case 2:
              datesum();break;
        case 3:
             number3();break;
        case 4:
             maxi();break;
        case 5:
             lowi();break;
        case 6:
            totsum();break;
        case 7:
            cout<<" Your Exit the program";break;
        default:
            cout<<"Your account is inva;id";
        }
        cout<<endl;

            }while(choice!=7);






        }





