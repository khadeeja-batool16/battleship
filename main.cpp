#include <iostream>
#include <iomanip>
#include<fstream>
#include<ctime>
#include<cstdlib>

using namespace std;
const int rows=10;
const int cols=10;
struct Battleship1 {
    char board1[rows][cols];

};
struct Battleship2 {
    char board2[rows][cols];

};
void showMenu() {
    cout<<"-----------------------------------"<<endl;
    cout<<"         BATTLESHIP GAME"<<endl;
    cout<<"-----------------------------------"<<endl;
    cout<<" 1. DISPLAY PLAYER 1's BOARD "<<endl;
    cout<<" 2. PLACE SHIPS ON PLAYER 1's BOARD "<<endl;
    cout<<" 3. DISPLAY COMPUTER's BOARD"<<endl;
    cout<<" 4. PLACE SHIPS ON COMPUTER's BOARD "<<endl;
    cout<<" 5. PLAYER 1 AND COMPUTER ATTACKS TURN BY TURN"<<endl;
    cout<<" 6. SAVING THE GAME AND LOADING IT IN BINARY FILES"<<endl;
    cout<<" 0. EXIT THE GAME"<<endl;
}

void newGame(Battleship1 *ship) {
    for (int i=0;i<rows;i++) {

        for (int j=0;j<cols;j++) {

            (*ship).board1[i][j]='_';
        }
    }


}

void newGame2(Battleship2 *ships) {


    for (int i=0;i<rows;i++) {

        for (int j=0;j<cols;j++) {

            (*ships).board2[i][j]='_';
        }
    }


}

void printBoard1(const Battleship1 *ship) {
    cout<<"-----PLAYER 1 BOARD DISPLAYED-----"<<endl;
    cout<<"  ";
    for (int i=0;i<cols;i++) {

        cout<<setw(3)<<i;
    }
    cout<<endl;


        for (int i=0;i<rows;i++) {

            cout<<setw(3)<<i;
            for (int j=0;j<cols;j++) {

                cout<<setw(3)<<(*ship).board1[i][j];
            }
            cout<<endl;
        }
    }
void printBoard2(const Battleship2 *ships) {
    cout<<"-----COMPUTER BOARD DISPLAYED-----"<<endl;
    cout<<"  ";
    for (int i=0;i<cols;i++) {

        cout<<setw(3)<<i;
    }
    cout<<endl;

    for (int i=0;i<rows;i++) {

        cout<<setw(3)<<i;
        for (int j=0;j<cols;j++) {

            if ((*ships).board2[i][j]=='P' || (*ships).board2[i][j]=='Q' || (*ships).board2[i][j]=='R'  || (*ships).board2[i][j]=='S' || (*ships).board2[i][j]=='T'){
                cout<<setw(3)<<"_";
            }
            else {
                cout<<setw(3)<<(*ships).board2[i][j];
            }

        }
        cout<<endl;
    }
}
void shipSize() {
    cout<<" 1.(P)"<<endl;
    cout<<" 2.(QQ)"<<endl;
    cout<<" 3.(RRR)"<<endl;
    cout<<" 4.(SSSS)"<<endl;
    cout<<" 5.(TTTTT)"<<endl;
}
void addShips1(Battleship1 *ship) {
    cout<<"-----PLAYER 1 IS ADDING SHIPS-----"<<endl;
    cout<<"only 6 ships are allowed"<<endl;
    int choice=-1;
    int count=0;

    while (choice != 0 && count<6) {
        shipSize();

        cout << "select ship size: ";
        cin >> choice;
        switch (choice) {
            case 1: {
                int x,y;
                cout<<"enter x(row) coordinate:"<<endl;
                cin>>x;
                cout<<"enter y(col) coordinate:"<<endl;
                cin>>y;
                if (x >= 0 && x < rows && y >= 0 && y < cols) {

                    if ((*ship).board1[x][y] == '_') {
                        (*ship).board1[x][y] = 'P';
                        count++;
                        printBoard1(ship);
                    }
                    else {
                        cout << "ship is already at this position" << endl;
                    }

                }
                else {
                    cout << "Invalid position" << endl;
                }

                break;
            }
            case 2: {
                int m,n;
                string position;
                cout<<"enter m(starting row) coordinate:"<<endl;
                cin>>m;
                cout<<"enter n(starting col) coordinate:"<<endl;
                cin>>n;

                cout<<"horizontal or vertical direction?"<<endl;
                cin>>position;
                if (position=="horizontal" || position=="HORIZONTAL") {
                    if (m >= 0 && m < rows && n >= 0 && n+1 < cols ) {
                        if ((*ship).board1[m][n] == '_' &&
                         (*ship).board1[m][n+1] == '_') {

                            for (int i = 0; i < 2; i++) {
                                (*ship).board1[m][n+i] = 'Q';
                            }
                            count++;
                            printBoard1(ship);
                         }
                        else {
                            cout<<"ship is already placed at this position"<<endl;
                        }
                    }

                    else {
                        cout << "Invalid position!" << endl;
                    }
                }

                if (position=="vertical" || position=="VERTICAL"){

                    if (m >= 0 && m+1 < rows && n >= 0 && n < cols ) {
                        if ( (*ship).board1[m][n] == '_' &&
                         (*ship).board1[m+1][n] == '_') {

                            for (int i = 0; i < 2; i++) {
                                (*ship).board1[m+i][n] = 'Q';
                            }
                            count++;
                            printBoard1(ship);
                         }
                        else {
                            cout<<"ship is already placed at this position"<<endl;
                        }

                    }

                    else {
                        cout << "Invalid position!" << endl;
                    }
                }
                break;
            }


            case 3: {
                int o,p;
                string position;
                cout<<"enter o(starting row) coordinate:"<<endl;
                cin>>o;
                cout<<"enter p(starting col) coordinate:"<<endl;
                cin>>p;

                cout<<"horizontal or vertical"<<endl;
                cin>>position;
                if (position=="horizontal" || position=="HORIZONTAL") {
                    if (o >= 0 && o < rows && p >= 0 && p+2  < cols) {

                        if ((*ship).board1[o][p] == '_' &&
                            (*ship).board1[o][p+1] == '_' &&
                            (*ship).board1[o][p+2] == '_') {

                            for (int i = 0; i < 3; i++) {
                                (*ship).board1[o][p+i] = 'R';
                            }
                            count++;
                            printBoard1(ship);
                            }
                        else {
                            cout << "ship is already at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }
                }


                if (position=="vertical" || position=="VERTICAL"){

                    if (o >= 0 && o+2  < rows && p >= 0 && p < cols) {

                        if ((*ship).board1[o][p] == '_' &&
                            (*ship).board1[o+1][p] == '_' &&
                            (*ship).board1[o+2][p] == '_') {

                            for (int i = 0; i < 3; i++) {
                                (*ship).board1[o+i][p] = 'R';
                            }
                            count++;
                            printBoard1(ship);
                            }
                        else {
                            cout << "ship is already placed at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }

                }
                break;
            }
            case 4: {
                int q,r;
                string position;
                cout<<"enter q(starting row) coordinate:"<<endl;
                cin>>q;
                cout<<"enter r(starting col) coordinate:"<<endl;
                cin>>r;

                cout<<"horizontal or vertical"<<endl;
                cin>>position;
                if (position=="horizontal"|| position=="HORIZONTAL") {
                    if (q >= 0 && q< rows && r >= 0 && r+3 < cols) {

                        if ((*ship).board1[q][r] == '_' &&
                            (*ship).board1[q][r+1] == '_' &&
                            (*ship).board1[q][r+2] == '_' &&
                            (*ship).board1[q][r+3] == '_') {

                            for (int i = 0; i < 4; i++) {
                                (*ship).board1[q][r+i] = 'S';
                            }
                            count++;
                            printBoard1(ship);
                            }
                        else {
                            cout << "ship is already at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }

                }
                if (position=="vertical" || position=="VERTICAL"){
                    if (q >= 0 && q+3 < rows && r >= 0 && r < cols) {

                        if ((*ship).board1[q][r] == '_' &&
                            (*ship).board1[q+1][r] == '_' &&
                            (*ship).board1[q+2][r] == '_' &&
                            (*ship).board1[q+3][r] == '_') {

                            for (int i = 0; i < 4; i++) {
                                (*ship).board1[q+i][r] = 'S';
                            }
                            count++;
                            printBoard1(ship);
                            }
                        else {
                            cout << "ship is already placed at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }


                    break;
                }
            }
            case 5: {
                int s,t;
                string position;
                cout<<"enter q(starting row) coordinate:"<<endl;
                cin>>s;
                cout<<"enter r(starting col) coordinate:"<<endl;
                cin>>t;

                cout<<"horizontal or vertical"<<endl;
                cin>>position;
                if (position=="horizontal"|| position=="HORIZONTAL") {
                    if (s >= 0 && s< rows && t >= 0 && t+4 < cols) {

                        if ((*ship).board1[s][t] == '_' &&
                            (*ship).board1[s][t+1] == '_' &&
                            (*ship).board1[s][t+2] == '_' &&
                            (*ship).board1[s][t+3] == '_' &&
                            (*ship).board1[s][t+4] == '_') {

                            for (int i = 0; i < 5; i++) {
                                (*ship).board1[s][t+i] = 'T';
                            }
                            count++;
                            printBoard1(ship);
                            }
                        else {
                            cout << "ship is already at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }

                }
                if (position=="vertical" || position=="VERTICAL"){
                    if (s >= 0 && t+4 < rows && s >= 0 && t < cols) {

                        if ((*ship).board1[s][t] == '_' &&
                            (*ship).board1[s+1][t] == '_' &&
                            (*ship).board1[s+2][t] == '_' &&
                            (*ship).board1[s+3][t] == '_' &&
                            (*ship).board1[s+4][t] == '_') {

                            for (int i = 0; i < 5; i++) {
                                (*ship).board1[s+i][t] = 'T';
                            }
                            count++;
                            printBoard1(ship);
                            }
                        else {
                            cout << "ship is already placed at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }


                    break;
                }
            }
        }
    }
}

void addShips2(Battleship2 *ships) {
     cout<<"-----COMPUTER IS ADDING SHIPS-----"<<endl;
    cout<<"only 6 ships are allowed"<<endl;
    int choice=-1;
    int count=0;

    while (choice != 0 && count<6) {
        shipSize();

        cout << "select ship size: ";
        choice= rand() % 5 +1;
        switch (choice) {
            case 1: {
                int x,y;
                cout<<"enter x(row) coordinate:"<<endl;
                 x=rand()%10;
                cout<<"enter y(col) coordinate:"<<endl;
                y=rand()%10;
                if (x >= 0 && x < rows && y >= 0 && y < cols) {

                    if ((*ships).board2[x][y] == '_') {
                        (*ships).board2[x][y] = 'P';
                        count++;
                        printBoard2(ships);
                    }
                    else {
                        cout << "ship is already at this position" << endl;
                    }

                }
                else {
                    cout << "Invalid position" << endl;
                }

                break;
            }
            case 2: {
                int m,n;
               int position;
                cout<<"enter m(starting row) coordinate:"<<endl;
                m=rand()%10;
                cout<<"enter n(starting col) coordinate:"<<endl;
                n=rand()%10;

                cout<<"horizontal(0) or vertical(1) direction?"<<endl;
                position=rand()%2;
                if (position==0) {
                    if (m >= 0 && m < rows && n >= 0 && n+1 < cols ) {
                        if ((*ships).board2[m][n] == '_' &&
                         (*ships).board2[m][n+1] == '_') {

                            for (int i = 0; i < 2; i++) {
                                (*ships).board2[m][n+i] = 'Q';
                            }
                            count++;
                            printBoard2(ships);
                         }
                        else {
                            cout<<"ship is already placed at this position"<<endl;
                        }
                    }

                    else {
                        cout << "Invalid position!" << endl;
                    }
                }

                if (position==1){

                    if (m >= 0 && m+1 < rows && n >= 0 && n < cols ) {
                        if ( (*ships).board2[m][n] == '_' &&
                            (*ships).board2[m+1][n] == '_') {
                            for (int i = 0; i < 2; i++) {
                                (*ships).board2[m+i][n] = 'Q';
                            }
                            count++;
                            printBoard2(ships);
                         }
                        else {
                            cout<<"ship is already placed at this position"<<endl;
                        }

                    }

                    else {
                        cout << "Invalid position!" << endl;
                    }
                }
                break;
            }


            case 3: {
                int o,p;
                int position;
                cout<<"enter o(starting row) coordinate:"<<endl;
               o=rand()%10;
                cout<<"enter p(starting col) coordinate:"<<endl;
                p=rand()%10;

                cout<<"horizontal(0) or vertical(1)?"<<endl;
                position=rand()%2;
                if (position==0) {
                    if (o >= 0 && o < rows && p >= 0 && p+2 < cols) {

                        if ((*ships).board2[o][p] == '_' &&
                            (*ships).board2[o][p+1] == '_' &&
                            (*ships).board2[o][p+2] == '_') {

                            for (int i = 0; i < 3; i++) {
                                (*ships).board2[o][p+i] = 'R';
                            }
                            count++;
                            printBoard2(ships);
                            }
                        else {
                            cout << "ship is already at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }
                }


                if (position==1){

                    if (o >= 0 && o + 2 < rows && p >= 0 && p < cols) {

                        if ((*ships).board2[o][p] == '_' &&
                            (*ships).board2[o+1][p] == '_' &&
                            (*ships).board2[o+2][p] == '_') {

                            for (int i = 0; i < 3; i++) {
                                (*ships).board2[o+i][p] = 'R';
                            }
                            count++;
                            printBoard2(ships);
                            }
                        else {
                            cout << "ship is already placed at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }

                }
                break;
            }
            case 4: {
                int q,r;
                int position;
                cout<<"enter q(starting row) coordinate:"<<endl;
                q=rand()%10;
                cout<<"enter r(starting col) coordinate:"<<endl;
                r=rand()%10;

                cout<<"horizontal(0) or vertical(1)"<<endl;
              position=rand()%2;
                if (position==0) {
                    if (q >= 0 && q< rows && r >= 0 && r+3 < cols) {

                        if ((*ships).board2[q][r] == '_' &&
                            (*ships).board2[q][r+1] == '_' &&
                            (*ships).board2[q][r+2] == '_' &&
                            (*ships).board2[q][r+3] == '_') {

                            for (int i = 0; i < 4; i++) {
                                (*ships).board2[q][r+i] = 'S';
                            }
                            count++;
                            printBoard2(ships);
                            }
                        else {
                            cout << "ship is already at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }

                }
                if (position==1){
                    if (q >= 0 && q+3 < rows && r >= 0 && r < cols) {

                        if ((*ships).board2[q][r] == '_' &&
                            (*ships).board2[q+1][r] == '_' &&
                            (*ships).board2[q+2][r] == '_' &&
                            (*ships).board2[q+3][r] == '_') {

                            for (int i = 0; i < 4; i++) {
                                (*ships).board2[q+i][r] = 'S';
                            }
                            count++;
                            printBoard2(ships);
                            }
                        else {
                            cout << "ship is already placed at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }



                }
                break;
            }
            case 5: {
                 int s,t;
                int position;
                cout<<"enter s(starting row) coordinate:"<<endl;
                s=rand()%10;
                cout<<"enter t(starting col) coordinate:"<<endl;
                t=rand()%10;

                cout<<"horizontal(0) or vertical(1)"<<endl;
              position=rand()%2;
                if (position==0) {
                    if (s >= 0 && s< rows && t >= 0 && t+4 < cols) {

                        if ((*ships).board2[s][t] == '_' &&
                            (*ships).board2[s][t+1] == '_' &&
                            (*ships).board2[s][t+2] == '_' &&
                            (*ships).board2[s][t+3] == '_' &&
                            (*ships).board2[s][t+4] == '_') {

                            for (int i = 0; i < 5; i++) {
                                (*ships).board2[s][t+i] = 'T';
                            }
                            count++;
                            printBoard2(ships);
                            }
                        else {
                            cout << "ship is already at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }

                }
                if (position==1){
                    if (s >= 0 && s+4 < rows && t >= 0 && t < cols) {

                        if ((*ships).board2[s][t] == '_' &&
                            (*ships).board2[s+1][t] == '_' &&
                            (*ships).board2[s+2][t] == '_' &&
                            (*ships).board2[s+3][t] == '_' &&
                            (*ships).board2[s+4][t] == '_' ) {

                            for (int i = 0; i < 5; i++) {
                                (*ships).board2[s+i][t] = 'T';
                            }
                            count++;
                            printBoard2(ships);
                            }
                        else {
                            cout << "ship is already placed at this position" << endl;
                        }
                    }
                    else {
                        cout << "Invalid position!" << endl;
                    }



                }
                break;
            }
        }
    }
}
bool attackShip1(Battleship2 *ships) {
    cout<<"-----player 1 is going to attack on computer-----"<<endl;
    int row,col;
    cout<<"Enter row coordinates(0-9):"<<endl;
    cin>>row;
    cout<<"Enter column coordinates(0-9):"<<endl;
    cin>>col;
    if (row<0 || row>=10 || col<0 || col>=10) {
        cout << "Invalid Position" << endl;
        return false;
    }
    if ((*ships).board2[row][col]=='P' || (*ships).board2[row][col]=='Q' || (*ships).board2[row][col]=='R' || (*ships).board2[row][col]=='S' || (*ships).board2[row][col]=='T') {
        cout<<"HIT!"<<endl;
        (*ships).board2[row][col]='X';
    }
    else if ((*ships).board2[row][col]=='_') {
        cout<<"MISS"<<endl;
        (*ships).board2[row][col]='O';
    }
    else {
        cout<<"Already Hit!"<<endl;
    }
    printBoard2(ships);
    bool win=true;
    for (int i=0;i<rows;i++) {
        for (int j=0;j<cols;j++) {
            if ((*ships).board2[i][j]!='P' && (*ships).board2[i][j]!='Q' && (*ships).board2[i][j]!='R' && (*ships).board2[i][j]!='S' && (*ships).board2[i][j]!='T' ) {

            }
            else
                win=false;
        }
    }
    if (win==true) {
        cout<<"PLAYER 1 WINS THE GAME"<<endl;
        return true;
    }
    else
        cout<<"SHIPS ARE STILL LEFT ON COMPUTER'S BOARD"<<endl;
        return false;

}
bool attackShip2(Battleship1 *ship) {
    cout<<"-----computer is going to attack on player 1-----"<<endl;
    int row,col;
    cout<<"Enter row coordinates(0-9):"<<endl;
    row=rand()%10;
    cout<<"Enter column coordinates(0-9):"<<endl;
    col=rand()%10;
    if (row<0 || row>=10 || col<0 || col>=10) {
        cout << "Invalid Position" << endl;
        return false;
    }
    if ((*ship).board1[row][col]=='P' || (*ship).board1[row][col]=='Q' || (*ship).board1[row][col]=='R' || (*ship).board1[row][col]=='S' || (*ship).board1[row][col]=='T') {
        cout<<"HIT!"<<endl;
        (*ship).board1[row][col]='X';
    }
    else if ((*ship).board1[row][col]=='_') {
        cout<<"MISS"<<endl;
        (*ship).board1[row][col]='O';
    }
    else {
        cout<<"Already Hit!"<<endl;
    }
    printBoard1(ship);
    bool win=true;
    for (int i=0;i<rows;i++) {
        for (int j=0;j<cols;j++) {
            if ((*ship).board1[i][j]!='P' && (*ship).board1[i][j]!='Q' && (*ship).board1[i][j]!='R' && (*ship).board1[i][j]!='S'  && (*ship).board1[i][j]!='T') {

            }
            else
                win=false;
        }
    }
    if (win==true) {
        cout<<"COMPUTER WINS THE GAME"<<endl;
        return true;

    }
    else
        cout<<"SHIPS ARE STILL LEFT ON PLAYER 1'S BOARD"<<endl;
        return false;

}
void saveGame(Battleship1 *ship,Battleship2 *ships) {
    ofstream file("battleship.dat",ios::binary);
    file.write(reinterpret_cast<char*>((&ship)), sizeof(Battleship1));
    file.write(reinterpret_cast<char*>((&ships)), sizeof(Battleship2));
    file.close();
}
void loadGame(Battleship1 *ship,Battleship2 *ships) {
    ifstream file("battleship.dat",ios::binary);
    file.read(reinterpret_cast<char*>((&ship)), sizeof(Battleship1));
    file.read(reinterpret_cast<char*>((&ships)), sizeof(Battleship2));
    file.close();
}

    int main(){
        Battleship1 ship;
        Battleship2 ships;
        newGame(&ship);
        bool gameOver=false;

        int choice=-1;

        while (choice != 0 && gameOver==false) {
            showMenu();

            cout << "Enter a choice (0 to exit the game): ";
            cin >> choice;
            switch (choice) {
                case 1:

                    printBoard1(&ship);
                    break;
                case 2:
                    addShips1(&ship);
                    break;
                case 3:
                    newGame2(&ships);
                    printBoard2(&ships);
                    break;
                case 4:
                    addShips2(&ships);
                    break;
                case 5:
                   if ( attackShip1(&ships)==true) {
                       gameOver=true;
                       break;
                   }
                    if (attackShip2(&ship)==true) {
                        gameOver=true;
                        break;
                    }
                    break;
                case 6:
                    saveGame(&ship,&ships);
                    loadGame(&ship,&ships);

                case 0:
                    break;

            }

        }
    cout<<"BATTLESHIP ENDED!"<<endl;
    }


