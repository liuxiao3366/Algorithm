// LeetCode 0049：字母异位词分组
// 状态：待实现。请在完成后同步更新题解和题单进度。
#include <unordered_map>
#include <vector>
#include <map>
using namespace std;


class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
         // 新建map
        map<string,vector<string>> mp;
    
         // 遍历原本vector数组
        for(auto str:strs){
            // str 元素进行排序 作为key
            string key=str;
            sort(key.begin(),key.end());// bac,acb->abc
            //插入对应的key分组中
            mp[key].push_back(str);
        }
        //构造返回结果res
        vector<vector<string>> ans;

        for(auto it:mp){// it first, second
           ans.push_back(it.second);
        }

        //返回
        return ans;
    }
};