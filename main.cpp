#include <iostream>
#include <iomanip>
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
    cout<< "1. New game(display player 1 board)"<<endl;
    cout<<" 2. place ships on board of player1 "<<endl;
    cout<<" 3. display player 2 board"<<endl;
    cout<<" 4. place ships on board of player2 "<<endl;
    cout<<" 5. player 1 is attacking on player 2"<<endl;
    cout<<" 6. player 2 is attacking on player 1"<<endl;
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
    cout<<"-----PLAYER 2 BOARD DISPLAYED-----"<<endl;
    cout<<"  ";
    for (int i=0;i<cols;i++) {

        cout<<setw(3)<<i;
    }
    cout<<endl;


    for (int i=0;i<rows;i++) {

        cout<<setw(3)<<i;
        for (int j=0;j<cols;j++) {

            cout<<setw(3)<<(*ships).board2[i][j];
        }
        cout<<endl;
    }
}
void shipSize() {
    cout<<" 1.extra small ship (P)"<<endl;
    cout<<" 2.small ship (QQ)"<<endl;
    cout<<" 3.medium ship (RRR)"<<endl;
    cout<<" 4.large ship (SSSS)"<<endl;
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
                cout<<"enter x(row) and y(col) coordinates:"<<endl;
                cin>>x>>y;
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
                cout<<"enter m(starting row) and n(starting col) coordinates:"<<endl;
                cin>>m>>n;

                cout<<"horizontal or vertical direction?"<<endl;
                cin>>position;
                if (position=="horizontal" || position=="HORIZONTAL") {
                    if (m >= 0 && m < rows && n >= 0 && n < cols ) {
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

                    if (m >= 0 && m < rows && n >= 0 && n < cols ) {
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
                cout<<"enter o(starting row) and p(starting col) coordinates:"<<endl;
                cin>>o>>p;

                cout<<"horizontal or vertical"<<endl;
                cin>>position;
                if (position=="horizontal" || position=="HORIZONTAL") {
                    if (o >= 0 && o < rows && p >= 0 && p  < cols) {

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

                    if (o >= 0 && o  < rows && p >= 0 && p < cols) {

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
                cout<<"enter q(starting row) and r(starting col) coordinates:"<<endl;
                cin>>q>>r;

                cout<<"horizontal or vertical"<<endl;
                cin>>position;
                if (position=="horizontal"|| position=="HORIZONTAL") {
                    if (q >= 0 && q< rows && r >= 0 && r  < cols) {

                        if ((*ship).board1[q][r] == '_' &&
                            (*ship).board1[q][r+1] == '_' &&
                            (*ship).board1[q][r+2] == '_' &&
                            (*ship).board1[q][r+3] == '_') {

                            for (int i = 0; i < 3; i++) {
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
                    if (q >= 0 && q < rows && r >= 0 && r < cols) {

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
        }
    }
}

void addShips2(Battleship2 *ships) {
    cout<<"-----PLAYER 2 IS ADDING SHIPS-----"<<endl;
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
                cout<<"enter x(row) and y(col) coordinates:"<<endl;
                cin>>x>>y;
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
                string position;
                cout<<"enter m(starting row) and n(starting col) coordinates:"<<endl;
                cin>>m>>n;

                cout<<"horizontal or vertical direction?"<<endl;
                cin>>position;
                if (position=="horizontal" || position=="HORIZONTAL") {
                    if (m >= 0 && m < rows && n >= 0 && n < cols ) {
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

                if (position=="vertical" || position=="VERTICAL"){

                    if (m >= 0 && m < rows && n >= 0 && n < cols ) {
                        if ( (*ships).board2[m][n] == '_' &&
                            (*ships).board2[m][n+1] == '_') {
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
                string position;
                cout<<"enter o(starting row) and p(starting col) coordinates:"<<endl;
                cin>>o>>p;

                cout<<"horizontal or vertical"<<endl;
                cin>>position;
                if (position=="horizontal" || position=="HORIZONTAL") {
                    if (o >= 0 && o < rows && p >= 0 && p  < cols) {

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


                if (position=="vertical" || position=="VERTICAL"){

                    if (o >= 0 && o  < rows && p >= 0 && p < cols) {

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
                string position;
                cout<<"enter q(starting row) and r(starting col) coordinates:"<<endl;
                cin>>q>>r;

                cout<<"horizontal or vertical"<<endl;
                cin>>position;
                if (position=="horizontal"|| position=="HORIZONTAL") {
                    if (q >= 0 && q< rows && r >= 0 && r  < cols) {

                        if ((*ships).board2[q][r] == '_' &&
                            (*ships).board2[q][r+1] == '_' &&
                            (*ships).board2[q][r+2] == '_' &&
                            (*ships).board2[q][r+3] == '_') {

                            for (int i = 0; i < 3; i++) {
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
                if (position=="vertical" || position=="VERTICAL"){
                    if (q >= 0 && q < rows && r >= 0 && r < cols) {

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


                    break;
                }
            }
        }
    }
}
void attackShip1(Battleship2 *ships) {
    cout<<"-----player 1 is going to attack on player 2-----"<<endl;
    int row,col;
    cout<<"Enter row coordinates(0-9):"<<endl;
    cin>>row;
    cout<<"Enter column coordinates(0-9):"<<endl;
    cin>>col;
    if (row<0 || row>=10 || col<0 || col>=10) {
        cout << "Invalid Position" << endl;
    }
    if ((*ships).board2[row][col]=='P' || (*ships).board2[row][col]=='Q' || (*ships).board2[row][col]=='R' || (*ships).board2[row][col]=='S') {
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
    bool win;
    for (int i=0;i<rows;i++) {
        for (int j=0;j<cols;j++) {
            if ((*ships).board2[i][j]!='P' && (*ships).board2[i][j]!='Q' && (*ships).board2[i][j]!='R' && (*ships).board2[i][j]!='S') {
                win=true;
            }
            else
                win=false;
        }
    }
        if (win==true) {
            cout<<"PLAYER 1 WINS THE GAME"<<endl;
        }
    else
        cout<<"SHIPS ARE STILL LEFT ON PLAYER 2'S BOARD"<<endl;


}



void attackShip2(Battleship1 *ship) {
    cout<<"-----player 2 is going to attack on player 1-----"<<endl;
    int row,col;
    cout<<"Enter row coordinates(0-9):"<<endl;
    cin>>row;
    cout<<"Enter column coordinates(0-9):"<<endl;
    cin>>col;
    if (row<0 || row>=10 || col<0 || col>=10) {
        cout << "Invalid Position" << endl;
    }
    if ((*ship).board1[row][col]=='P' || (*ship).board1[row][col]=='Q' || (*ship).board1[row][col]=='R' || (*ship).board1[row][col]=='S') {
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
    bool win;
    for (int i=0;i<rows;i++) {
        for (int j=0;j<cols;j++) {
            if ((*ship).board1[i][j]!='P' && (*ship).board1[i][j]!='Q' && (*ship).board1[i][j]!='R' && (*ship).board1[i][j]!='S') {
                win=true;
            }
            else
                win=false;
        }
    }
    if (win==true) {
        cout<<"PLAYER 2 WINS THE GAME"<<endl;
    }
    else
        cout<<"SHIPS ARE STILL LEFT ON PLAYER 1'S BOARD"<<endl;
}

    int main(){
        Battleship1 ship;
        Battleship2 ships;
        newGame(&ship);


        int choice=-1;

        while (choice != 0) {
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
                    attackShip1(&ships);

                case 6:
                    attackShip2(&ship);

                case 0:
                    break;

            }
        }
    }


