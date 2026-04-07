#include<stdio.h>
#include<string.h>

struct Donor
{
    char name[100];
    char type[10];
    int collect;
    int  age;
    char phone[11];
    char add[100];
    
};

void donor()
{

    struct Donor D[10];

    int n;

    printf("\nEnter Number of Blood Donor:-\n");
    scanf("%d",&n);

    for (int i = 0;i<n; i++)

    {  
       printf("Enter the name of %d Donor :-",i+1 );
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
struct Hospital
{
    char name[100];
    char add[200];
    char phone1[11];
    char phone2[11];
};
void hospital(){
   
    struct Hospital H[100];

    int n;
    
    printf("Enter Number of Hospital:-");
    scanf("%d",&n);
    
    for(int i=0;i<n;i++){

        printf("Enter the %d Hospital Name:-",i+1);
        getchar();
        fgets(H[i].name,sizeof(H[i].name),stdin);
        H[i].name[strcspn(H[i].name,"\n")] = '\0'; 
         
        printf("Enter address of %d Hospital:-",i+1);
        getchar();
        fgets(H[i].add,sizeof(H[i].add),stdin);
        H[i].add[strcspn(H[i].add,"\n")] = '\0';
     
        printf("Enter First Phone Number of %d Hospital:-",i+1);
        scanf("%s",H[i].phone1);

        printf("Enter Second Phone Number of %d Hospital:-",i+1);
        scanf("%s",H[i].phone2);



    }

    for(int i=0;i<n;i++){
        
        printf("Name of %d Hospital :-%s",i+1,H[i].name);

        printf("Address of %d Hospital :-%s",i+1,H[i].add);

        printf("First Phone Number of %d Hospital:-%s",i+1,H[i].phone1);
    
        printf("Second phonr Number of %d Hospital",i+1,H[i].phone2);
        
    }

}
int main(){
    int choice;
    do{
        
        printf("1.Enter Blood Donor Details\n");
        printf("2.Enter Hospital Details\n");
        printf("3.serch Blood by Blood Group\n");
        printf("4.Check collection of Blood \n");

     
        printf("\nEnter the chioce:-");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:donor();
               break;
        case 2:hospital();
            break;

        }
    } while (choice != 3);


        
}


