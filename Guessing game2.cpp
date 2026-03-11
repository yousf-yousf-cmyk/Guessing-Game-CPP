#include <iostream>
#include <string>
#include <ctime>
using namespace std;
enum enLevel { noram = 1, middle = 2, difflcult = 3, Verydifflcult = 4 };
struct Results
{
    int Rounds = 0;
    int Correct = 0;
    int Mistake = 0;
};
enLevel Readlevel()
{
    int Number = 0;
    do
    {
        
        cout << "Difflculty level ?  noram[1], middle[2], difflcult[3], Very difflcult[4]\n ";
        cin >> Number;
        while (cin.fail())
        {
            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            cout << "Name cannot be entered\n";
            
            cin >> Number;
        }
        system("cls");
    } while (Number < 1 || Number>4);
    return(enLevel)Number;
}
int RandomNumber(int Foom, int To)
{
    int Rand;
    Rand = rand() % (To - Foom + 1) + Foom;
    return Rand;
}

void CheckLevel(int Level, int& Number)
{

    switch (Level)
    {
    case enLevel::noram:
        Number = RandomNumber(1, 10);
        break;
    case enLevel::middle:
        Number = RandomNumber(1, 15);
        break;
    case enLevel::difflcult:
        Number = RandomNumber(1, 50);
        break;
    case enLevel::Verydifflcult:
        Number = RandomNumber(1, 100);
    }
}
void PlaeGemy(Results& Res)
{
    int Number = 0;
    int user;
    int repetition = 3;



    CheckLevel(Readlevel(), Number);
    Res.Rounds++;
    printf("The computer has chosen a random number, guess what it is?,\nyou have 3 attempts  :)\n");
    for (int j = 1; j <= repetition; j++)
    {
        cout << j << ":";
        cin >> user;
        if (Number == user)
        {
            system("color 2F");
            cout << "\nCorrect :)\n";
            Res.Correct++;
            break;
        }
        else {
            system("color 4F");
            cout << "\nMistake:(\n";
            Res.Mistake++;
        }

    }
}
void PrintResults(Results Res)
{

    printf("Number of rounds: %d\n", Res.Rounds);
    printf("Correct answers: %d\n", Res.Correct);
    printf("Wrong answers: %d\n", Res.Mistake);
    cout << "\n-------------------------------------------------------------\n";
}
void PrintFinal()
{
    system("cls");
    system("color 0F");
    cout << "-------------------------------------------------------------\n";
    cout << "\t\tFinal result";
    cout << "\n-------------------------------------------------------------\n";
}
void StartGemy()
{
    Results Res;

    string omplete = "y";
    //cout << " Hello, this is a game to guess a random number chosen by the computer. Good luck :)\n\n";
    do
    {
        system("color 0F");

        system("cls");


        PlaeGemy(Res);


        cout << "\nDo you want to continue playing? [y]Yes [n]No\n";
        cin >> omplete;


    } while (omplete == "Y" || omplete == "y");
    PrintFinal();
    PrintResults(Res);

}

int main()
{
    srand(time(0));
    StartGemy();
}

