#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //异序问题：.sort排序后作为键，单词为值
        unordered_map <string,vector<string>> map;

        for(auto s : strs){
            string key = s;
            sort(key.begin(),key.end());

            map[key].push_back(s);

        }

        //传入结果字符串二维数组
        vector<vector<string>> res;

        //遍历哈希表键值对
        for(auto [key,words] : map){
            res.push_back(words);
        }

        return res;
    }
};