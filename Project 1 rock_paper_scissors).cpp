#include <iostream>
#include <ctime>
using namespace std;


int ReadPositiveNumber (string message)
{
    int Number = 0;

    do
    {
        cout << message << endl;
        cin >> Number;
    } while (Number <= 0);

    return Number;
}

int randomNumber (int From , int To)
{
    int RandNum = rand() % (To - From + 1 ) + From;

    return RandNum;
}

bool playGainorNot()
{
    char Repeat;
    cout << "\nDo you want to play again? [Y/N]: ";
    cin >> Repeat;
    return (Repeat == 'Y' || Repeat == 'y');
}


void Printtheresult (int Round , int Computer , int Player , int Draw)
{
    cout << "\n------------------------------------------------\n";
    cout << "              +++ G a m e O v e r +++";
    cout << "\n------------------------------------------------\n";
    cout << "------------------[Game result]-------------------\n";

    cout << "Game Rounds          :" << Round << endl;
    cout << "Player won times     :" << Player << endl;
    cout << "Computer won times   :" << Computer << endl;
    cout << "Draw times           :" << Draw << endl;

    if (Computer == Player)
    {
        cout << "Final Winner     : Draw" << endl;
        system("color 6F");
    }
    else if (Computer > Player)
    {
        cout << "Final Winner     : Computer" << endl;
        system("color 4F");
        cout << "\a";
    }

    else
    {
       cout << "Final Winner     : Player" << endl;
        system("color 2F");
    }
}


void PlayingTime ()
{
    int Counterplayer = 0;

    int counterComputer = 0;

    int CounterDraw = 0;

    int Rounds = ReadPositiveNumber ("How many Rounds 1 to 100? ");
    int Userchoose = 0;
    int Computerchoose = 0;

    for (int i = 0 ; i < Rounds ; i++)
    {

        cout << "\nRound[" << i + 1 << "] begins: \n\n";
        do
        {
           cout << "You choice: [1]: Stone , [2] =  Paper , [3]: Scissors? ";
           cin >> Userchoose;
           Computerchoose = randomNumber(1 , 3);

           cout << "\n______________Round[" << i + 1 << "]__________________\n";

        } while (Userchoose < 1 || Userchoose > 3);


        if (Userchoose == 1)
        {
        cout << "Player1 choice: Stone" << endl;
        }
         else if (Userchoose == 2)
         {
         cout << "Player1 choice: Paper" << endl;

         }
        else
        {
        cout << "Player1 choice: Scissors" << endl;
        }

        if (Computerchoose == 1)
        {
         cout << "Computer choice: Stone" << endl;
        }
       else if (Computerchoose == 2)
       {
        cout << "Computer choice: Paper" << endl;
       }
        else
        {
       cout << "Computer choice: Scissors" << endl;
        }

        if (Userchoose == Computerchoose)
        {
            cout << "Round winner: Draw \n";
            system("color 6F");
            CounterDraw++;
        }
        else if ((Userchoose == 2 && Computerchoose == 1) ||
                 (Userchoose == 3 && Computerchoose == 2)  ||
                 (Userchoose == 1 && Computerchoose == 3))
        {
            cout << "Round winner: Player1 \n";
            system("color 2F");
            Counterplayer++;
        }
        else
        {
            cout << "Round winner: Computer \n";
            system("color 4F");
            cout << "\a";
            counterComputer++;
        }


   cout << "______________________________________\n";

    }
    Printtheresult(Rounds ,counterComputer ,Counterplayer , CounterDraw);

}

void AlltheGame ()
{
    do
    {
        system("cls");
        system("color 07");
        PlayingTime ();
    } while (playGainorNot());
}

int main ()
{
    srand((unsigned)time(NULL));
   AlltheGame ();

}
