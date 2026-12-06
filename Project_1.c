#include<stdio.h>
#include<stdlib.h>

//Function declarations
void displayMarks(const int marks[], int size);
double calculateAverage(const int marks[], int size);
int findHighest(const int marks[], int size);
int findLowest(const int marks[], int size);
int countPasses(const int marks[], int size, int passMark);
int showMenu(void);

//Main function

int main(void)
{
    int selection, i, high, low, pass, fail, g;
    int number = 0;
    int arr1[50];
    double average;
    do
    {
        //menu selection
        selection = showMenu();
        switch(selection)
        {
        case 1:
            do
            {
                //input marks
                
                printf("How many marks do you want to enter between 1-50? \n");
                if( scanf("%d", &number)!= 1)
                {
                   while( (g = getchar() ) != '\n' && g != EOF);
                   number = 0;
                }
                if( number < 1 || number > 50 )
                {
                    printf("Invalid number! Please enter a number between 1-50. \n");
                }
                else
                {
                    for( i = 0; i < number; i++)
                    {
                        do
                        {
                            printf("Enter mark %d: \n", i + 1);
                            if( scanf("%d", &arr1[i])!= 1)
                            {
                               while( (g = getchar() ) != '\n' && g != EOF);
                               arr1[i] = 101;
                            }
                            if( arr1[i] < 0 || arr1[i] > 100)
                            {
                                printf("Invalid mark, enter a mark between 0-100. \n");
                            }
                        }
                        while( arr1[i] < 0 || arr1[i] > 100);
                    }
                }
                system("pause");
                system("cls");

            }
            while(number < 1 || number > 50);
            break;

        case 2:
            if(number == 0)
            {
                printf("The marks have not been entered yet. \n");
            }
            else
            {
                displayMarks(arr1, number);
            }
            system("pause");
            system("cls");

            break;

        case 3:
            if(number == 0)
            {
                printf("The marks have not been entered yet. \n");
            }
            else
            {
                average = calculateAverage(arr1, number);
                printf("The average mark is %.2f \n", average);
            }
            system("pause");
            system("cls");
            break;

        case 4:
            if(number == 0)
            {
                printf("The marks have not been entered yet. \n");
            }
            else
            {
                high = findHighest(arr1, number);
                printf("The highest mark is: %d \n", high);
                low = findLowest(arr1, number);
                printf("The lowest mark is: %d \n", low);
            }
            system("pause");
            system("cls");
            break;

        case 5:
            if(number == 0)
            {
                printf("The marks have not been entered yet. \n");
            }
            else
            {
                pass = countPasses(arr1, number, 50);
                printf("Number of passes: %d \n", pass);
                fail = number - pass; //Calculating the number of fails
                printf("Number of fails: %d \n", fail);
            }
            system("pause");
            system("cls");
            break;

            //Exit program
        case 6:
            printf("Ending program. \n");
            break;
            
//Invalid value selection correction
        default:
            printf("Please enter a number between 1-6. \n");
            system("pause");
            system("cls");
            break;
        }

    }
    while(selection != 6);

    return 0;
}

//end of main function

//show marks entered

void displayMarks(const int marks[], int size)
{
    int i;
    printf("Marks entered: \n");
    for(i = 0; i < size; i++)
    {
        printf("%d \n", marks[i]);
    }
}

//calculating the average perfomance

double calculateAverage(const int marks[], int size)
{
    int i;
    double sum = 0;
    double average;
    for( i = 0; i < size; i++)
    {
        sum += marks[i];
    }
    average = sum / size;
    return average;
}

//finding the highest mark

int findHighest(const int marks[], int size)
{
    int i;
    int highest = marks[0];
    for( i = 1; i < size; i++)
    {
        if( marks[i] > highest)
        {
            highest = marks[i];
        }
    }
    return highest;
}

//finding the lowest mark

int findLowest(const int marks[], int size)
{
    int i;
    int lowest = marks[0];
    for( i = 1; i < size; i++)
    {
        if( marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }
    return lowest;
}

//count the number of pass marks

int countPasses(const int marks[], int size, int passMark)
{
    int i;
    int count = 0;
    for(i = 0; i < size; i++)
    {
        if(marks[i] >= passMark)
        {
            count++;
        }
    }
    return count;
}

// Menu options

int showMenu(void)
{
    int option = 0;
    int c;
    printf("=============================== \n");
    printf("     Student Marks Analyser \n");
    printf("=============================== \n");
    printf("1. Enter student marks. \n");
    printf("2. Display all marks. \n");
    printf("3. Calculate class average. \n");
    printf("4. Show highest and lowest marks. \n");
    printf("5. Count passes and failures. \n");
    printf("6. Exit \n");
    printf("Select an option: \n");
    
    //No invalid values/characters
    
    if( scanf("%d", &option)!= 1)
    {
        while( (c = getchar() ) != '\n' && c != EOF);
        option = 0;
    }
    return option;
}
