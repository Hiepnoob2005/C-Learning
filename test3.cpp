//  #include <iostream>
//  #include <algorithm>
//  #include <array>
//  #include <vector>
//  #include <cmath>
//  using namespace std;
//  int firstpos(int a[],int l,int r,int x){
//     int res=-1;
//     while (l<=r){
//         int mid=(l+r)/2;
//         if (a[mid]==x){
//             res=mid;
//             return 1;
//         }
//         else if (a[mid]>x){
//             r=mid-1;
//         }
//         else {
//             l=mid-1;
//         }
//     }
//     return 0;
//  }
//  const int mod = 10000000;
//  int n1=10000000;
//  bool arr[mod];
//  int barr[mod];
//  void sangnto (){
    
//     for (int i(0);i<n1;i++){
//         arr[i]=true ;
//     }
//     arr[0]=arr[1]=false;
//     for (int i(2);i<=sqrt(n1 );i++){
//         for (int j=i*i;j<=n1;j+=i ){
//            if (arr[i]==true){
//             arr[j]= false;
//            }
//         }
//     }
//  }
//  int main(){
//     string s="";
//     s+='a';
//     char s1[100];
    
//     for (int i(0);i<s.size();i++){
//         s1+=(char)s[i];
//     }
//     cout<<s1;
//     // int n;
//     // cin>>n;
//     // pair <int,int> arr[n];
//     // for (int i(0);i<n;i++){
//     //     cin>>arr[i].first;
//     //     arr[i].second = i;
//     // }
//     // sort (arr,arr+n);
//     // for (int i(0);i<n;i++){
//     //     cout<<arr[i].first<<" "<<arr[i].second;
//     //     cout<<endl;
//     // }
//     // int n;
//     // cin>>n;
//     // sangnto();
//     // for (int i(0);i<=n;i++){
//     //     if (arr[i]==true){
//     //         cout<<i<<" ";
//     //     }

//     // }
//     // int n,k;
//     // cin>>n>>k;
//     // int arr[n];
//     // for (int i(0);i<n;i++){
//     //     cin>>arr[i];
//     // }
//     // sort (arr,arr+n);
//     // for (int i(0);i<n;i++){
//     //     int res = firstpos(arr,i+1,n-1,arr[i]+k);
//     //     cout<<res<<" ";
//     // }

//    /* pair <int,int> arr[n];
//     for (int i(0);i<n;i++){
//         cin>>arr[i].first>>arr[i].second;
//     }
//     sort (arr,arr+n);
//     int time = arr[0].first+arr[0].second;
//     for (int i(1);i<n;i++){
//         int changetime =max(time,arr[i].first);
//         time=changetime+arr[i].second;
//     }
//     cout<<time;*/

//  } 
#include<iostream>
#include<fstream>
#include<vector>
#include<cstring>
#include<algorithm>
#include<iomanip>
#include <string>
using namespace std;
struct Player {
    char name[16];
    int numAssists, numGoals;
};
const int MAX_PLAYERS=100;
Player players[MAX_PLAYERS];
int n=0;
void input( const string & filename ){
    ifstream inFile(filename);
    if (!inFile) {
        cerr << "Error opening file " << filename << endl;
        return;
    }
     string header;
    getline(inFile, header);
    
    string token;
    while(getline(inFile, token,',')){
        strcpy(players[n].name, token.c_str());
        getline(inFile, token,',');
        players[n].numAssists=stoi(token);
        getline(inFile, token,'\n');
        players[n].numGoals=stoi(token);
        n++;
    }
    inFile.close();
}
void display(){
    cout<<left<<setw(20)<<"Name"
        <<setw(10)<<"Assists"
        <<setw(10)<<"Goals"<<endl;
    cout<<string(40,'-')<<endl;
    for(int i=0; i<n; i++){
        cout<<left<<setw(20)<<players[i].name
            <<setw(10)<<players[i].numAssists
            <<setw(10)<<players[i].numGoals<<endl;
    }
}
int main(){
    string filename= "input.txt";
    input(filename);
    int choice;
    do {
        cout << "\nPlayer Inventory Management System\n";
        cout << "1. Display Inventory\n";
        cout << "2. Add a New Player\n";
        cout << "3. Remove Player\n";
        cout << "4. Update Player\n";
        cout << "5. Find Best Player\n";
        cout << "6. Update Database\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: display(); break;
            // case 2: addPlayer(); break;
            // case 3: removePlayer(); break;
            // case 4: updatePlayer(); break;
            // case 5: {
            //     Player best=findBestPlayer(); 
            //     cout<<"Best Player: "<<best.name
            //         <<"| Assists: "<<best.numAssists
            //         <<"| Goals: "<<best.numGoals<<endl;    
            //     break;
            // }
            // case 6: updateDatabase(filename); break;
            // case 7: cout << "Exiting program.\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 7);
    return 0;
}   