#ifndef DEFI_H
#define DEFI_H

enum Allocation{

    hidden,
    revealed,
    mine

};
struct Tile {
    Allocation status;
    int mineCount;


};

void initialize(int mineCount);
void display(bool debug);
bool getUserInput();
bool revealedEmptyNeighbour(int x, int y);
bool checkNeighbours(int& remainingHidden);



#endif // DEFI_H
