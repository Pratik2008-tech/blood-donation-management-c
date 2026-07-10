#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>


int A_Pos = 0;
int A_Neg = 0;
int B_Pos = 0;
int B_Neg = 0;
int AB_Pos = 0;
int AB_Neg = 0;
int O_Pos = 0;
int O_Neg = 0;
int quantity;

struct name {
    char first[30];
    char father[30];
    char surname[50];
    };

struct Donor
    {
    struct name n;
    char Gender[10];
    int  Age;
    char Diseases[10];
    char Last[10];
    char Type[100];
    int Collect;
    char Phone[11];
    char Add[100];


    };



void loadfile()
    {

    FILE* Load;

    Load = fopen("Collection.txt", "r");

    if (Load == NULL)
        {
        printf("Collection file not found. Creating new file...\n");

        Load = fopen("Collection.txt", "w+");

        if (Load == NULL)
            {
            printf("Error: Unable to create Collection file!\n");
            return;
            }

        fclose(Load);
        return;
        }

    int value;
    char type[10];

    while (fscanf(Load, "%[^:]: %d\n", type, &value) != EOF)
        {
        if (strcmp(type, "A+") == 0)
            A_Pos = value;
        else if (strcmp(type, "A-") == 0)
            A_Neg = value;
        else if (strcmp(type, "B+") == 0)
            B_Pos = value;
        else if (strcmp(type, "B-") == 0)
            B_Neg = value;
        else if (strcmp(type, "AB+") == 0)
            AB_Pos = value;
        else if (strcmp(type, "AB-") == 0)
            AB_Neg = value;
        else if (strcmp(type, "O+") == 0)
            O_Pos = value;
        else if (strcmp(type, "O-") == 0)
            O_Neg = value;
        }

    fclose(Load);
    }


void donor()
    {

    FILE* Donor;

    struct Donor D[10];

    int flag1 = 0;

    Donor = fopen("Donor.txt", "a+");

    if (Donor == NULL)
        {
        printf("Donor file not found. Creating new file...\n");

        Donor = fopen("Donor.txt", "w+");

        if (Donor == NULL)
            {
            printf("Error: Unable to create Donor file!\n");
            return;
            }
        }

    int n;

    printf("\nEnter Number of Blood Donor: ");

    while (scanf("%d", &n) != 1) {
        printf("Invalid input! Please enter numbers only.\n");
        while (getchar() != '\n');
        printf("Enter Number of Blood Donor: ");
        }

    if (n > 10) {
        printf("Maximum 10 donors allowed");
        return;
        }
    for (int i = 0;i < n; i++)

        {
        printf("Enter the First Name: ");
        scanf("%s", D[i].n.first);

        printf("Enter the Middle Name: ");
        scanf("%s", D[i].n.father);

        printf("Enter the Surname: ");
        scanf("%s", D[i].n.surname);
        fprintf(Donor, "Name: %s %s %s\n", D[i].n.first, D[i].n.father, D[i].n.surname);


        do {
            printf("Enter %s Gender(M=Male/F=Female): ", D[i].n.first);//Gender
            scanf("%s", D[i].Gender);

            if ((stricmp(D[i].Gender, "M") != 0) && (stricmp(D[i].Gender, "F") != 0))
                printf("Invalid gender. Enter M or F.\n");
            } while ((stricmp(D[i].Gender, "M") != 0) && (stricmp(D[i].Gender, "F") != 0));
        fprintf(Donor, "Gender:-%s", D[i].Gender);

        do {
            printf("Enter Age of %s: ", D[i].n.first);//Age
            scanf("%d", &D[i].Age);

            if ((D[i].Age < 18) || (D[i].Age > 80)) {
                printf("Invalid age. Enter age between 18 and 80.\n");
                }
            } while (D[i].Age < 18 || D[i].Age > 80);

        fprintf(Donor, "Age: %d", D[i].Age);

        do {
            printf("Any diseases for %s Donor (Yes/No)?: ", D[i].n.first);
            scanf("%s", D[i].Diseases);

            if (stricmp(D[i].Diseases, "Yes") == 0) {
                printf("You are not eligible for Blood Donation\n");
                printf("Please enter No to continue.\n");
                }
            else if (stricmp(D[i].Diseases, "No") == 0) {
                printf("Eligible for Blood Donation\n");
                }
            else {
                printf("Invalid input. Enter only Yes or No.\n");
                }

            } while (stricmp(D[i].Diseases, "No") != 0);
        fprintf(Donor, "Any Diseases: %s\n", D[i].Diseases);

        do {
            printf("Have you donated blood in the last 3 months ?");
            scanf("%s", D[i].Last);

            if (stricmp(D[i].Last, "Yes") == 0) {
                printf("You are not eligible for Blood Donation\n");
                printf("Please enter No to continue.\n");
                }
            else if (stricmp(D[i].Last, "No") == 0) {
                printf("Eligible for Blood Donation\n");
                }
            else {
                printf("Invalid input. Enter only Yes or No.\n");
                }

            } while (stricmp(D[i].Last, "No") != 0);
        fprintf(Donor, "Donated in last 3 months: %s\n", D[i].Last);

        do
            {
            printf("Enter the Blood type of %s: ", D[i].n.first);//Type
            getchar();
            scanf("%s", D[i].Type);

            if ((strcmp(D[i].Type, "A+") != 0) && ((strcmp(D[i].Type, "A-") != 0)) && (strcmp(D[i].Type, "B+") != 0) && ((strcmp(D[i].Type, "B-") != 0)) && ((strcmp(D[i].Type, "AB+") != 0)) && ((strcmp(D[i].Type, "AB-") != 0)) && ((strcmp(D[i].Type, "O+") != 0)) && ((strcmp(D[i].Type, "O-") != 0))) {
                printf("Invalid Blood Group !\n");
                }
            } while ((strcmp(D[i].Type, "A+") != 0) && ((strcmp(D[i].Type, "A-") != 0)) && (strcmp(D[i].Type, "B+") != 0) && ((strcmp(D[i].Type, "B-") != 0)) && ((strcmp(D[i].Type, "AB+") != 0)) && ((strcmp(D[i].Type, "AB-") != 0)) && ((strcmp(D[i].Type, "O+") != 0)) && ((strcmp(D[i].Type, "O-") != 0)));

        fprintf(Donor, "Blood Type: %s\n", D[i].Type);


        do {
            printf("Blood collected from %s (ml, 200-550): ", D[i].n.first);
            scanf("%d", &D[i].Collect);
            if (D[i].Collect < 200 || D[i].Collect > 550) {
                printf("Invalid amount ! typical donation is 200-550 ml.\n");
                }
            if (strcmp(D[i].Type, "A+") == 0) {

                A_Pos += D[i].Collect;
                }
            else if (strcmp(D[i].Type, "A-") == 0) {
                A_Neg += D[i].Collect;
                }
            else if (strcmp(D[i].Type, "B+") == 0) {
                B_Pos += D[i].Collect;
                }
            else if (strcmp(D[i].Type, "B-") == 0) {
                B_Neg += D[i].Collect;
                }
            else if (strcmp(D[i].Type, "AB+") == 0) {
                AB_Pos += D[i].Collect;
                }
            else if (strcmp(D[i].Type, "AB-") == 0) {
                AB_Neg += D[i].Collect;
                }
            else if (strcmp(D[i].Type, "O+") == 0) {
                O_Pos += D[i].Collect;
                }
            else {
                O_Neg += D[i].Collect;
                }
            } while (D[i].Collect < 200 || D[i].Collect > 550);;
        fprintf(Donor, "Blood COllected: %d\n", D[i].Collect);
        do {
            printf("Enter Phone Number of %s: ", D[i].n.first);
            scanf("%s", D[i].Phone);
            int num = strlen(D[i].Phone);
            if (strlen(D[i].Phone) != 10)
                printf("Invalid Phone Number !.\n Enter valid Phone Number\n");
            } while (strlen(D[i].Phone) != 10);
        fprintf(Donor, "Phone Number: %s\n", D[i].Phone);

        printf("Enter Address of %s Donor: ", D[i].n.first);//address
        getchar();
        fgets(D[i].Add, sizeof(D[i].Add), stdin);
        D[i].Add[strcspn(D[i].Add, "\n")] = '\0';
        fprintf(Donor, "Address: %s\n", D[i].Add);
        }


    for (int i = 0;i < n;i++) {

        printf("\n---Donor List---\n");

        printf("Name of Donor:  %s %s %s\n", D[i].n.first, D[i].n.father, D[i].n.surname);

        printf("Gender of Donor: %s\n", D[i].Gender);

        printf("Age of Donor: %d\n", D[i].Age);

        printf("Any Diseases for Donor?%s\n", D[i].Diseases);

        printf("Donated in last 3 months? %s\n", D[i].Last);

        printf("Blood Type of  Donor:  %s\n", D[i].Type);

        printf("Collected Blood From Donor: %d\n", D[i].Collect);

        printf("Phone Number of Donor: %s\n", D[i].Phone);

        printf("Address of Donor: %s\n", D[i].Add);


        }

    fclose(Donor);


    }

void saveCollection()
    {
    FILE* saveFile = fopen("Collection.txt", "w");

    if (saveFile == NULL)
        {
        printf("Error: Unable to open Collection file for writing!\n");
        return;
        }

    fprintf(saveFile, "A+: %d\n", A_Pos);
    fprintf(saveFile, "A-: %d\n", A_Neg);
    fprintf(saveFile, "B+: %d\n", B_Pos);
    fprintf(saveFile, "B-: %d\n", B_Neg);
    fprintf(saveFile, "AB+: %d\n", AB_Pos);
    fprintf(saveFile, "AB-: %d\n", AB_Neg);
    fprintf(saveFile, "O+: %d\n", O_Pos);
    fprintf(saveFile, "O-: %d\n", O_Neg);

    fclose(saveFile);
    }

struct hname {
    char name[30];
    };

struct Hospital
    {
    struct hname n;
    char Name[100];
    char Add[200];
    char Phone1[11];
    char Phone2[11];
    };

void hospital() {

    FILE* Hospital;

    struct Hospital H[100];

    Hospital = fopen("Hospital.txt", "a");

    if (Hospital == NULL) {
        printf("Error opening file!\n");
        return;
        }

    int n;

    printf("\nEnter Number of Hospital: ");

    while (scanf("%d", &n) != 1) {
        printf("Invalid input! Please enter numbers only.\n");
        while (getchar() != '\n');
        printf("Enter Number of Hospital: ");
        }

    getchar();

    for (int i = 0; i < n; i++) {

        printf("\n");

        printf("Enter the Hospital Name: ");
        fgets(H[i].n.name, sizeof(H[i].n.name), stdin);
        H[i].n.name[strcspn(H[i].n.name, "\n")] = '\0';
        fprintf(Hospital, "Hospital Name: %s\n", H[i].n.name);

        printf("Enter address of %s: ", H[i].n.name);
        fgets(H[i].Add, sizeof(H[i].Add), stdin);
        H[i].Add[strcspn(H[i].Add, "\n")] = '\0';
        fprintf(Hospital, "Hospital Address: %s\n", H[i].Add);

        do {
            printf("Enter First Phone Number of %s: ", H[i].n.name);
            scanf("%10s", H[i].Phone1);

            if (strlen(H[i].Phone1) != 10) {
                printf("Invalid Phone Number!\nEnter valid Phone Number.\n");
                }

            } while (strlen(H[i].Phone1) != 10);

        fprintf(Hospital, "Hospital First Phone Number: %s\n", H[i].Phone1);

        do {
            printf("Enter Second Phone Number of %s: ", H[i].n.name);
            scanf("%10s", H[i].Phone2);

            if (strlen(H[i].Phone2) != 10) {
                printf("Invalid Phone Number!\nEnter valid Phone Number.\n");
                }

            } while (strlen(H[i].Phone2) != 10);

        fprintf(Hospital, "Hospital Second Phone Number: %s\n", H[i].Phone2);

        getchar();
        }

    printf("\n--- Hospital List ---\n");

    for (int i = 0; i < n; i++) {
        printf("Name of Hospital: %s\n", H[i].n.name);
        printf("Address of %s Hospital: %s\n", H[i].n.name, H[i].Add);
        printf("First Phone Number of %s Hospital: %s\n", H[i].n.name, H[i].Phone1);
        printf("Second Phone Number of %s Hospital: %s\n", H[i].n.name, H[i].Phone2);
        printf("\n");
        }

    fclose(Hospital);
    }

void Collection()
    {
    FILE* collection_File;

    collection_File = fopen("Collection.txt", "r");

    if (collection_File == NULL)
        {
        printf("Error: Collection file not found!\n");
        return;
        }

    char type[10];
    char group[10];
    int value;

    printf("Enter The Blood Type: ");
    scanf("%s", type);

    int found = 0;

    while (fscanf(collection_File, "%[^:]:%d\n", group, &value) == 2)
        {
        if (strcmp(type, group) == 0)
            {
            printf("%s :- %d\n", group, value);
            found = 1;
            }
        }

    if (!found)
        {
        printf("No data found for blood type %s\n", type);
        }

    fclose(collection_File);
    }
void hospital_request()
    {
    loadfile();

    FILE* Hospital = fopen("Hospital.txt", "r");
    FILE* Request = fopen("Request.txt", "a+");

    if (Hospital == NULL)
        {
        printf("Error: Hospital file not found!\n");
        return;
        }

    if (Request == NULL)
        {
        printf("Error: Request file not found!\n");
        fclose(Hospital);
        return;
        }

    int flag = 0;
    int req;
    int req_no;

    char type[100];
    char Name[50];
    char HName[100];
    char Add[200];
    char phone1[11];
    char phone2[11];
    char line[200];

    char status[20] = "Approved";
    int available = 1;

    printf("Enter Name Of Hospital: ");
    getchar();
    fgets(Name, sizeof(Name), stdin);
    Name[strcspn(Name, "\n")] = '\0';

    while (fscanf(Hospital, "Hospital Name: %[^\n]\n", HName) == 1)
        {
        fscanf(Hospital, "Hospital Address:  %[^\n]\n", Add);
        fscanf(Hospital, "Hospital First Phone Number: %s\n", phone1);
        fscanf(Hospital, "Hospital Second Phone Number: %s\n", phone2);

        if (strcmp(Name, HName) == 0)
            {
            flag = 1;
            break;
            }
        }

    if (flag == 0)
        {
        printf("Hospital not found! Adding new hospital...\n");
        fclose(Hospital);
        fclose(Request);
        hospital();
        return;
        }

    printf("Enter Blood Group Required: ");
    scanf("%s", type);

    printf("Enter Quantity Required: ");
    scanf("%d", &quantity);

    available = 1;
    strcpy(status, "Approved");

    if (strcmp(type, "A+") == 0)
        {
        if (A_Pos >= quantity)
            A_Pos -= quantity;
        else
            {
            printf("A+ Not Available\n");
            available = 0;
            strcpy(status, "Rejected");
            }
        }
    else if (strcmp(type, "A-") == 0)
        {
        if (A_Neg >= quantity)
            A_Neg -= quantity;
        else
            {
            printf("A- Not Available\n");
            available = 0;
            strcpy(status, "Rejected");
            }
        }
    else if (strcmp(type, "B+") == 0)
        {
        if (B_Pos >= quantity)
            B_Pos -= quantity;
        else
            {
            printf("B+ Not Available\n");
            available = 0;
            strcpy(status, "Rejected");
            }
        }
    else if (strcmp(type, "B-") == 0)
        {
        if (B_Neg >= quantity)
            B_Neg -= quantity;
        else
            {
            printf("B- Not Available\n");
            available = 0;
            strcpy(status, "Rejected");
            }
        }
    else if (strcmp(type, "AB+") == 0)
        {
        if (AB_Pos >= quantity)
            AB_Pos -= quantity;
        else
            {
            printf("AB+ Not Available\n");
            available = 0;
            strcpy(status, "Rejected");
            }
        }
    else if (strcmp(type, "AB-") == 0)
        {
        if (AB_Neg >= quantity)
            AB_Neg -= quantity;
        else
            {
            printf("AB- Not Available\n");
            available = 0;
            strcpy(status, "Rejected");
            }
        }
    else if (strcmp(type, "O+") == 0)
        {
        if (O_Pos >= quantity)
            O_Pos -= quantity;
        else
            {
            printf("O+ Not Available\n");
            available = 0;
            strcpy(status, "Rejected");
            }
        }
    else if (strcmp(type, "O-") == 0)
        {
        if (O_Neg >= quantity)
            O_Neg -= quantity;
        else
            {
            printf("O- Not Available\n");
            available = 0;
            strcpy(status, "Rejected");
            }
        }
    else
        {
        printf("Invalid Blood Group!\n");
        available = 0;
        strcpy(status, "Rejected");
        }

    int max_req = 999;
    rewind(Request);

    while (fgets(line, sizeof(line), Request) != NULL)
        {
        if (sscanf(line, "Request Number: %d", &req) == 1)
            {
            if (req > max_req)
                max_req = req;
            }
        }

    req_no = max_req + 1;

    printf("\nRequest Number: %d\n", req_no);

    fprintf(Request, "\nRequest Number: %d\n", req_no);
    fprintf(Request, "Hospital Name: %s\n", HName);
    fprintf(Request, "Required Blood Group: %s\n", type);
    fprintf(Request, "Required Blood Quantity: %d\n", quantity);
    fprintf(Request, "First Phone Number: %s\n", phone1);
    fprintf(Request, "Second Phone Number: %s\n", phone2);
    fprintf(Request, "status: %s\n", status);

    printf("Hospital Name: %s\n", HName);
    printf("Blood Group: %s\n", type);
    printf("Quantity: %d\n", quantity);
    printf("Status: %s\n", status);

    saveCollection();

    fclose(Hospital);
    fclose(Request);
    }
int main() {
    loadfile();
    int choice;
    do {

        printf("\n1.Enter Blood Donor Details\n");
        printf("2.Enter Hospital Details\n");
        printf("3.Check collection of Blood\n");
        printf("4. Request Blood from Blood Bank\n");
        printf("5.Exit\n");


        printf("\nEnter the chioce: ");

        if (scanf("%d", &choice) != 1) {

            printf("Invalid input! Please enter a number.\n");

            while (getchar() != '\n');

            continue;
            }


        switch (choice)
            {
            case 1:donor();
                saveCollection();
                break;

            case 2:hospital();
                break;
            case 3:Collection();
                break;
            case 4:hospital_request();
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice! Please enter a Valid number.\n");
                printf("\n");


            }
        } while (choice != 5);



    }
