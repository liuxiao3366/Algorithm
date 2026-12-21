#include <unordered_map>
#include <vector>

using namespace std;



class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        // //1 暴力 for循环
        // for (int i = 0; i < n; i++) {
        //     for (int j = i + 1; j < n; j++) {
        //         if (nums[i] + nums[j] == target) 
        //             return {i, j};
                
        //     }
        // }

        //2 排序双指针
        vector<pair<int, int>> arr;// first 数组原本值，second 数组原本下标
        for (int i = 0; i < n; i++) {
            arr.push_back({nums[i], i});//赋值
        }

        //排序
        sort(arr.begin(), arr.end());
        //双指针
        int left = 0, right = n - 1;
        while (left < right) {
            int sum = arr[left].first + arr[right].first; //值相加
            if (sum == target) {
                return {arr[left].second, arr[right].second};//返回下标
            } else if (sum < target) {
                left++;
            } else {
                right--;
            }
        }

        return {};
    }
};