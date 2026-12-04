#include <stdio.h>
#include <string.h>
#include <strings.h> 
#include <stdlib.h>                    //header files

void plantKingdom();                     //function for plant kingdom
void animalKingdom();                   //function for animal kingdom
void searchSystem();               //function for search system
void quiz();                               //function for quiz

int main() {
    int choice;

    while(1) {
        
        printf(" PLANT & ANIMAL KINGDOM EXPLORER SYSTEM\n");                        //main menu
       printf("Select an option to explore)\n");                          
        
        printf("1. Explore Plant Kingdom\n");              //display main menu options
        printf("2. Explore Animal Kingdom\n");               
        printf("3. Search Species\n");                 
        printf("4. Take Quiz\n");
        printf("5. About Project\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");    //prompt user to enter choice
        scanf("%d", &choice);

        switch(choice) {                    //switch case for main menu
            case 1:
                plantKingdom();
                break;

            case 2:
                animalKingdom();
                break;

            case 3:
                searchSystem();
                break;

            case 4:
                quiz();
                break;

            case 5:
                printf("\n--- About Project ---\n");
                printf("Concepts Used: Functions, Switch Case, Loops, Strings\n");      //display about project
                break;

            case 6:
                printf("\nThank you! Project Exited.\n");     //exit message
                exit(0);

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}

void plantKingdom() {                           //function for plant kingdom
    int p_choice;      //variable to store user choice for plant kingdom

    printf("\nPLANT KINGDOM (5 Groups)\n");       //display plant kingdom groups
    printf("1. Thallophyta\n");
    printf("2. Bryophyta\n");
    printf("3. Pteridophyta\n");
    printf("4. Gymnosperms\n");
    printf("5. Angiosperms\n");

    printf("Select Group (1-5): ");
    scanf("%d", &p_choice);

    switch(p_choice) {                          //switch case for plant kingdom
        case 1:
            printf("\n[Thallophyta]\n");
            printf("Ex: Chara, Spirogyra\n");
            printf("Feature: No root, stem, leaves.\n");
            break;

        case 2:
            printf("\n[Bryophyta]\n");
            printf("Ex: Marchantia\n");
            printf("Feature: Amphibians of plant kingdom.\n");
            break;

        case 3:
            printf("\n[Pteridophyta]\n");
            printf("Ex: Ferns\n");
            printf("Feature: First Vascular Plants.\n");
            break;

        case 4:
            printf("\n[Gymnosperms]\n");
            printf("Ex: Pinus, Cycas\n");
            printf("Feature: Naked seeds.\n");
            break;

        case 5:
            printf("\n[Angiosperms]\n");
            printf("Ex: Mango, Rose\n");
            printf("Feature: Flowering plants.\n");
            break;

        default:
            printf("Invalid!\n");
    }
}

void animalKingdom() {               //function for animal kingdom
    int a_choice;

    printf("\nANIMAL KINGDOM\n");    //display animal kingdom groups
    printf("1. Porifera\n");
    printf("2. Arthropoda\n");
    printf("3. Mollusca\n");
    printf("4. Chordata\n");

    printf("Select (1-4): "); //prompt user to select animal kingdom group
    scanf("%d", &a_choice);

    switch(a_choice) {                          //switch case for animal kingdom
        case 1:
            printf("\n[Porifera]\n"); 
            printf("Ex: Sponge\n");
            printf("Feature: Pore bearing.\n");
            break;

        case 2:
            printf("\n[Arthropoda] Largest Phylum\n");
            printf("Ex: Butterfly, Spider\n");
            break;

        case 3:
            printf("\n[Mollusca]\n");
            printf("Ex: Snail, Octopus\n");
            break;

        case 4:
            printf("\n[Chordata]\n");            
            printf("Pisces, Amphibia, Reptilia, Aves, Mammalia\n");     
            printf("Ex: Fish, Frog, Crow, Lion\n");
            break;

        default:
            printf("Invalid!\n");  //invalid input for animal kingdom
    }
}

void searchSystem() {                         //function for search system
    char name[30];

    printf("\nEnter Species Name (Pinus/Rose/Frog/Human): "); //search system for species
    scanf("%s", name);

    if(strcasecmp(name, "pinus") == 0)          //case insensitive search for pinus
        printf("Found: Pinus is Gymnosperm.\n");

    else if(strcasecmp(name, "rose") == 0)    //case insensitive search for rose
        printf("Found: Rose is Angiosperm.\n");

    else if(strcasecmp(name, "frog") == 0)              //case insensitive search for frog
        printf("Found: Frog is Amphibia.\n");

    else
        printf("Not found: %s not in database.\n", name);    
}

void quiz() {               //function for quiz
    int ans, score = 0;

    
    printf("                 QUIZ\n");
    

    printf("\nQ1. Which is the largest phylum?\n");          //quiz question
    printf("1. Mollusca\n");
    printf("2. Arthropoda\n");
    printf("3. Chordata\n");
    printf("Enter Answer: ");
    scanf("%d", &ans);                     //user input for answer
     
    if(ans == 2) {                       //correct answer
        printf("\nCorrect Answer!\n");         
        score++;
    }
    else {
        printf("\nWrong Answer!\n");               //wrong answer
        printf("Correct Answer: Arthropoda\n");
    }

       
    printf("Final Score: %d/1\n", score);                                   //display final score
    

    printf("\nPress Enter to return to Main Menu...");             //wait for user input to return to main menu

    getchar();
    getchar();
}
