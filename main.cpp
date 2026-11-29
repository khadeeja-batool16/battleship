#include <iostream>
#include <iomanip>
using namespace std;
const int rows=10;
const int cols=10;
struct Battleship {
    char board1[rows][cols];



};
void showMenu() {
    cout<<"-----------------------------------"<<endl;
    cout<<"         BATTLESHIP GAME"<<endl;
    cout<<"-----------------------------------"<<endl;
    cout<< "1. New game(display player 1 board"<<endl;
    cout<<" 2. place ships on board of player1 "<<endl;
}
void newGame(Battleship *ship) {


    for (int i=0;i<rows;i++) {

        for (int j=0;j<cols;j++) {

            (*ship).board1[i][j]='_';
        }
    }


}

void printBoard1(const Battleship *ship) {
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
void shipSize() {
    cout<<" 1.extra small ship (P)"<<endl;
    cout<<" 2.small ship (QQ)"<<endl;
    cout<<" 3.medium ship (RRR)"<<endl;
    cout<<" 4.large ship (SSSS)"<<endl;
}
void addShips(Battleship *ship) {
    cout<<"-----PLAYER 1 IS ADDING SHIPS-----"<<endl;
    int choice=-1;

    while (choice != 0) {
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
                if (position=="horizontal") {
                    if (m >= 0 && m < rows && n >= 0 && n < cols ) {
                        if ((*ship).board1[m][n] == '_' &&
                         (*ship).board1[m][n+1] == '_') {

                            for (int i = 0; i < 2; i++) {
                                (*ship).board1[m][n+i] = 'Q';
                            }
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

                if (position=="vertical"){

                    if (m >= 0 && m < rows && n >= 0 && n < cols ) {
                        if ( (*ship).board1[m][n] == '_' &&
                         (*ship).board1[m+1][n] == '_') {

                            for (int i = 0; i < 2; i++) {
                                (*ship).board1[m+i][n] = 'Q';
                            }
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
                if (position=="horizontal") {
                    if (o >= 0 && o < rows && p >= 0 && p  < cols) {

                        if ((*ship).board1[o][p] == '_' &&
                            (*ship).board1[o][p+1] == '_' &&
                            (*ship).board1[o][p+2] == '_') {

                            for (int i = 0; i < 3; i++) {
                                (*ship).board1[o][p+i] = 'R';
                            }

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


                if (position=="vertical"){

                    if (o >= 0 && o  < rows && p >= 0 && p < cols) {

                        if ((*ship).board1[o][p] == '_' &&
                            (*ship).board1[o+1][p] == '_' &&
                            (*ship).board1[o+2][p] == '_') {

                            for (int i = 0; i < 3; i++) {
                                (*ship).board1[o+i][p] = 'R';
                            }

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
                if (position=="horizontal") {
                    if (q >= 0 && q< rows && r >= 0 && r  < cols) {

                        if ((*ship).board1[q][r] == '_' &&
                            (*ship).board1[q][r+1] == '_' &&
                            (*ship).board1[q][r+2] == '_' &&
                            (*ship).board1[q][r+3] == '_') {

                            for (int i = 0; i < 3; i++) {
                                (*ship).board1[q][r+i] = 'S';
                            }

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
                if (position=="vertical"){
                    if (q >= 0 && q < rows && r >= 0 && r < cols) {

                        if ((*ship).board1[q][r] == '_' &&
                            (*ship).board1[q+1][r] == '_' &&
                            (*ship).board1[q+2][r] == '_' &&
                            (*ship).board1[q+3][r] == '_') {

                            for (int i = 0; i < 4; i++) {
                                (*ship).board1[q+i][r] = 'S';
                            }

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



    int main(){
            Battleship ship;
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
                        addShips(&ship);
                        break;
                    case 0:
                        break;

                }
            }
        }
