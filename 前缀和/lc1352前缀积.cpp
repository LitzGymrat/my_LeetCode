#include <iostream>
#include <vector>
using namespace std;

//每次都要计算：太慢
//尽可能维护起来
//前缀积：遇到零重置

class ProductOfNumbers {
private:
    vector<int> list;
public:
    ProductOfNumbers() {
        list = {1};
    }
    
    void add(int num) {
        if(num == 0){
            //遇到零，前面的前缀积都没用了，重新开始
            list = {1};
        }
        else{
            //新的前缀积放进去
            list.push_back(list.back() * num);
        }
    }
    
    int getProduct(int k) {
        //看k是否长于有效数字
        if(k > list.size() - 1){
            //多余有效的list长度，说明覆盖到了有零的，直接返回零
            return 0;
        }
        else{
            return list[list.size() - 1] / list[list.size() - 1 - k];
        }
        
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */