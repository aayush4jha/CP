#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        string s=to_string(n);
        int len=s.size();
        int ans=len;
        for(int i=0;i<len;i++){
            for(int j=i+1;j<len;j++){
                if((s[i]=='0' && s[j]=='0') || (s[i]=='2' && s[j]=='5') || (s[i]=='5' && s[j]=='0') || (s[i]=='7' && s[j]=='5')){
                    ans=min(ans, len-i-2);
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}