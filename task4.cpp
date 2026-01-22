#include<iostream>
#include <climits>
using namespace std;

int main(){
    int size;
    cout<<"input size: ";
    cin>>size;
    int arr1[size];
    int arr2[size];

cout<<"For array 1"<<endl;
for(int i=0;i<size;i++){
cin>>arr1[i];
}

cout<<"For array 2"<<endl;
for(int i=0;i<size;i++){
    cin>>arr2[i];
}

int k[size];
for(int i=0;i<size;i++){
k[i]=arr1[i];
arr1[i]=arr2[i];
arr2[i]=k[i];
}
cout<<"OUTPUT"<<endl;
for(int i=0;i<size;i++){
cout<<arr2[i]<<endl;
}
int high=arr1[0];
for(int i=0;i<size;i++){
    if(arr1[i]>high){
        high=arr1[i];
    }
}
cout<<"Highest in array 1 after swapping is "<<high<<endl;
int max1 = INT_MIN, max2 = INT_MIN;

for(int i = 0; i < size; i++){
    if(arr2[i] > max1){
        max2 = max1;
        max1 = arr2[i];
    }
    else if(arr2[i] > max2 && arr2[i] != max1){
        max2 = arr2[i];
    }
}

cout << "Second largest in array 2 after swapping is " << max2 << endl;

int unique = arr1[0];
bool found = false;
for(int i=0;i<size;i++){
    int count = 0;
    for(int j=0;j<size;j++){
        if(arr1[i] == arr1[j]) count++;
    }
    if(count == 1){
        unique = arr1[i];
        found = true;
        break;
    }
}
cout << "Unique element in array 1 after swapping is " << unique << endl;



    return 0;
}
