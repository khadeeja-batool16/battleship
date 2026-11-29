#include <iostream>
#include <iomanip>
using namespace std;
const int rows=10;
const int cols=10;
struct Battleship {
    char board1[rows][cols];
    char board2[rows][cols];


};
void newGame(Battleship *ship) {

    for (int i=0;i<rows;i++) {

        for (int j=0;j<cols;j++) {

            (*ship).board1[i][j]='_';
        }
    }


}
void printBoard(const Battleship *ship) {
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




    int main() {
        Battleship ship;
        newGame(&ship);


    int choice = -1;

        while (choice != 0) {

            cout << "Enter a choice (0 to exit): ";
            cin >> choice;
            switch (choice) {
                case 1:

                    printBoard(&ship);


            }
        }
    }
