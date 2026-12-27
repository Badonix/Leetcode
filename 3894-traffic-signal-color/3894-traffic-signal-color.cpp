class Solution {
public:
    string trafficSignal(int timer) {
        string answ;
       if(timer == 0){
            answ = "Green";
       } else if(timer == 30){
            answ = "Orange";
       } else if(timer <= 90 && timer > 30){
            answ = "Red";
       }else{
            answ = "Invalid";
       }
       return answ;
    }
};