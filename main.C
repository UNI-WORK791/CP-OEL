#include <stdio.h>
#include <string.h>
#define size 25

////PROTOTYPES!!!;
void msg(void);
void userdetails();
void reference(void);


struct Ishtiaq{
    char name[size];
    char response[size];
    int score;
} done [3];
char referencestring[size];


void userdetails(){
    int i=0;
    while(i<3){
    char  nm[size],resp[size];
    printf("ENTER YOUR NAME ! : ");
    fgets(nm,size,stdin);
    printf("\nenter your response :");
    fgets(resp,size,stdin);
    if(strlen(nm)==1|| strlen(resp)==1){
        msg();
        break ;
    }else{
        strcpy(done[i].name,nm);
        strcpy(done[i].response,resp);
    }
        i++;
    }
    
}

void msg(void){
     printf("NO NAME AND RESPONSE SHOULD BE EMPTY! \n");
}
void reference(void){
   printf("ENTER YOUR REFERENCE STRING! (No spaces max char 25) : ");
    fgets(referencestring,size,stdin);
}

int main(){
    printf("\t\t\tENGLISH ALPHABET LEARING APPLICATION!\n");
    printf("========================================================\n");
    printf("========================================================\n");
    reference();
    printf("\t\t\t---START STUDENT RESPONSES----\n\n\n");
    userdetails();
    printf("========================================================\n");
    printf("\t\t\t\tEVALUATION SUMMARY");
    printf("========================================================\n");
    printf("Student Name\t\t\tSCORE/25\t\t\tERRORS AT INDICES");
    printf("--------------------------------------------------------\n");
    char* arr[3][1]={
        {done[0].response},
        {done[1].response},
        {done[2].response},
    };
    
    int i=0,j=0;
    while(i<3){
        printf("name : %s ",done[i].name);
        char* check=arr[i][0];
        int score=0;
        for(int j=0;j<size;j++){
        if(*(check + j)=='\0' || referencestring[j]=='\0')break;
        if(*(check + j)!=referencestring[j]){
            printf("%d \t\t",j);
        }else{
            score++;
        }
        
        
      
            
        }
        printf("\n");
        printf("SCORE IS : %d\n",score);
        i++;
    }
printf("========================================================");
    
    
    return 0;
}
