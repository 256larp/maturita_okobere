#include <stdio.h>
#include <time.h>
#include <windows.h>

int xx = 10;
int yy = 7;
char pismenko;
void gotoxy(int x, int y);
void karta();
void generovani();
int navratHrac();
int JKQ();

int main(){
	system("mode 60,30");
	
	int a, b;
	int hrac = 0;
	char rozhodnuti;
	int rozhodnuti_2;
	int spiel;
	int pc;

do{	
	system("color 4");
	gotoxy(20, 4);
	printf("Vypracoval Hlozek.");
	gotoxy(20, 5);
	printf(" OOO   K K   OOO \n");
	gotoxy(20, 6);
	printf("O   O  KK   O   O\n");
	gotoxy(20, 7);
	printf(" OOO   K K   OOO \n");
	printf("\n");
	gotoxy(20, 8);
	printf("1. hra\n");
	gotoxy(20, 9);
	printf("2. pravidla\n");
	gotoxy(20, 10);
	printf("ZH: ");
	scanf("%d", &rozhodnuti_2);
	
	if(rozhodnuti_2 == 2){
	gotoxy(16, 11); printf("Hra 'Oko bere' je karetni hra.\n");
	gotoxy(16, 12); printf("Pravidla jsou podobna blackjacku.\n");
	gotoxy(16, 13); printf("J,K,Q - 1 | A - 11 | Plus cisla.\n");
	gotoxy(16, 14); printf("Hrac musi mit vice nez PC.\n");
	gotoxy(16, 15); printf("Hrac nesmi mit vice nez 21 - TOO MANY!\n");
	gotoxy(16, 16); printf("STISKNI ENTER PRO SPUSTENI HRY.\n");
	getchar(); getchar();
	}
	system("cls");
	
}while(rozhodnuti_2 != 1 && rozhodnuti_2 != 2);
	
	
do{	
do{	
do{	
	gotoxy(5, 3);
	printf("Lizni kartu a/n: ");
	scanf(" %c", &rozhodnuti);
	
}while(rozhodnuti != 'a' && rozhodnuti != 'n');

	if(rozhodnuti == 'a'){

	
	generovani();
	a = navratHrac();
	
	if(a == 1){
		generovani();
		b = JKQ();
		if(b == 1){ pismenko = 'J'; hrac++; }
		else if(b == 2){ pismenko = 'K'; hrac++; }
		else if(b == 3){ pismenko = 'Q'; hrac++; } 
	}else if(a > 1 && a < 11){ 
	switch(a){
		case 2: pismenko = '2'; hrac+=2; break;
		case 3: pismenko = '3'; hrac+=3; break;
		case 4: pismenko = '4'; hrac+=4; break;
		case 5: pismenko = '5'; hrac+=5; break;
		case 6: pismenko = '6'; hrac+=6; break;
		case 7: pismenko = '7'; hrac+=7; break;
		case 8: pismenko = '8'; hrac+=8; break;
		case 9: pismenko = '9'; hrac+=9; break; 
		case 10: pismenko = '10'; hrac+=10; break;
	}
	}
	else if(a == 11){ pismenko = 'A'; hrac+=11;}
	karta();
	gotoxy(40, 3);
	printf("Hrac ma %d\n", hrac);
	
if(hrac > 21){ printf("Hrac ma too many! Dekuji za hru.\n"); getchar(); getchar(); return 0;}

}else if(rozhodnuti == 'n'){

 generovani();
 pc = PC();
 printf("PC ma %d\n", pc); 
 if(pc > hrac){ printf("PC vyhral.\n");}
 else if(pc == hrac){ printf("Remiza.\n");}
 else if(pc < hrac){ printf("Hrac vyhral.\n");}
 printf("Dekuji za hru.\n");
 getchar();
 getchar();
 return 0;
 }
}while(hrac < 21);
}while(spiel = 0);
}


void gotoxy(x, y){
	COORD bod;
	bod.X = x;
	bod.Y = y;
	HANDLE cnsl = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(cnsl, bod);
}

void karta(){
	gotoxy(xx, yy++); printf("---\n");
	gotoxy(xx, yy++); printf("|%c|\n", pismenko); 
	gotoxy(xx, yy++); printf("---\n");
}

void generovani(){
	static int initialized = 0;
	if(!initialized){
		srand(time(NULL));
	}
	initialized = 1;
}


int navratHrac(){
	return rand() % 11 + 1;
}

int JKQ(){
	return rand() % 3 + 1;
}

int PC(){
	return rand() % 5 + 17;
}
