class Solution {
public:
    int secondHighest(string s) {
        int arr[10];
        for(int i = 0; i < 9; i++){
            arr[i] = 0;
        }
        for(char c : s){
            if(isdigit(c)){
                arr[c-'0']++;
            }
        }
        bool f = false;
        for(int i = 9; i >= 0; i--){
            if(f && arr[i] != 0) return i;
            if(arr[i]) f = true;
        }
        return -1;
    }
};