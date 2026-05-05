#include<stdio.h>
#include<stdlib.h>

char Oyun_Tahtasi[3][3] = 
{
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

int sayac = 1;

char oyuncu;

int hamle,durum;

int satir, sutun;

int kontrolEt() {
    // Kazanma kontrolleri
    for(int i=0; i<3; i++) {
        if(Oyun_Tahtasi[i][0] == Oyun_Tahtasi[i][1] && Oyun_Tahtasi[i][1] == Oyun_Tahtasi[i][2]) return 1;
        if(Oyun_Tahtasi[0][i] == Oyun_Tahtasi[1][i] && Oyun_Tahtasi[1][i] == Oyun_Tahtasi[2][i]) return 1;
    }
    if(Oyun_Tahtasi[0][0] == Oyun_Tahtasi[1][1] && Oyun_Tahtasi[1][1] == Oyun_Tahtasi[2][2]) return 1;
    if(Oyun_Tahtasi[0][2] == Oyun_Tahtasi[1][1] && Oyun_Tahtasi[1][1] == Oyun_Tahtasi[2][0]) return 1;
    
    // Beraberlik kontrolü
    for(int i=0; i<3; i++)
        for(int j=0; j<3; j++)
            if(Oyun_Tahtasi[i][j] != 'X' && Oyun_Tahtasi[i][j] != 'O') return -1; // Oyun devam ediyor

    return 0; // Beraberlik
}

void tahta_yap()
{

    printf("--------------- XOX OYUNU -----------\n");
    printf("|     %c     |     %c     |    %c      |\n",Oyun_Tahtasi[0][0],Oyun_Tahtasi[0][1],Oyun_Tahtasi[0][2]);
    printf("|___________|___________|___________|\n");
    printf("|     %c     |     %c     |    %c      |\n",Oyun_Tahtasi[1][0],Oyun_Tahtasi[1][1],Oyun_Tahtasi[1][2]);
    printf("|___________|___________|___________|\n");
    printf("|     %c     |     %c     |    %c      |\n",Oyun_Tahtasi[2][0],Oyun_Tahtasi[2][1],Oyun_Tahtasi[2][2]);
    printf("|___________|___________|___________|\n");
}

int main(int argc, char const *argv[])
{
    
    
    do
    {
        tahta_yap();

        if(sayac % 2 != 0) {oyuncu = 'X';}
        if(sayac % 2 == 0) {oyuncu = 'O';}

        printf("\n [+] %c Oyuncusunun Hamlesi Bekleniyor (1-9)=> ", oyuncu);
        scanf("%d", &hamle);

        satir = --hamle / 3;
        sutun = hamle % 3;

        if(hamle < 0 || hamle > 9 || Oyun_Tahtasi[satir][sutun] == 'X' || Oyun_Tahtasi[satir][sutun] == 'O' )
        {
            printf("Geçersiz Hamle Lütfen Tekrar Deneyiniz...\n");
            sayac--;
        }
       else{
        Oyun_Tahtasi[satir][sutun] = oyuncu;
        durum = kontrolEt();
        sayac++;
       }
        
    
    }

    while(durum == -1);

    if(durum == 1){printf("%c Oyuncusu Kazandı...", oyuncu);}

    return 0;
}
