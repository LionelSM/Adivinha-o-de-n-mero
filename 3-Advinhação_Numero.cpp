#include <iostream>
using namespace std;
int main(){
    int player,sorteador,c = 0;
    srand (time(0));
    sorteador = rand()%999;
    
    do{
    cout << "Advinhe o número gerado pelo sistema entre 0 e 999: ";cin >> player;
        if(sorteador > player){
            cout << "O número esta para cima\n";
            
        }else if(sorteador < player){
            cout << "O número esta para baixo\n";
            
        }else if(sorteador == player){
            cout << "Você ganhou";
        }
    c++;
        
    }while(c != 5);
    
    cout << "Você perdeu";
}