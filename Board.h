#include "Stack1.h"
#include "MStack.h"
#include <vector>

class Board{
    private:
        int move=1;
        int rows;
        int columns;
        int startx;
        int starty;
        int currentx;
        int currenty;
        int size;
        int numGridsExcluded;
        int numGridsIncluded;
        MStack moves;
        vector<vector<int>> matrix;
        Stack1 st1; 
        Stack1 st2;
    public:
        Board(int numRows, int numColumns, int x, int y,long int numGrids){
            rows=numRows;
            columns=numColumns;
            size=rows*columns;
            numGridsExcluded=numGrids;
            numGridsIncluded=size-numGridsExcluded;
            matrix.resize(numRows,vector<int>(columns));
            startx=x;
            starty=y;
            currentx=x;
            currenty=y;
            matrix[x][y]=move;
            st1.Push(x,y,"H");
            moves.Push("H",true);
        }
        void MoveA(){
            currentx-=1;
            currenty+=2;
            move++;
            matrix[currentx][currenty]=move;
            st1.Push(currentx,currenty,"A");
        }
        void MoveB(){
            currentx-=2;
            currenty-=1;
            move++;
            matrix[currentx][currenty]=move;
            st1.Push(currentx,currenty,"B");
        }
        void MoveC(){
            currentx+=1;
            currenty-=2;
            move++;
            matrix[currentx][currenty]=move;
            st1.Push(currentx,currenty,"C");
        }
        void MoveD(){
            currentx+=2;
            currenty+=1;
            move++;
            matrix[currentx][currenty]=move;
            st1.Push(currentx,currenty,"D");
        }
        void MoveE(){
            currentx-=2;
            currenty+=1;
            move++;
            matrix[currentx][currenty]=move;
            st1.Push(currentx,currenty,"E");
        }
        void MoveF(){
            currentx-=1;
            currenty-=2;
            move++;
            matrix[currentx][currenty]=move;
            st1.Push(currentx,currenty,"F");
        }
        void MoveG(){
            currentx+=2;
            currenty-=1;
            move++;
            matrix[currentx][currenty]=move;
            st1.Push(currentx,currenty,"G");
        }
        void MoveH(){
            currentx+=1;
            currenty+=2;
            move++;
            matrix[currentx][currenty]=move;
            st1.Push(currentx,currenty,"H");
        }
        bool IsOccupied(int x, int y){
            if(matrix[x][y]==-1){
                return true;
            }
            
            else if(matrix[x][y]>0){
                return true;
            }
            return false;

        }
        bool IsValidMove(int x, int y){
            if(x>=0 && x<rows && y>=0 && y<columns){
                if(!IsOccupied(x,y)){                 
                    return true;
                }
            }
            return false;
        }
        void SetBlockedCoord(int x, int y){
            matrix[x][y]=-1;
        }
        bool TryA(){
            if(0<=currentx-1 && currentx-1<=rows-1 && 0<=currenty+2 && currenty+2<=columns-1){
                if(!IsOccupied(currentx-1,currenty+2)){
                    moves.Push("A",true);
                    MoveA();
                    return true;
                }
            }
            moves.Push("A",false);
            if(st1.Peek()->lastMove=="A"){
                st1.AlterSuccess(true);
            }
            return false;
        }
        bool TryB(){
            if(0<=currentx-2 && currentx-2<=rows-1 && 0<=currenty-1 && currenty-1<=columns-1){
                if(!IsOccupied(currentx-2,currenty-1)){
                    moves.Push("B",true);
                    MoveB();
                    return true;
                }
            }
            moves.Push("B",false);
            if(st1.Peek()->lastMove=="B"){
                st1.AlterSuccess(true);
            }
            return false;
        }
        bool TryC(){
            if(0<=currentx+1 && currentx+1<=rows-1 && 0<=currenty-2 && currenty-2<=columns-1){
                if(!IsOccupied(currentx+1,currenty-2)){
                    moves.Push("C",true);
                    MoveC();
                    return true;
                }
            }
            moves.Push("C",false);
            if(st1.Peek()->lastMove=="C"){
                st1.AlterSuccess(true);
            }
            return false;
        }
        bool TryD(){
            if(0<=currentx+2 && currentx+2<=rows-1 && 0<=currenty+1 && currenty+1<=columns-1){
                if(!IsOccupied(currentx+2,currenty+1)){
                    moves.Push("D",true);
                    MoveD();
                    return true;
                }
            }
            moves.Push("D",false);
            if(st1.Peek()->lastMove=="D"){
                st1.AlterSuccess(true);
            }
            return false;
        }
        bool TryE(){
            if(0<=currentx-2 && currentx-2<=rows-1 && 0<=currenty+1 && currenty+1<=columns-1){
                if(!IsOccupied(currentx-2,currenty+1)){
                    moves.Push("E",true);
                    MoveE();
                    return true;
                }
            }
            moves.Push("E",false);
            if(st1.Peek()->lastMove=="E"){
                st1.AlterSuccess(true);
            }
            return false;
        }
        bool TryF(){
            if(0<=currentx-1 && currentx-1<=rows-1 && 0<=currenty-2 && currenty-2<=columns-1){
                if(!IsOccupied(currentx-1,currenty-2)){
                    moves.Push("F",true);
                    MoveF();
                    return true;
                }
            }
            moves.Push("F",false);
            if(st1.Peek()->lastMove=="F"){
                st1.AlterSuccess(true);
            }
            return false;
        }
        bool TryG(){
            if(0<=currentx+2 && currentx+2<=rows-1 && 0<=currenty-1 && currenty-1<=columns-1){
                if(!IsOccupied(currentx+2,currenty-1)){
                    moves.Push("G",true);
                    MoveG();
                    return true;
                }
            }
            moves.Push("G",false);
            if(st1.Peek()->lastMove=="G"){
                st1.AlterSuccess(true);
            }
            return false;
        }
        bool TryH(){
            if(0<=currentx+1 && currentx+1<=rows-1 && 0<=currenty+2 && currenty+2<=columns-1){
                if(!IsOccupied(currentx+1,currenty+2)){
                    moves.Push("H",true);
                    MoveH();
                    return true;
                }
            }
            moves.Push("H",false);
            if(st1.Peek()->lastMove=="H"){
                st1.AlterSuccess(true);
            }
            return false;
        }
        void TryNext(string whichMove){
            if(whichMove=="A"){
                TryB();
            }
            else if(whichMove=="B"){
                TryC();
            }
            else if(whichMove=="C"){
                TryD();
            }
            else if(whichMove=="D"){
                TryE();
            }
            else if(whichMove=="E"){
                TryF();
            }
            else if(whichMove=="F"){
                TryG();
            }
            else if(whichMove=="G"){
                TryH();
            }
            else{
                TryA();
            }
        }
        void TryNextAuto(){
            if(TryA()){
                return;
            }
            else{
                if(TryB()){
                    return;
                }
                else{
                    if(TryC()){
                        return;
                    }
                    else{
                        if(TryD()){
                            return;
                        }
                        else{
                            if(TryE()){
                                return;
                            }
                            else{
                                if(TryF()){
                                    return;
                                }
                                else{
                                    if(TryG()){
                                        return;
                                    }
                                    else{
                                        TryH();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        bool TryEnd(){
            if(currentx-1==startx && currenty+2==starty){
                return true;
            }
            else if(currentx-2==startx && currenty-1==starty){
                return true;
            }
            else if(currentx+1==startx && currenty-2==starty){
                return true;
            }
            else if(currentx+2==startx && currenty+1==starty){
                return true;
            }
            else if(currentx-2==startx && currenty+1==starty){
                return true;
            }
            else if(currentx-1==startx && currenty-2==starty){
                return true;
            }
            else if(currentx+2==startx && currenty-1==starty){
                return true;
            }
            else if(currentx+1==startx && currenty+2==starty){
                return true;
            }
            else{
                return false;
            }
        }
        bool IsDeadEnd(){
            if(st1.Peek()->IsDeadEnd==true){
                return true;
            }
            else if (IsValidMove(currentx-1, currenty+2)){
                return false;
            }  
            else if (IsValidMove(currentx-2, currenty-1)){
                return false;
            }  
            else if (IsValidMove(currentx+1, currenty-2)){
                return false;
            }
            else if (IsValidMove(currentx+2, currenty+1)){
                return false;
            }
            else if (IsValidMove(currentx-2, currenty+1)){
                return false;
            }  
            else if (IsValidMove(currentx-1, currenty-2)){
                return false;
            }  
            else if (IsValidMove(currentx+2, currenty-1)){
                return false;
            }  
            else if (IsValidMove(currentx+1, currenty+2)){
                return false;
            }
            else{
                st1.AlterSuccess(true);
                return true;
            }  
        }
        void GoBack(){
            if(move==1){
                return;
            }
            else{
                if(st1.Peek()->lastMove=="H"){
                    int oldx=currentx;
                    int oldy=currenty;
                    st1.Pop();
                    for(int i=0;i<8;i++){
                        moves.Pop();
                    }
                    st1.AlterSuccess(true);
                    currentx=st1.Peek()->datax;
                    currenty=st1.Peek()->datay;
                    move--;
                    matrix[oldx][oldy]=0;
                }
                else{
                    int oldx=currentx;
                    int oldy=currenty;
                    st1.Pop();
                    moves.AlterSuccess(false);
                    currentx=st1.Peek()->datax;
                    currenty=st1.Peek()->datay;
                    move--;
                    int tempx=st1.Peek()->datax;
                    int tempy=st1.Peek()->datay;
                    while(moves.Peek()->move!="H"){
                        TryNext(moves.Peek()->move);
                        if(st1.Peek()->datax != tempx || st1.Peek()->datay != tempy){
                            matrix[oldx][oldy]=0;
                            return;
                        }
                    }
                    for(int i=0;i<8;i++){
                        moves.Pop();
                    }
                    st1.AlterSuccess(true);
                    matrix[oldx][oldy]=0;
                }
            }
        }
        void PrintBoard(ofstream& output){
            string pluses="";
            for(int w=0;w<columns;w++){
                pluses+="+--";
            }
            pluses+="+";
            for(int i=0;i<rows;i++){
                output<<pluses<<endl;
                for(int j=0;j<columns;j++){
                    output<<"|";
                    if(matrix[i][j]>=10){
                        output<<matrix[i][j];
                    }
                    else if(matrix[i][j]<10 && matrix[i][j]>0){
                        output<<" "<<matrix[i][j];
                    }
                    else if(matrix[i][j]==0){
                        output<<"  ";
                    }
                    else{
                        output<<"XX";
                    }
                }
                output<<"|"<<endl;
            }
            output<<pluses<<endl;
        }
        void FindClosedTour(ofstream& output){
            while(move<=numGridsIncluded){
                if(move==1 && st1.Peek()->IsDeadEnd==true){
                    output<<"A closed tour does not exist!"<<endl;
                    return;
                }
                while(!IsDeadEnd()){
                    TryNextAuto();
                }
                if(move==numGridsIncluded){
                    if(TryEnd()){
                        output<<"A closed tour exists!"<<endl<<endl;
                        PrintBoard(output);
                        return;
                    }
                }
                
                if(IsDeadEnd()){
                    GoBack();
                }
                    

            }
        }
        
        
            
};