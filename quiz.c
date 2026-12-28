#include<stdio.h>

int main()
{
    int i;
    int ans1,ans2,ans3,ans4,ans5;
    int point1,point2,point3,point4,point5,point6,point7,point8,point9,point10;
    int point01,point02,point03,point04,point05,point06,point07,point08,point09,point010;
    int total1,total2,total3;

    printf("   WELCOME TO THE GAME \n\n");

    printf("> Press 7 to start the game\n");
    printf("> Press 0 to quit the game\n");

    scanf("%d",&i);

    if(i==7)
    {
        printf("THE GAME HAS STARTED\n\n");
    }
    else if(i==0)
    {
        printf("THE GAME HAS ENDED\n\n");
    }
    else
    {
        printf("INVALID\n\n");
    }
    if(i==7)
    {
        printf("Q1. What is the capital of France?\n");
        printf("1. Berlin\n");
        printf("2. Madrid\n");
        printf("3. Paris\n");
        printf("4. Rome\n");
        printf("Enter your answer \n");
        scanf("%d",&ans1);
        if(ans1==3)
        {
            point1=10;
            printf("Correct! You earned 10 points.\n\n");
        }
        else
        {
            point1=0;
            printf("Incorrect! The correct answer is Paris.\n\n");
        }
        printf("Q2. What is the largest planet in our solar system?\n");
        printf("1. Jupiter\n");
        printf("2. Saturn\n");
        printf("3. Uranus\n");
        printf("4. Neptune\n");
        printf("Enter your answer\n");
        scanf("%d",&ans2);
        if(ans2==1)
        {
            point2=10;
            printf("Correct! You earned 10 points.\n\n");
        }
        else
        {
            point2=0;
            printf("Incorrect! The correct answer is Jupiter.\n\n");
        }
        printf("Q3. Who wrote the play 'Romeo and Juliet'?\n");
        printf("1. William Shakespeare\n");
        printf("2. Charles Dickens\n");
        printf("3. Jane Austen\n");
        printf("4. Mark Twain\n");
        printf("Enter your answer\n");
        scanf("%d",&ans3);
        if(ans3==1)
        {
            point3=10;
            printf("Correct! You earned 10 points.\n\n");
        }
        else
        {
            point3=0;
            printf("Incorrect! The correct answer is William Shakespeare.\n\n");
        }
        printf("Q4. What is the chemical symbol for gold?\n");
        printf("1. Au\n");          
        printf("2. Ag\n");
        printf("3. Fe\n");
        printf("4. Cu\n");
        printf("Enter your answer\n");
        scanf("%d",&ans4);
        if(ans4==1)
        {
            point4=10;
            printf("Correct! You earned 10 points.\n\n");
        }
        else
        {
            point4=0;
            printf("Incorrect! The correct answer is Au.\n\n");
        }
        printf("Q5. What is the largest ocean on Earth?\n");
        printf("1. Atlantic Ocean\n");
        printf("2. Indian Ocean\n");
        printf("3. Arctic Ocean\n");
        printf("4. Pacific Ocean\n");
        printf("Enter your answer\n");
        scanf("%d",&ans5);
        if(ans5==4)
        {
            point5=10;
            printf("Correct! You earned 10 points.\n\n");
        }
        else
        {
            point5=0;
            printf("Incorrect! The correct answer is Pacific Ocean.\n\n");
        }   

    }
    return 0;


}