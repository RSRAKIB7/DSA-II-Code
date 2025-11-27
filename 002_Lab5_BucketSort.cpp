#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void bucketsort(float arr[], int n){
    vector<float> buckets[n];
    for(int i=0;i<n;i++){
        int boxnumber = (int) arr[i]*10;
        buckets[boxnumber].push_back(arr[i]);
    }
    for(int i=0;i<n;i++){
        sort(buckets[i].begin(), buckets[i].end());
    }
    int idx = 0;
    for (int i = 0; i < n; i++) {
        copy(buckets[i].begin(), buckets[i].end(), arr + idx);
        idx += buckets[i].size();
    }
}
int main(){
    float arr[] = {0.78, 0.17, 0.39, 0.26, 0.72, 0.94, 0.21, 0.12, 0.23, 0.68};
    int n = 10;
    bucketsort(arr,n);
    int m = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<m;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}