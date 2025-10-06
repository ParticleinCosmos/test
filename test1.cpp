#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){
    int k,n;
    cin>>k;
    cin>>n;
    vector<int> node_scores(n),sum_score(n,INT_MIN);

    for (int i = 0; i < n; i++)
    {
        cin>>node_scores[i];
    }
    sum_score[0]=node_scores[0];
    
    for (int i = 1; i < n; i++)
    {
        int sum=INT_MIN;
        for (int j = i-k; j < i; j++)
        {
            if(j>=0){
            if (sum_score[j]>sum)
            {
                sum=sum_score[j];
            }   
        }
         
        }
        sum_score[i]=sum+node_scores[i];    
    }
    cout<<sum_score[n-1]<<endl;
    return 0;   
}