/*Realice un programa que muestre en pantalla "FELIZ NAVIDAD, Y FELIZ AÑO NUEVO 2026", dentro de un
recuadro que debe estra formado de caracteres de tres distintos colores(Azul, Verde y Rojo), que se
asemejen a luces navidenas, los colores deben variar cada 1 segundo*/
#include <stdio.h>  
#include <windows.h>
#include<iostream>  
using namespace std;
 void gotoxy(int x,int y){  
      HANDLE hcon;  
      hcon = GetStdHandle(STD_OUTPUT_HANDLE);  
      COORD dwPos;  
      dwPos.X = x;  
      dwPos.Y= y;  
      SetConsoleCursorPosition(hcon,dwPos);  
 }  
 void recuadro1(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i==0||i==n-1){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
 void recuadro2(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(j==0||j==n-1){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
  void F(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i==0||j==0||i==n/2 && j<=n/2){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
  void E(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i==0||j==0||i==n-1||i==n/2 && j<=n/2){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void L(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(j==0||i==n-1){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void I(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(j==n/2||i==0||i==n-1){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void Z(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i==0||i+j==n-1||i==n-1){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void N(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(j==0||i==j||j==n-1){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void A(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i==0||j==0||j==n-1||i==n/2){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void V1(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i==j){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void V2(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i+j==n){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void D(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(j==0 && i>=n/2||i==n/2||i==n-1||j==n-1){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void Y(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(j==0 && i<=n/2||i==n/2||j==n-1 && i<=n/2||j==n/2 && i>=n/2){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void N2(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i==0){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void O(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i==0||j==0||i==n-1||j==n-1){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void U(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(j==0||i==n-1||j==n-1){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void dos(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i==0||j==0 && i>=n/2||i==n-1||j==n-1 && i<=n/2||i==n/2){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
   void seis(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i==0||j==0||i==n-1||j==n-1 && i>=n/2||i==n/2){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
 void cero(int x, int y, int n){
 	for(int i=0;i<n;i++){
 		for(int j=0;j<n;j++){
 			if(i==0||j==0||i==n-1||j==n-1||j==i){
 				gotoxy (x+j,y+i);
				cout<<"*";
			 }
		 }
	 }
 }
 int main(){
 	F(0,2,5);
 	E(6,2,5);
 	L(12,2,5);
 	I(18,2,5);
 	Z(24,2,5);
 	N(30,2,5);
 	A(36,2,5);
 	V1(42,2,5);
 	V2(47,2,5);
 	I(53,2,5);
 	D(59,2,5);
 	A(65,2,5);
 	D(71,2,5);
 	Y(77,2,5);
	F(0,8,5);
 	E(6,8,5);
 	L(12,8,5);
 	I(18,8,5);
 	Z(24,8,5);
 	A(30,8,5);
 	N(36,8,5);
 	N2(36,7,5);
 	O(42,8,5);
 	N(50,8,5);
 	U(56,8,5);
 	E(62,8,5);
 	V1(68,8,5);
 	V2(73,8,5);
 	O(79,8,5);
 	dos(0,15,5);
 	cero(6,15,5);
 	dos(12,15,5);
 	seis(18,15,5);
 
 }
