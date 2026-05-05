#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

void solution(){
    int size;
    cin >> size;

    vector<int>sticks(size);
    for(int i = 0; i < size; i++){
        cin >> sticks[i];
    }

    sort(sticks.begin(), sticks.end());

    long long minOperationCost = 0;
    int median = sticks[size / 2];

    for(int num : sticks){
        minOperationCost += (long long)abs(num - median);
    }

    cout << minOperationCost << endl;

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int test_cases = 1;
    // cin >> test_cases
    while(test_cases--){
        solution();
    }
}