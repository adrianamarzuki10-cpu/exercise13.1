#include <stdio.h>
#define MAX 999

int read_input(int matric[],char name[][50],int score[]);
void write_file(int count,int matric[],char name[][50],int score[]);

int main() {
    int matric[MAX];
    char name[MAX][50];
    int score[MAX];
    int count;
    
    count=read_input(matric,name,score);
    write_file(count,matric,name,score);
    return 0;
}
int read_input(int matric[],char name[][50],int score[]){
    int n,i;
    printf("Please enter the number of students (max 999):");
    scanf("%d",&n);
    
    for(i=0;i<n;i++){
        printf("\nStudent %d\n",i+1);
        printf("Matric:");
        scanf("%d",&matric[i]);
        
        printf("Name:");
        scanf("%s",name[i]);
        
        printf("Score:");
        scanf("%d",&score[i]);
    }
        return n;
}
    
void write_file(int count,int matric[],char name[][50],int score[]){
FILE *fp=fopen("student.txt","w");
    if (fp==NULL){
        printf("Cannot Open file \n");
        return;
    }
    fprintf(fp,"Matric\tName\tScore\n");
    fprintf(fp,"--------------------------");
    
    for(int i=0;i<count;i++){
        fprintf(fp,"%d\t%s\t%d",&matric,name,&score);
    }
    fclose(fp);
}