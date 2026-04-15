#include <stdio.h>

int main()
{
    int i;
    char ans1,ans2,ans3,ans4,ans5;
    int point1,point2,point3,point4,point5;
    int point01,point02,point03,point04,point05;
    int total=0;

    printf("Welcome To The Game\n\n");
    printf("> Press 1 Start The Game\n");
    printf("> Press 0 to Quit The Game\n");

    scanf("%d",&i);

    if(i==1)
    {
        printf("The Game Has Started\n\n");
    }
    else if(i==0)
    {
       printf("The Game Has Ended\n\n"); 
        return 0; 
    }
    else
    {
        printf("Invalid\n\n");
    }
    if(i==1)
     {
        printf("1)What is the capital of France?\n\n");
        printf("a) Berlin\n");
        printf("b) Madrid\n");
        printf("c) Paris\n");
        printf("d) Rome\n");

        printf("Enter Your Answer:");
        scanf(" %c",&ans1);

        if(ans1=='c')
        {
            printf("Correct Answer\n");
            point1=5;
            total+=5;
            printf("You Have Scored %d point\n",point1);
            printf("Total=%d\n\n",total);
        }   
        else{
            printf("Wrong Answer\n");
            point01=0;
            total-=5;
            printf("You Have Scored 0 point\n\n");
            printf("Total=%d\n\n",total);
        }

        printf("2)Which planet is known as the Red Planet?\n\n");
        printf("a)Earth\n");
        printf("b)Mars \n");
        printf("c)Jupiter \n");
        printf("d) Venus\n");

        printf("Enter Your Answer:");
        scanf(" %c",&ans2);

        if(ans2=='b')
        {
            printf("Correct Answer\n");
            point2=5;
            total+=5;
            printf("You Have Scored %d point\n\n",point2);
            printf("Total=%d\n\n",total);
        }   
        else{
            printf("Wrong Answer\n");
            point02=0;
            total-=5;
            printf("You Have Scored %d point\n\n",point02);
            printf("Total=%d\n\n",total);
        }

        printf("3)Who wrote 'Romeo and Juliet'?\n\n");
        printf("a) Charles Dickens\n");
        printf("b) William Shakespeare\n");
        printf("c)Mark Twain \n");
        printf("d)Jane Austen \n");

        printf("Enter Your Answer:");
        scanf(" %c",&ans3);

        if(ans3=='b')
        {
            printf("Correct Answer\n");
            point3=5;
            total+=5;
            printf("You Have Scored %d point\n\n",point3);
            printf("Total=%d\n\n",total);
        }   
        else{
            printf("Wrong Answer\n");
            point03=0;
            total-=5;
            printf("You Have Scored %d point\n\n",point03);
            printf("Total=%d\n\n",total);
        }


        printf("4)What is the largest ocean on Earth?\n\n");
        printf("a)Atlantic Ocean \n");
        printf("b)Indian Ocean\n");
        printf("c)Arctic Ocean \n");
        printf("d)Pacific Ocean\n");

        printf("Enter Your Answer:");
        scanf(" %c",&ans4);

        if(ans4=='d')
        {
            printf("Correct Answer\n");
            point4=5;
            total+=5;
            printf("You Have Scored %d point\n\n",point4);
            printf("Total=%d\n\n",total);
        }   
        else{
            printf("Wrong Answer\n");
            point04=0;
            total-=5;
            printf("You Have Scored %d point\n\n",point04);
            printf("Total=%d\n\n",total);
        }
        
        printf("5)Which gas do plants absorb from the atmosphere?\n\n");
        printf("a)Oxygen \n");
        printf("b)Nitrogen\n");
        printf("c)Carbon Dioxide\n");
        printf("d)Hydrogen\n");

        printf("Enter Your Answer:");
        scanf(" %c",&ans5);

        if(ans5=='c')
        {
            printf("Correct Answer\n");
            point5=5;
            total+=5;
            printf("You Have Scored %d point\n\n",point5);
            printf("Total=%d\n\n",total);
        }   
        else{
            printf("Wrong Answer\n");
            point05=0;
            total-=5;
            printf("You Have Scored %d point\n\n",point05);
            printf("Total=%d\n\n",total);
        } 


     } 

} 