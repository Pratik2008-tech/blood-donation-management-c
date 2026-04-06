#include<stdio.h>
#include<string.h>


void donor()
{
    struct Donor
    {
        char name[100];
        char type[10];
        int collect;
        int  age;
        char phone[11];
        char add[100];
    
    };

    struct Donor D[10];

    int n;

    printf("\nEnter Number of Blood Donor:-\n");
    scanf("%d",&n);
    for (int i = 0;i<n; i++)
    {  printf("Enter the name of %d Donor :-",i+1 );
       getchar();
       fgets(D[i].name,sizeof(D[i].name),stdin);
       D[i].name[strcspn(D[i].name,"\n")] = '\0'; 

       printf("Enter the Blood type of %d Donor:-",i+1);
       getchar();
       scanf("%s",D[i].type);

       printf("Enter Blood collected by %d Donor :-",i+1);
       scanf("%d",&D[i].collect);

       printf("Enter Age of %d Donor:-",i+1);
       scanf("%d",&D[i].age);

       printf("Enter Phone Number of %d Donor:-",i+1);
       scanf("%s",D[i].phone);

       printf("Enter Address of %d Donor:-",i+1);
       getchar();
       fgets(D[i].add,sizeof(D[i].add),stdin);
       D[i].add[strcspn(D[i].add,"\n")] = '\0';

       
    }
    printf("\n---Donor List---\n");
    for(int i=0;i<n;i++){
        printf("Name of %d Donor:- %s\n",i+1,D[i].name);
        printf("Blood Type of %d Donor :- %s\n",i+1,D[i].type);
        printf("Age of %d Donor :-%d\n",i+1,D[i].age);
        printf("Phone Number of %d Donor :- %s\n",i+1,D[i].phone);
        printf("Address of %d Donor :- %s\n",i+1,D[i].add);


    }
}
int main(){
    int choice;
    do{
        
        printf("1.Enter Blood Donor Name\n");
        printf("2.Enter Hospital Details\n");
        printf("3.serch Blood by Blood Group\n");
        printf("4.Check collection of Blood \n");

     
        printf("\nEnter the chioce:-");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:donor();
               break;
        }
    } while (choice != 2);


        
}


