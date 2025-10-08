#include <fstream>
#include "Board.h"

int main() {
    
    ofstream output("output.txt");

    int rows;
    int columns;
    int x;
    int y;
    int numGridsExcluded;

    cin>>rows;
    cin>>columns;
    cin>>x;
    cin>>y;
    cin>>numGridsExcluded;


    Board board(rows,columns,x,y,numGridsExcluded);
    for(int i=0;i<numGridsExcluded;i++){
        cin>>x;
        cin>>y;
        board.SetBlockedCoord(x,y);
    }

    board.FindClosedTour(output);



    

    
    output.close();

    return 0;

}