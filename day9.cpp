#include <iostream>
#include <vector>
using namespace std;
bool isPrime(int x){
    if (x <2)return false;
    for(int i = 2;i* i<=x;i++){
        if(x%i==0)return false;
    }
    return true;
}

int talentBurst(const std::vector<int>& arr) {
int n=arr.size();
vector<int> a(n + 2,1);

for(int i=1;i<=n;i++){
    a[i]=arr[i - 1];
    long long score=(long long)(a[i]+(isPrime(a[i])? a[i] : 0));
    

}
vector<vector<long long>>dp(n + 2,vector<long long>(n +2,0 ));
for(int len =1;len<=n;len++){
    for(int left =1;left + len -1<=n;left++){
        int right = left + len - 1;
        for(int k =left; k<=right;k++){
long long curr =
    dp[left][k - 1] +
    dp[k + 1][right] +
    (long long)(a[left - 1] + 2) * a[k] * (a[right + 1] + 2) +
    (isPrime(a[k]) ? a[k] : 0);
dp[left][right]=max(dp[left][right],curr);

        }
    }
}
    return (int)dp[1][n];
}

int main() {
    int n;
    std::cin >> n;

    std::vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }

    
    int result = talentBurst(arr);
    cout << talentBurst(arr) << endl;

    return 0;
}