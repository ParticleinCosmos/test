#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

bool zhishu(long long int a){
    if (a<2)
    {
        return false;
    }
    if (a<=3)
    {
        return true;
    }
    if (a%2==0||a%3==0)
    {
        return false;
    }
    if (a>5)
    {
        long long int sqra =sqrt(a)+1;
        for (long long int i = 2; i < sqra; i+=2)
        {
            if (a%i==0)
            {
                return false;
            }
            
        }
        
    }
    return true;       
}

bool stable(long long int a){
    string num = to_string(a);
    int size = num.size();
    for (int i = 1; i < size; i++)
    {
       if(num[i]<num[i-1]) return false;
    }
    return true;
}

int main(){
    long long int a;
    cin>>a;
    if (a==1)
    {
        cout<<-1<<endl;
    }
    
    for (long long int i = a; i >=1; i--)
    {
        if(stable(i)){
            string s = to_string(i);
            int sum=0;
            for (int j = 0; j < s.size(); j++)
            {
                sum+= int(s[j]-'0');
            }
            
            if(zhishu(sum)){
                cout << i <<endl;
                break;
            }
        }
    }
    
    return 0;
}