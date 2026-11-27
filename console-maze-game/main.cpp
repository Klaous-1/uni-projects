#include <iostream>
#include <windows.h>
using namespace std;
void gotoxy(int x, int y);
void maze();
void removeP(int x, int y );
void printP(int x ,int y );
void right(int &x, int &y);
void left(int &x, int &y);
void up(int &x, int &y);
void down(int &x, int &y);
char getCharAtxy(short int x, short int y);

int main(){

    int x =5;
    int y =5;
    bool gameRunning = true;
    maze();
    gotoxy( x,y );
     printP(x,y);
     while (gameRunning){

     if (GetAsyncKeyState(VK_LEFT)){
        left(x,y);
     }   
     if (GetAsyncKeyState(VK_RIGHT)){
        right(x,y);
     }
     if (GetAsyncKeyState(VK_UP)){
        up(x,y);
     }
     if (GetAsyncKeyState(VK_DOWN)){
        down(x,y);
     }
     if (GetAsyncKeyState(VK_ESCAPE)){
        gameRunning = false;
     }
Sleep(100);
     }
     return 0;
    }



void gotoxy(int x,int y){
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void maze(){
    system("cls");
    gotoxy(0, 0);
cout <<"##################################################################" <<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"#                                                                #"<<endl;
cout <<"##################################################################"<<endl;
}

void left(int &x, int &y){
    char nextLocation = getCharAtxy(x-1,y);
    if (nextLocation != '#'){
    removeP(x, y);
    x = x - 1;
   printP(x, y);
}
}
void right(int &x, int &y){
    char nextLocation = getCharAtxy(x+1,y);
    if (nextLocation != '#'){
    removeP(x, y);
    x = x + 1;
    printP(x,y); 
}
}

void up(int &x, int &y){
    char nextLocation = getCharAtxy(x,y-1);
    if (nextLocation !='#'){
    removeP(x, y);
    y = y - 1;
    printP(x,y);
    }
}
void down(int &x, int &y){
    char nextLocation = getCharAtxy(x,y+1);
    if (nextLocation !='#'){
    removeP(x, y);
    y = y + 1;
    printP(x,y);
}
}

void printP(int x,int y){
    gotoxy(x,y);
    cout << "p";
}
void removeP(int x, int y){
    gotoxy(x,y);
    cout << " ";
}

char getCharAtxy(short int x, short int y)
{
    CHAR_INFO ci;
    COORD xy = {0, 0};
    SMALL_RECT rect = {x, y, x, y};
    COORD coordBufSize;
    coordBufSize.X = 1;
    coordBufSize.Y = 1;
    return ReadConsoleOutput(GetStdHandle(STD_OUTPUT_HANDLE), &ci, coordBufSize, xy, &rect) ? ci.Char.AsciiChar 
: ' ';
}
