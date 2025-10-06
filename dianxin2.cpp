#include <iostream>
#include <vector>
#include <string>
using namespace std;
//最小交换次数使排列有序的问题,用（置换环）法求解
int main() {
    string s;  
    cin >> s;
    vector<int> pos(128);//pos[i]表示字符i的位置，包含所有ASCII字符
    string target="RGB";
    for(int i=0;i<3;i++){//i<target.size()
        pos[target[i]]=i;
    }
    vector<int> perm(3);//perm[i]表示输入字符串s的第i个字符的应该的排列顺序
    for(int i=0;i<3;i++){//i<s.size()
        perm[i]=pos[s[i]];
    }
    vector<bool> used(3,false);//used[i]表示第i个字符是否已经被使用
    int circule=0;
    for(int i=0;i<3;i++){//从第0个字符开始，如果该字符没有被使用过，则进行置换环
        if(!used[i]){
            circule++;
            int j=i;
            while(!used[j]){
                used[j]=true;
                j=perm[j];
            }
        }
    }
    int res = s.size()-circule;//最小交换次数
    cout << res << endl;
    return 0;
}

