#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
class game{
    public:
    int choise;
    int you = 0, computer = 0; 
    void game_function();
};
void game::game_function(){
    int num = (rand() % 3);
    cout<<endl<<"1. Rock"<<endl<<"2. Paper"<<endl<<"3. Scissor"<<endl;
    cout<<"Enter your choise: ";cin>>choise;
    if(choise > 3){
        cout<<"Invalid"<<"\t \t \t \t";
    }
    else if(choise == num){

        cout<<endl<<"The game is draw"<<"\t \t \t \t";
    }
    else if((choise == 1 && num == 2) || (choise == 3 && num == 1) || (choise == 2 && num == 3)){
        cout<<endl<<"Computer Wins!"<<"\t \t \t \t";
        ++computer;
    }
    else{
        cout<<endl<<"You wins!"<<"\t \t \t \t";
        ++you;
    }
    cout<<"You: "<<you<<"     "<<"Computer: "<<computer<<endl<<endl;
}
int main(){
    game g;
    char continue_game;
    cout<<"\t \t *****ROCK PAPER SCISSOR*****";
    do{
        g.game_function();
        cout<<"Do you like to continue (Y/N): ";
        cin>>continue_game;
    }
    while(continue_game == 'Y' || continue_game == 'y');
}