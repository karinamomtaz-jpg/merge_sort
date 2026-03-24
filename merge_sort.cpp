#include <iostream>
using namespace std;
void mergeSort(int arr[],int l,int r,int temp[]) {
    if(l>=r)
        return;
    int m=(l+r)/2;
    mergeSort(arr,l,m,temp);
    mergeSort(arr,m+1,r,temp);
    int i=l,j=m+1,k=l;
    while(i<=m && j<=r) {
        if(arr[i]<arr[j])
        temp[k++]=arr[i++];
        else
        temp[k++]=arr[j++];
    }
    while(i<=m)
    temp[k++]=arr[i++];
    while(j<=r)
    temp[k++]=arr[j++];
    for(int x =l;x<= r; x++)
    arr[x]= temp[x];
}
int main() {
    int n;
    cin>>n;
    int* a=new int[n];
    for(int i=0;i<n;i++)
        cin>>a[i];
    int* temp=new int[n];
    mergeSort(a,0,n-1,temp);
    for(int i=0;i<n;i++)
    cout<<a[i]<<" ";
    delete[] a;
    delete[] temp;
}
