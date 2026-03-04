#include<stdio.h>
#include<stdlib.h>
#include<time.h>
struct books{
    int id;
    char bookName[50];
    char authorName[50];
    char date[12];
}b;
struct student{
    int id;
    char sName[50];
    char sclass[50];
}s;
FILE *fp;
int main(){
    int ch;
    
        while(1){
            system("cls");
            printf("Library Management System\n");
            printf("1. Add Book\n");
            printf("2. Book List\n");
            printf("3. Remove Book\n");
            printf("4. Issue Book\n");
            printf("5. Issue Book List\n");
            scanf("%d",&ch);
        
        switch(ch){
            case 0:
            exit(0);

            case 1:
            addBook();
            break;

            case 2:
            bookList();
            break;

            case 3:
            removeBook();
            break;

            case 4:
            issueBook();
            break;
            
            case 5:
            issueList();
            break;

            default:
            printf("Invalid Choice....\n\n");
        }
        Printf("Press Any Key to Continue....");
        getch();
}
return 0;
}
void addBook(){
    char myDate[12];
    time_t t=time(NULL);
    struct tm tm =*localtime(&t);
    sprintf(myDate, "%02d/%02d/%d",tm.tm_mday,tm.tm_mon+1,tm.tm_year+1900);
strcpy(b.date,myDate);
fp =fopen("books.txt","ab");
}