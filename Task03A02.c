#include <stdio.h>

int grid[100][100];
void update(int row,int column){
    int power,overload,maintenance;
    printf("Enter Power Status (1:NO, 0:YES): ");
    scanf("%d",&power);
    printf("\nEnter Overload Warning (1:Overloaded, 0:Normal): ");
    scanf("%d",&overload);
    printf("\nEnter Maintenance Required (1:Yes, 0:No): ");
    scanf("%d",&maintenance);
    printf("\n");
    grid[row][column]=power+(2*overload)+(4*maintenance);
}
void query(int row,int column){
    int report=grid[row][column];
    if(report&1)
        printf("Power Status Is NO.\n");
    else
        printf("Power Status Is Off.\n");
    if(report&2)
        printf("Warning Of Overload.\n");
    else
        printf("Everything is Normal.\n");
    if(report&4)
        printf("Require Maintenance.\n");
    else
        printf("Do Not Require Maintenance.\n");    
}
void diagnostic(){
    int overload=0,maintenance=0;
    for(int i=0;i<100;i++)
        for(int j=0;j<100;j++){
            if(grid[i][j]&2)
                overload++;
            if(grid[i][j]&4)
                maintenance++;
        }
    printf("Number of Sector Need Maintenance Is: %d\n",maintenance);
    printf("Number of Sectors Are Overload Is: %d\n",overload);
}
int main() {    
    char choice;
    for(int i=0;i<100;i++)
        for(int j=0;j<100;j++)
            grid[i][j]=0;
    while(1){
        int row,column;
        printf("Enter:\nU for Update\nQ for Query\nD for Diagnostic\nE for Exit\n");
        scanf("%c",&choice);
        switch(choice){
            case 'U':
                printf("Enter Row And Column Number: ");
                scanf("%d%d",&row,&column);
                update(row,column);
                break;
            case 'Q':
                printf("Enter Row And Column Number: ");
                scanf("%d%d",&row,&column);
                query(row,column);
                break;
            case 'D':
                diagnostic();
                break;
            case 'E':
                printf("Program Exit");
                return 0;
            default:
                printf("Invalid Input");
                break;
        }
        printf("\n");
    }
    return 0;
}