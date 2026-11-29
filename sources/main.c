#include<stdio.h>

int temp=0,player_1_win=0,player_2_win=0,is_running=1;

void initial_choice(){
    scanf("%d",&temp);
}

void player_O_choice_picker(){
    printf("Chose where you want to put O(1-9):");
    scanf("%d",&temp);
}

void player_X_choice_picker(){
    printf("Chose where you want to put X(1-9):");
    scanf("%d",&temp);
}


void display(int (*array_pass)[3]){
    printf("\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(array_pass[i][j]==11){
                printf("| O ");
            }
            else if(array_pass[i][j]==12){
                printf("| X ");
            }
            else
            printf("| %d ",array_pass[i][j]);
        }
        printf("|\n");
    }
}

void win_check_pO(int (*array_pass)[3]){
    if(array_pass[0][0]==11 && array_pass[0][1]==11 && array_pass[0][2]==11){
        player_1_win=1;
    }
    else if(array_pass[0][0]==11 && array_pass[1][0]==11 && array_pass[2][0]==11){
        player_1_win=1;
    }
    else if(array_pass[0][0]==11 && array_pass[1][1]==11 && array_pass[2][2]==11){
        player_1_win=1;
    }
    else if(array_pass[0][0]==11 && array_pass[1][1]==11 && array_pass[2][2]==11){
        player_1_win=1;
    }
    else if(array_pass[0][2]==11 && array_pass[1][1]==11 && array_pass[2][0]==11){
        player_1_win=1;
    }
    else if(array_pass[0][2]==11 && array_pass[1][1]==11 && array_pass[2][0]==11){
        player_1_win=1;
    }
    else if(array_pass[1][0]==11 && array_pass[1][1]==11 && array_pass[1][2]==11){
        player_1_win=1;
    }
    else if(array_pass[2][0]==11 && array_pass[2][1]==11 && array_pass[2][2]==11){
        player_1_win=1;
    }
    else if(array_pass[0][1]==11 && array_pass[1][1]==11 && array_pass[2][1]==11){
        player_1_win=1;
    }
    else if(array_pass[0][2]==11 && array_pass[1][2]==11 && array_pass[2][2]==11){
        player_1_win=1;
    }
}

void win_check_pX(int (*array_pass)[3]){
    if(array_pass[0][0]==12 && array_pass[0][1]==12 && array_pass[0][2]==12){
        player_2_win=1;
    }
    else if(array_pass[0][0]==12 && array_pass[1][0]==12 && array_pass[2][0]==12){
        player_2_win=1;
    }
    else if(array_pass[0][0]==12 && array_pass[1][1]==12 && array_pass[2][2]==12){
        player_2_win=1;
    }
    else if(array_pass[0][0]==12 && array_pass[1][1]==12 && array_pass[2][2]==12){
        player_2_win=1;
    }
    else if(array_pass[0][2]==12 && array_pass[1][1]==12 && array_pass[2][0]==12){
        player_2_win=1;
    }
    else if(array_pass[1][0]==12 && array_pass[1][1]==12 && array_pass[1][2]==12){
        player_2_win=1;
    }
    else if(array_pass[2][0]==12 && array_pass[2][1]==12 && array_pass[2][2]==12){
        player_2_win=1;
    }
    else if(array_pass[0][1]==12 && array_pass[1][1]==12 && array_pass[2][1]==12){
        player_2_win=1;
    }
    else if(array_pass[0][2]==12 && array_pass[1][2]==12 && array_pass[2][2]==12){
        player_2_win=1;
    }
}

void win_display(){
    if(player_1_win==1){
        printf("Player O WON!");
    }
    else if(player_2_win==1){
        printf("Player X WON!");
    }
}

int main(){
    int numbered_array[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int (*array_pass)[3]=numbered_array;
    printf("\n\n==========TiC TaC ToE==========\n\n");
    while(temp!=1 && temp!=2){
        printf("Enter a number between 1-2\n(1) START\n(2) EXIT");
        printf(">>>");
        initial_choice();
    }
    if(temp==1){
        temp=15;
        while(is_running==1 && player_1_win==0 && player_2_win==0){
            display(array_pass);

            while(temp>9){
                player_O_choice_picker();
                switch (temp)
                        {

                        case 1:
                            if(numbered_array[0][0]==11 || numbered_array[0][0]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[0][0]=11;
                                
                                temp=8;
                            }
                            break;

                        case 2:
                            if(numbered_array[0][1]==11 || numbered_array[0][1]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[0][1]=11;
                                
                                temp=8;
                            }
                            break;

                        case 3:
                            if(numbered_array[0][2]==11 || numbered_array[0][2]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[0][2]=11;
                                
                                temp=8;
                            }
                            break;

                        case 4:
                            if(numbered_array[1][0]==11 || numbered_array[1][0]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[1][0]=11;
                                
                                temp=8;
                            }
                            break;

                        case 5:
                            if(numbered_array[1][1]==11 || numbered_array[1][1]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[1][1]=11;
                                
                                temp=8;
                            }
                            break;

                        case 6:
                            if(numbered_array[1][2]==11 || numbered_array[1][2]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[1][2]=11;
                                
                                temp=8;
                            }
                            break;

                        case 7:
                            if(numbered_array[2][0]==11 || numbered_array[2][0]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[2][0]=11;
                                
                                temp=8;
                            }
                            break;

                        case 8:
                            if(numbered_array[2][1]==11 || numbered_array[2][1]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[2][1]=11;
                                
                                temp=8;
                            }
                            break;

                        case 9:
                            if(numbered_array[2][2]==11 || numbered_array[2][2]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[2][2]=11;
                                
                                temp=8;
                            }
                            break;
                        
                        default:
                            printf("Please enter a valid choice");
                            temp=14;
                            break;
                        }
            }
            win_check_pO(array_pass);
            if(player_1_win==1){
                break;
            }
            temp=15;
            display(array_pass);
            while(temp>9){
                player_X_choice_picker();
                switch (temp)
                        {

                        case 1:
                            if(numbered_array[0][0]==11 || numbered_array[0][0]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[0][0]=12;
                                
                                temp=8;
                            }
                            break;

                        case 2:
                            if(numbered_array[0][1]==11 || numbered_array[0][1]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[0][1]=12;
                                
                                temp=8;
                            }
                            break;

                        case 3:
                            if(numbered_array[0][2]==11 || numbered_array[0][2]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[0][2]=12;
                                
                                temp=8;
                            }
                            break;

                        case 4:
                            if(numbered_array[1][0]==11 || numbered_array[1][0]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[1][0]=12;
                                
                                temp=8;
                            }
                            break;

                        case 5:
                            if(numbered_array[1][1]==11 || numbered_array[1][1]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[1][1]=12;
                                
                                temp=8;
                            }
                            break;

                        case 6:
                            if(numbered_array[1][2]==11 || numbered_array[1][2]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[1][2]=12;
                                
                                temp=8;
                            }
                            break;

                        case 7:
                            if(numbered_array[2][0]==11 || numbered_array[2][0]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[2][0]=12;
                                
                                temp=8;
                            }
                            break;

                        case 8:
                            if(numbered_array[2][1]==11 || numbered_array[2][1]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[2][1]=12;
                                
                                temp=8;
                            }
                            break;

                        case 9:
                            if(numbered_array[2][2]==11 || numbered_array[2][2]==12){
                                printf("The place you chose is already taken.\n");
                                temp=14;
                            }
                            else{
                                numbered_array[2][2]=12;
                                
                                temp=8;
                            }
                            break;
                        
                        default:
                            printf("Please enter a valid choice");
                            temp=14;
                            break;
                        }
            }
            win_check_pX(array_pass);
            if(player_2_win==1){
                break;
            }
            temp=15;
        }
        win_display();
        printf("\n\ngive any input to exit the game");
        scanf("%d",&temp);
    }
    else if(temp==2){
        return 0;
    }
    return 0;
}
