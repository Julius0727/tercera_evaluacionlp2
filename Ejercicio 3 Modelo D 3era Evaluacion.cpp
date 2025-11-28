#include <iostream>
#include <windows.h> 
#include <ctime> 
#include <cstdio> 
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

void ejecutar_hora() {
    system("cls");
    cambiar_color(12); 
    cout << "- Hora Actual (Mostrando por 10 segundos) -\n";

    for (int i = 0; i < 10; ++i) { 
        time_t ahora = time(0);
        tm* ltm = localtime(&ahora);

        gotoxy(10, 5);
        printf("%02d:%02d:%02d", ltm->tm_hour, ltm->tm_min, ltm->tm_sec);

        Sleep(995); 
    }
    cambiar_color(10);
    gotoxy(0, 7);
}

int main() {
    char repetir;
    do {
        ejecutar_hora();
        cout << "quieres repetir la grafica de la hora? (S/N): ";
        cin >> repetir;
    } while (repetir == 'S' || repetir == 's');

    cambiar_color(15);
    cout << "Programa finalizado. hasta luego \n";
    return 0;
}
