#include <iostream>
#include <windows.h>                                                   // to use system cls
using namespace std;

bool win = false;                                                    // for the loop to run 
char currentplay= 'X';                                               //later we will use it in the if statement thats why also then in the switch statement
string choice;                                                       // to ask user for multiple games and q will be in "" because string syntax in menu
int Xwins=0, Owins=0, draw=0;                                       // to count the result
char winner;                                                        // to store the last move value
char board[3][3] ={{'1','2','3'},{'4','5','6'},{'7','8','9'}};     // to store X and O after cin that why the data type is char

void disboard(){                                                  // function to display the board
system("cls");
	cout << endl;  
	cout <<"\n" << "------!!-------------------------------------!!------"  << "\n\n";                                              
	for (int i =0;i<3;i++ ){                                      //3rows  
		for (int j=0;j<3;j++){                                    //3 columns 
			cout << "\t" << board[i][j];                           
			if (j<2) {
				cout << " \t |";                                   // if j=0 print line then j=1 then print again but not after 2
			} 
		} cout << "\n";                                            // print \n after each column
		if (i<2){                                                     // print the line when i=0 and the i=1 after each row but not after 2
				cout <<" \t___________________________________"<< endl;
			}
		}
	}

void game(){                                             // the whole function for the game
	int moves = 0;                                       // to increase the moves till 9 also for the finite loop
    currentplay='X';                                    // in the new game the x always start first
    winner='\0';                                        // to delete the previous value of the winners in every new game
    win=false;                                          // to reset the game after the previous games
    char num='1';                                       // to refresh  the board after 1st game  then after we will store the X in turns thats why it is in char
    for (int i=0;i<3;i++){                              // for new game start the loop will refreshes the board
        for(int j=0;j<3;j++){
     		board[i][j]=num;
     		num++;                                   // the value in itterations 1,2,3 ........
		}
	}
	
 while(moves <9 && !win) {                                 // will make the loop finite 
	disboard();                                           // displays the board after each step
	cout << "\n\n";
	int position;                                          //  to get the int value and change it to 'X' and'O' by switch statement
	cout << "Player  "<< currentplay <<" enter position ";
	cin >> position;
	switch (position){
		case 1: board[0][0] = currentplay ; break;         // using the current player to swap input values by X and O the values after using the if statement
		case 2: board[0][1] = currentplay ; break;
		case 3: board[0][2] = currentplay ; break;
		case 4: board[1][0] = currentplay ; break;
		case 5: board[1][1] = currentplay ; break;
		case 6: board[1][2] = currentplay ; break;
		case 7: board[2][0] = currentplay ; break;
		case 8: board[2][1] = currentplay ; break;
		case 9: board[2][2] = currentplay ; break;
		default:cout<<"Invalid choice!" << endl;
	}
	
	if (!win){
	   if(currentplay=='X'){                       // we have use it to change the x to o vice versa after each move
		  currentplay = 'O';
	   }  else {
		currentplay='X';
	 }
   }
moves++;                                         // it will continously add 1 to the move to make the loop finite
//// now we will check the winner in the rows as we know the i changes in each itteration j reamins same
   for (int i=0 ; i<3;i++){                                          // <--for row when the i value changes the row changes
   	 if(board [i][0]==board[i][1] && board[i][1] ==board[i][2]){                     // c++ doesnt use chain comparisons always use "&'
   		win=true;
	    }
   }
   
   for (int j=0;j<3;j++){                                    // for the columns as we know i remains same in the column the j value changes
   	if(board[0][j]==board[1][j] && board[1][j]==board[2][j]){
   		win=true;
	   }
   }
   //digonal 1
   if (board [0][0]==board[1][1] && board[1][1]==board[2][2]) {     // we are using condition if to check the digonals
   	win=true;                                                       // break statement is not required beause loop already ended due to condition is satified!.
   }
   //digonal 2
    if(board[0][2]==board[1][1]&&board[1][1]==board[2][0]){
   	win=true;
   }      
 }
 
  if (win==true)  {
	   disboard();            // to show the final board;
               
	 if (currentplay=='X') {      
	 	winner='O';                // so we are going to store  the player who ended yhe loop in the winner variable who ended the loop 
	 }  else {
	 	winner='X';
	 }
	 cout << "\n\nThe player " << winner << " WINS!!";
	 cout << "\n";
	 }
 else{
 	    cout << endl;
	 	cout << "\tDRAW!"<< endl;                                      
     }

      if(winner=='X'){                   // for the result
    	Xwins++;
     }else if (winner=='O'){
    	Owins++;
     }else{
    	draw++;
     }
      cout << endl;
    }
    
void menu()	{                     //functions display the menu and for the user to end or continue
	while(true){                 // while will always be true till the if terminates the game
	cout << "--------------------------------------------------------" << "\n\n";
    cout << "------------------! Tic Tac Toe game !------------------ " << "\n\n";
    cout << "   Hi there, if u like to continue PRESS any key!  " << "\n\n";
    cout << "   If u want to quit press Q or q =  ";
    cin >> choice;
  if(choice == "q" || choice == "Q"){              // if the user enter the q print the end a
	cout << "\nEnd!" << endl;                      // ends the loop and doesnt check the else statement
    	break;
    } else {                    //if use wants to continue else statement runs the game
      game();
    }
  }
}

int main (){	
	menu();                       //main calls the menu and the menu has the game function
cout << "\n Results!" << endl;
cout << " Player X won "<< Xwins << " times."<< endl;
cout << " Player O won "<< Owins << " times."<<endl;
cout << " Draws " << draw << " times"<<endl;
return 0;                                                
 }

