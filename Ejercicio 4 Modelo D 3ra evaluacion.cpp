#include <iostream>
#include <windows.h> 
#include <ctime>    
#include <cstdlib>   
#include <conio.h>   

using namespace std;

void cambiar_color(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void dibujar_rectangulo(int ancho, int alto) {
    for (int i = 1; i <= alto; i++) {
        for (int j = 1; j <= ancho; j++) {
            
            char caracter = (i == 1 || i == alto || j == 1 || j == ancho) ? '#' : ' ';
            cout << caracter;
        }
        cout << '\n';
    }
}

void dibujar_triangulo(int altura) {
    cambiar_color(13); 
    cout << "-- Triangulo Rectangulo -\n";
    
    for (int i = 1; i <= altura; i++) {

        for (int j = 1; j <= i; j++) {
            char caracter = (j == 1 || i == altura || i == j) ? '*' : ' ';
            cout << caracter;
        }
        cout << '\n';
    }
}


void dibujar_cuadrado(int lado) {
    cambiar_color(10); 
    cout << "-- cuadrado --\n";
    dibujar_rectangulo(lado, lado);
}

void mostrar_formas() {
    dibujar_triangulo(5);
    dibujar_rectangulo(8, 4);
    dibujar_cuadrado(5);
    cambiar_color(15);
}

void calcular_edad() {
    int diaNac, mesNac, anioNac;

    cambiar_color(5); 
    cout << "-- Calcular Edad Exacta --";
    cout << "Dia de nacimiento: "; cin >> diaNac;
    cout << "Mes de nacimiento: "; cin >> mesNac;
    cout << "Anio de nacimiento: "; cin >> anioNac;

    time_t ahora = time(0);
    tm* hoy = localtime(&ahora);

    int diaAct = hoy->tm_mday;
    int mesAct = hoy->tm_mon + 1;
    int anioAct = hoy->tm_year + 1900;

    int anios, meses, dias;

    anios = anioAct - anioNac;
    meses = mesAct - mesNac;
    dias = diaAct - diaNac;

    if (dias < 0) {
        meses--;
        int dias_mes_anterior = (mesAct - 1 == 2) ? 28 :
                               (mesAct - 1 == 4 || mesAct - 1 == 6 || mesAct - 1 == 9 || mesAct - 1 == 11) ? 30 : 31;
        dias += dias_mes_anterior;
    }

    if (meses < 0) {
        anios--;
        meses += 12;
    }

    if (anios < 0 || (anios == 0 && meses < 0) || (anios == 0 && meses == 0 && dias < 0)) {
        cambiar_color(2);
        cout << "\nError: Fecha de nacimiento futura. Terminando programa con exit(1).\n";
        exit(1);
    }

    cout << " tuy tienes " << anios << " anios, " << meses << " meses y " << dias << " dias de edad.\n";
    cambiar_color(12);
}

void calcular_tiempo_transcurrido() {
    int diaIni, mesIni, anioIni;

    cambiar_color(7); 
    cout << "-- Calcular tiempo transcurrido de Defuncion --";
    cout << "Dia de inicio: "; cin >> diaIni;
    cout << "Mes de inicio: "; cin >> mesIni;
    cout << "Anio de inicio: "; cin >> anioIni;

    time_t ahora = time(0);
    tm* hoy = localtime(&ahora);

    int diaAct = hoy->tm_mday;
    int mesAct = hoy->tm_mon + 1;
    int anioAct = hoy->tm_year + 1900;

    int anios, meses, dias;

    anios = anioAct - anioIni;
    meses = mesAct - mesIni;
    dias = diaAct - diaIni;

    if (dias < 0) {
        meses--;
        int dias_mes_anterior = (mesAct - 1 == 2) ? 28 :
                               (mesAct - 1 == 4 || mesAct - 1 == 6 || mesAct - 1 == 9 || mesAct - 1 == 11) ? 30 : 31;
        dias += dias_mes_anterior;
    }

    if (meses < 0) {
        anios--;
        meses += 12;
    }

    cout << "Han transcurrido " << anios << " anios, " << meses << " meses y " << dias << " dias de la defuncion." ;
    cambiar_color(15);
}

void ejecutar_logica_y_geometria() {
    int sub_opcion;

    system("cls");
    cambiar_color(4);
    cout << "- !Menu de Diversas Funciones! --\n ";
    cout << "1. Calcular Edad Exacta\n";
    cout << "2. Calcular Tiempo Transcurrido de Defuncion\n";
    cout << "3. Mostrar Formas (Triangulo, Rectangulo, Cuadrado)\n";
    cout << "4. Regresar al menu principal (Terminar)\n";
    cout << "Seleccione una opcion: ";
    cin >> sub_opcion;

    switch (sub_opcion) {
        case 1:
            calcular_edad();
            break;
        case 2:
            calcular_tiempo_transcurrido();
            break;
        case 3:
            mostrar_formas();
            break;
        case 4:
           
            break;
        default:
            cambiar_color(4); cout << "Opcion no valida. Intentalo de nuevo.";
            Sleep(1000);
    }

    if (sub_opcion != 4) {
        cout << "presiona una tecla para volver menu..."; _getch();
    }
}


int main() {
    char repetir;
    do {
        ejecutar_logica_y_geometria();

        cambiar_color(15);
        cout << "quieres repetir el progrrama (volver al menu)? (S/N): ";
        cin >> repetir;

    } while (repetir == 'S' || repetir == 's');

    cambiar_color(15);
    cout << "Programa terminado, bye.";
    return 0;
}
