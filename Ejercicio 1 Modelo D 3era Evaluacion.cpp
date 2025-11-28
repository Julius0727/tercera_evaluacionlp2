#include <iostream>
#include <windows.h> 
#include <conio.h>  

using namespace std;
void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void cambiar_color(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void dibujar_limites() {
    for (int i = 0; i <= 19; i++) {
        gotoxy(0, i); cout << (char)219;
        gotoxy(20, i); cout << (char)219;
    }
    for (int i = 0; i <= 19; i++) {
        gotoxy(i, 0); cout << (char)219;
        gotoxy(i, 20); cout << (char)219;
    }
}

void ejecutar_serpiente() {

    int x1 = 10, y1 = 10;
    int x2 = 10, y2 = 11;
    int x3 = 10, y3 = 12;
    int x4 = 10, y4 = 13;

    int meta_x, meta_y;

    cambiar_color(1);
    cout << " -Jueguito de la Serpiente-\n ";
    cout << "Ingrese coord. X de la meta (1-20): "; cin >> meta_x;
    cout << "Ingrese coord. Y de la meta (1-20): "; cin >> meta_y;

    system("cls");
    dibujar_limites();

    int dir_x = 0, dir_y = -1;
    char tecla = 0;
    bool jugando = true;

    while (jugando) {
        if (_kbhit()) {
            tecla = _getch();
            switch (tecla) {
                case 'w': case 'W': dir_x = 0; dir_y = -1; break;
                case 's': case 'S': dir_x = 0; dir_y = 1; break;
                case 'a': case 'A': dir_x = -1; dir_y = 0; break;
                case 'd': case 'D': dir_x = 1; dir_y = 0; break;
                case 27: jugando = false; break;
            }
        }

        gotoxy(x4, y4); cout << ' '; 
        x4 = x3; y4 = y3;
        x3 = x2; y3 = y2;
        x2 = x1; y2 = y1;
        x1 += dir_x;
        y1 += dir_y;

        cambiar_color(12); gotoxy(meta_x, meta_y); cout << 'M';
        cambiar_color(10);
        gotoxy(x1, y1); cout << 'o';
        gotoxy(x2, y2); cout << ':';
        gotoxy(x3, y3); cout << ':';
        gotoxy(x4, y4); cout << ':';
        cambiar_color(15);

        if (x1 <= 0 || x1 >= 21 || y1 <= 0 || y1 >= 21) {
            jugando = false;
            gotoxy(5, 22); cambiar_color(4); cout << "GAME OVER! (f bro)"; break;
        }
        if (x1 == meta_x && y1 == meta_y) {
            jugando = false;
            gotoxy(5, 22); cambiar_color(11); cout << "YOU WIN! GG Bro"; break;
        }

        Sleep(200);
    }
    gotoxy(0, 24); cambiar_color(15);
}

int main() {
    char repetir;
    do {
        system("cls");
        ejecutar_serpiente();
        cout << "presiona una tecla para continuar..."; _getch();
        cout << "quieres volver a Jugar? (S/N): ";
        cin >> repetir;
    } while (repetir == 'S' || repetir == 's');

    cambiar_color(15);
    cout << "juego terminado, Gracias por Jugar :D";
    return 0;
}
