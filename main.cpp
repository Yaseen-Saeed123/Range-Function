#include <iostream>
#include <vector>
using namespace std;
vector<int> range(int start, int end){
    int size = (end - start) + 1;
    vector<int> nums(size);
    for(int i = 0; i < size; i++){
        nums.at(i) = start;
        start++;
    }
    return nums;
}
int main() {
    // Test Function
    vector<int> nums = range(5, 12);
    for(int i: nums){
        cout << i << ' ';
    }
    // Output: 5 6 7 8 9 10 11 12 
    return 0;
}