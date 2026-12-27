class Solution {
public:
    string trafficSignal(int timer) {
        string x = "Invalid";
        string i = "Green";
        string j = "Orange";
        string k = "Red";

        if(timer==0)return i;
        else if(timer==30) return j;
        else if(timer>30 && timer<=90) return k;
        else return x;
    }
};