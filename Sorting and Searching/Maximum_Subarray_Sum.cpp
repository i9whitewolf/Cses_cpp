#include <iostream> // for input and output
#include <climits> // for INT_MIN
#include <algorithm> // for max function

using namespace std; 

int main() {
    int size;
    long long currentSum = 0, maxSum = LONG_MIN, number;
    cin >> size;
    for(int i = 0; i < size; i++){
        cin >> number;
        currentSum = max(number, currentSum + number);
        maxSum = max(maxSum, currentSum);
    }
    cout << maxSum << endl;
    return 0;
}