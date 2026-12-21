class Solution {
public:
    bool judgeCircle(string moves) {
        int X=0,Y=0;
        for(int i=0;i<moves.size();i++){
            if(moves[i]=='U'){
                 X++;
            }
            else if(moves[i]=='D'){
                X--;
            }
            else if(moves[i]=='R'){
            Y++;}
            else if(moves[i]=='L'){
            Y--;
            }
        }
     return X==0 && Y==0;

    }
};
