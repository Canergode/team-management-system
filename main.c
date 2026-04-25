#include <stdio.h>
#include <stdlib.h>
#define N 2

struct Player
{
    char firstName[10];
    char lastName[10];
    int  age;
    int  level;
};

struct Team
{
    char          name[10];
    struct Player player1;
    struct Player player2;
};

// Function to print a single player's info
void printPlayer(struct Player p)
{
    printf("Name:  %s\n",  p.firstName);
    printf("Last:  %s\n",  p.lastName);
    printf("Age:   %d\n",  p.age);
    printf("Level: %d\n",  p.level);
}

// Function to create a player via pointer
void createPlayer(struct Player *p)
{
    printf("Enter first name: ");
    scanf("%s", p->firstName);

    printf("Enter last name: ");
    scanf("%s", p->lastName);

    printf("Enter age: ");
    scanf("%d", &p->age);

    printf("Enter level: ");
    scanf("%d", &p->level);
}

// Function to create a team via pointer
void createTeam(struct Team *t)
{
    printf("Enter team name: ");
    scanf("%s", t->name);

    printf("Player 1:\n");
    createPlayer(&t->player1);

    printf("Player 2:\n");
    createPlayer(&t->player2);
}

// Function to print a team's info
void printTeam(struct Team t)
{
    printf("Team: %s\n", t.name);
    printf("Player 1:\n");
    printPlayer(t.player1);
    printf("Player 2:\n");
    printPlayer(t.player2);
}

int main()
{
    struct Team teams[N];
    int i;

    // Create all teams
    for (i = 0; i < N; i++)
    {
        printf("Team %d:\n", i + 1);
        createTeam(&teams[i]);
    }

    // Print all teams
    for (i = 0; i < N; i++)
    {
        printf("Team %d:\n", i + 1);
        printTeam(teams[i]);
    }

    return 0;
}
