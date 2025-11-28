#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int n,arr[n];
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr, arr+n);
    int r=1;
    for(int i=0;i<n;i++){
        if(r<arr[i])
            break;
        r+=arr[i];
    }
    cout<<r;
    return 0;
}
