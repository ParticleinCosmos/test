// #include <iostream>
// #include <vector>
// #include <climits>
// #include <algorithm>
// using namespace std;

// int main(){
//     int r,k,n;
//     cin>>r;
//     cin>>k;
//     cin>>n;
//     vector<int> cities(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin>>cities[i];
//     }
//     vector<int> cities_copy=cities;
//     sort(cities_copy.begin(),cities_copy.end());
//     for (int i = 0; i < n; i++)
//     {
//         int left = 
//     }
    

// }

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){
    int r,k,n;
    cin>>r;
    cin>>k;
    cin>>n;
    vector<int> cities(n);
    for (int i = 0; i < n; i++)
    {
        cin>>cities[i];
    }

    if (r==0)
    {
        
        int size=sizeof(cities)/sizeof(cities[0]);
        int min_cities = INT_MAX;
        int min_index;
        for (int i = 0; i < cities.size(); i++)
        {
            if(cities[i]<min_cities){
                min_cities = cities[i];
                min_index = i;
            }
        }


        
    // }
    // bool check(int )
    cout << 55 <<endl; 
}}