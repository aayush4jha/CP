#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> a(n);
        long long countZero=0;
        long long countOne=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(a[i]==0){
                countZero++;
            }
            else if (a[i]==1){
                countOne++;
            }
        }
        cout<<countOne * (1LL<<countZero)<<endl;
    }
    return 0;
}