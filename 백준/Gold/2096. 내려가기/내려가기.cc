#include<iostream>
#include<algorithm>
using namespace std;

int min_score[3];
int max_score[3];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for(int i = 0; i < n; i++){
        int a, b, c;
        cin >> a >> b >> c;

        if(i == 0){
            min_score[0] = a;
            min_score[1] = b;
            min_score[2] = c;
        
            max_score[0] = a;
            max_score[1] = b;
            max_score[2] = c;    
        }
        else{
            int temp0 = min_score[0];
            int temp1 = min_score[1];
            int temp2 = min_score[2];

            temp0 = min(min_score[0], min_score[1]) + a;
            temp1 = min({min_score[0], min_score[1], min_score[2]}) + b;
            temp2 = min(min_score[1], min_score[2]) + c;

            min_score[0] = temp0;
            min_score[1] = temp1;
            min_score[2] = temp2;
            
            
            
            temp0 = max(max_score[0], max_score[1]) + a;
            temp1 = max({max_score[0], max_score[1], max_score[2]}) + b;
            temp2 = max(max_score[1], max_score[2]) + c;

            max_score[0] = temp0;
            max_score[1] = temp1;
            max_score[2] = temp2;
        }

    }

    cout << max({max_score[0], max_score[1], max_score[2]}) << " " ;
    cout << min({min_score[0], min_score[1], min_score[2]});

    return 0;
}