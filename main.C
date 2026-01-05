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
    for(i;i<3;i++){
    char  nm[size],resp[size];
    printf("ENTER YOUR NAME ! : ");
    fgets(nm,size,stdin);
    printf("\nenter your response :");
    fgets(resp,size,stdin);
    if(strlen(nm)==1|| strlen(resp)==1){
        msg();
        continue ;
    }else{
        strcpy(done[i].name,nm);
        strcpy(done[i].response,resp);
    }
        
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
    printf("\t\t\t\tEVALUATION SUMMARY\n");
    printf("========================================================\n");
    printf("Student Name\t\t\tSCORE/25\t\t\tERRORS AT INDICES\nks");
    printf("--------------------------------------------------------\n");
    char* arr[3][1]={
        {done[0].response},
        {done[1].response},
        {done[2].response},
    };
   int j=0,i;
    for( i=0;i<3;i++) {
        printf("name : %s ",done[i].name);
        char* check=arr[i][0];
        int score=0;
        ////for allignment
        printf("\t\t\t\t\t\t\t\t");
        for(int j=0;j<strlen(referencestring);j++){
        if(*(check + j)==1 || referencestring[j]==1)continue;
        if(*(check + j)!=referencestring[j]){
            printf(" %d  ",j);
        }else if(*(check + j)==referencestring[j]){
            score++;
        }
        
        
      
            
        }
        done[i].score=score;
        printf("\n");
        printf("\t\t\t\tSCORE IS : %d\n",done[i].score);
       
    }
printf("========================================================");
    
    
    return 0;
}
