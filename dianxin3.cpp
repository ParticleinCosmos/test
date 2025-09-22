// 3）四名运动员同时在一个环形跑道上比赛，求甲的名次，保证总距离各不相同，不会出现并列名次。
// 输入格式：4行，每行两个整数：已完成圈数 × 当前所在圈内距离起点的距离（保证每个位置不同）
// 甲是第一行，乙第二行，丙第三行，丁第四行。输出：甲的名次（1~4）
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    vector<pair<int,int>> runner(4),sorted(4);
    for(int i=0;i<4;i++){
        cin>> runner[i].first>>runner[i].second;
    }

    sorted=runner;
    //对第一列降序，如果第一列的相等再对第二列降序
    sort(sorted.begin(),sorted.end(),[](const pair<int,int> &a,const pair<int,int> &b){
        if(a.first != b.first){
            return a.first>b.first;//“大的在前”，也就是降序排列
        }
        return a.second>b.second;
    });

    //在排序之后的列表中找到原始甲的位置
    for(int i=0;i<4;i++){
        if(sorted[i]==runner[0]){//使用==比较pair是合法的，C++中pair默认支持字典序比较
            cout<<i+1<<endl;
            break;
        }
    }
    return 0;
}