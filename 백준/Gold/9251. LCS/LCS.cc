#include <iostream>
#include <vector>
#include <string>
using namespace std;

int table[1001][1001];

int main(){
    string seq1;
    string seq2;

    cin >> seq1;
    cin >> seq2;

    for(int i = 1; i <= seq1.size(); i++){
        for(int j = 1; j <= seq2.size(); j++){
            // 같은 경우에
            if(seq1[i - 1] == seq2[j - 1]){
                table[i][j] = table[i - 1][j - 1] + 1;
            }
            // 다른 경우에 
            else{
                table[i][j] = max(table[i - 1][j], table[i][j - 1]);
            }
        }
    }

    cout << table[seq1.size()][seq2.size()];
    return 0;
}