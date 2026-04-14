#include <iostream>
#include <ctime>

using namespace std;

int ReadPositiveNumber(string message)
{
    int Number = 0;

    do
    {
        cout << message << endl;
        cin >> Number;
    } while (Number <= 0);

    return Number;
}

int randomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

bool playAgainOrNot()
{
    char Repeat;
    cout << "\nDo you want to play again? [Y/N]: ";
    cin >> Repeat;

    return (Repeat == 'Y' || Repeat == 'y');
}

void PrintResult(int Round, int Computer, int Player, int Draw)
{
    cout << "\n------------------------------------------------\n";
    cout << "              +++ GAME OVER +++\n";
    cout << "------------------------------------------------\n";
    cout << "------------------[Game Result]-------------------\n";

    cout << "Game Rounds        : " << Round << endl;
    cout << "Player won times   : " << Player << endl;
    cout << "Computer won times : " << Computer << endl;
    cout << "Draw times         : " << Draw << endl;

    if (Computer == Player)
    {
        cout << "Final Winner       : Draw" << endl;
        system("color 6F");
    }
    else if (Computer > Player)
    {
        cout << "Final Winner       : Computer" << endl;
        system("color 4F");
        cout << "\a";
    }
    else
    {
        cout << "Final Winner       : Player" << endl;
        system("color 2F");
    }
}

void PlayingTime()
{
    int CounterPlayer = 0;
    int CounterComputer = 0;
    int CounterDraw = 0;

    int Rounds = ReadPositiveNumber("How many rounds (1 to 100)? ");
    int UserChoose = 0;
    int ComputerChoose = 0;

    for (int i = 0; i < Rounds; i++)
    {
        cout << "\nRound [" << i + 1 << "] begins:\n";

        do
        {
            cout << "Your choice: [1] Stone, [2] Paper, [3] Scissors? ";
            cin >> UserChoose;

            ComputerChoose = randomNumber(1, 3);

            cout << "\n____________ Round [" << i + 1 << "] ____________\n";

        } while (UserChoose < 1 || UserChoose > 3);

        if (UserChoose == 1)
            cout << "Player choice: Stone\n";
        else if (UserChoose == 2)
            cout << "Player choice: Paper\n";
        else
            cout << "Player choice: Scissors\n";

        if (ComputerChoose == 1)
            cout << "Computer choice: Stone\n";
        else if (ComputerChoose == 2)
            cout << "Computer choice: Paper\n";
        else
            cout << "Computer choice: Scissors\n";

        if (UserChoose == ComputerChoose)
        {
            cout << "Round winner: Draw\n";
            CounterDraw++;
            system("color 6F");
        }
        else if ((UserChoose == 2 && ComputerChoose == 1) ||
                 (UserChoose == 3 && ComputerChoose == 2) ||
                 (UserChoose == 1 && ComputerChoose == 3))
        {
            cout << "Round winner: Player\n";
            CounterPlayer++;
            system("color 2F");
        }
        else
        {
            cout << "Round winner: Computer\n";
            CounterComputer++;
            system("color 4F");
            cout << "\a";
        }

        cout << "______________________________________\n";
    }

    PrintResult(Rounds, CounterComputer, CounterPlayer, CounterDraw);
}

void AllTheGame()
{
    do
    {
        system("cls");
        system("color 07");
        PlayingTime();
    } while (playAgainOrNot());
}

int main()
{
    srand((unsigned)time(NULL));
    AllTheGame();
}
