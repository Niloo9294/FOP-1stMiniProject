#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

enum RPSWF {ROCK, PAPER, SCISSORS, WATER, FIRE};

bool judge(enum RPSWF, enum RPSWF);
void help();
enum RPSWF RPS_5();
void run();

int main()
{
    run();
    return 0;
}

void help()
{
    puts("these are the rules of the game :");
    puts(" ");
    puts("If players throw out the same character, they will be equal ; If not, rock beats scissors & water, scissors beats paper & water, paper beats rock & fire , fire beats rock & scissors and water beats paper & fire !");
    puts(" ");
    puts(" in other words : ");
    puts(" ");
    puts("PAPER < SCISSORS");
    puts("WATER < SCISSORS");
    puts("ROCK < PAPER");
    puts("FIRE < PAPER");
    puts("WATER < ROCK");
    puts("SCISSORS < ROCK");
    puts("PAPER < WATER");
    puts("FIRE < WATER");
    puts("ROCK < FIRE");
    puts("SCISSORS < FIRE");
    puts(" ");
    puts("if you enter a wrong character you'll recieve an error!");
}

void run()
{
    clock_t start = clock();
    int USER_score = 0;
    int PC_score = 0;
    int select;
    enum RPSWF user_choice; 
    enum RPSWF pc_choice;
    
    puts(" ");
    puts("WELCOME TO MY GAME!");
    puts(" ");
    
    while(1)
    {
    puts(" ");
    puts("1. Help");
    puts("2. Reset");
    puts("3. Play");
    puts("4. Exit\n");
    printf("Select >>> ");

    scanf("%d", &select);
    getchar();

    system("clear");
    // HELP
    if(select == 1)
    {
        help(); 
    }
    // RESET
    else if(select == 2)
    {

        printf(" your score : %d     computer score : %d \n", USER_score,PC_score);
        PC_score = 0;
        USER_score = 0;
        puts(" ");
        puts(" scores were reset !");

    }
    // PLAY

    else if(select == 3)
    {   
        int flag = 0;
        char choice;
        printf("Enter your choice please ( r:rock, p:paper, s:scissor, f:fire, w:water ) --> ");
        scanf("%c", &choice); 
        puts(" ");

        switch(choice)
            {
            case 'r' :
                user_choice = ROCK;
                break;
                
            case 'p' :
                user_choice = PAPER;
                break;
                
            case 's' :
                user_choice = SCISSORS;
                break;
                
            case 'w' :
                user_choice = WATER;
                break;
                
            case 'f' :
                user_choice = FIRE;
                break;
                
            default :
                puts("ERROR ! wrong input !");
                flag = 1;
                break;
            }


        if(flag == 0)
        {
            pc_choice = RPS_5();
        }
        
            
        if(pc_choice == user_choice && flag == 0)
        {
            puts(" ");
            puts("*** Equal! ***"); 
        }
        else
        {
            bool result = judge(pc_choice,user_choice);
            if(result == false && flag == 0)
            {
                puts(" ");
                puts("congrats! you won :)");
                USER_score++;
            }
        
            else if(result == true && flag == 0)
            {
                puts(" ");
                puts("sorry! you lost :(");
                PC_score++;
            }
        }
            
    }
    // EXIT
    else if(select == 4)
        {
            clock_t stop = clock(); 
            double time_taken = (double)( stop - start);
            printf("The program took ' %f ' mili seconds \n", time_taken);
            puts(" ");
            puts("hope you enjoyed the game");
            puts("goodbye !!!");
            break;
        }
        
    }
    
}

enum RPSWF RPS_5()
{
    int pc_choice;
    pc_choice = rand() % 5;

    if(pc_choice == ROCK)
    {
        puts("computer choice is ' ROCK '");
    }
    if(pc_choice == PAPER)
    {
        puts("computer choice is ' PAPER '");
    }
    if(pc_choice == SCISSORS)
    {
        puts("computer choice is ' SCISSORS '");
    }
    if(pc_choice == WATER)
    {
        puts("computer choice is ' WATER '");
    }
    if(pc_choice == FIRE)
    {
        puts("computer choice is ' FIRE '");
    }
    return pc_choice;
}

bool judge(enum RPSWF PC , enum RPSWF USER)
{
 
int PC_score = 0;
int USER_score = 0;

if(PC == ROCK && USER == PAPER)
{
USER_score++;
}
if(PC == ROCK && USER == SCISSORS)
{
PC_score++;
}
if(PC == ROCK && USER == WATER)
{
PC_score++;
}
if(PC == ROCK && USER == FIRE)
{
USER_score++;
}
if(PC == PAPER && USER == FIRE)
{
PC_score++;
}
if(PC == PAPER && USER == WATER)
{
PC_score++;
}
if(PC == PAPER && USER == SCISSORS)
{
USER_score++;
}
if(PC == PAPER && USER == ROCK)
{
PC_score++;
}
if(PC == SCISSORS && USER == ROCK)
{
USER_score++;
}
if(PC == SCISSORS && USER == PAPER)
{
PC_score++;
}
if(PC == SCISSORS && USER == FIRE)
{
USER_score++;
}
if(PC == SCISSORS && USER == WATER)
{
PC_score++;
}
if(PC == WATER && USER == FIRE)
{
PC_score++;
}
if(PC == WATER && USER == SCISSORS)
{
USER_score++;
}
if(PC == WATER && USER == PAPER)
{
USER_score++;
}
if(PC == WATER && USER == ROCK)
{
USER_score++;
}
if(PC == FIRE && USER == ROCK)
{
PC_score++;
}
if(PC == FIRE && USER == PAPER)
{
USER_score++;
}
if(PC == FIRE && USER == WATER)
{
USER_score++;
}
if(PC == FIRE && USER == SCISSORS)
{
PC_score++;
}


if (PC_score > USER_score)
{
    return true;
}
else
{
    return false;
}
}
