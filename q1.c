#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

int secret_function(){
  printf("Secret function\n");
  return 0;

}

int secret_function2(){
  char* arg_list[] = { "sh", NULL};
  execv("/bin/sh", arg_list);
  return 0;
}
  
int big_thing(char * b){
  if(b==NULL){
    return -1;
  }
  char a[10];
  a[0]=0; a[1]=0; a[2]=0; a[3]=0; a[4]=0; a[5]=0; a[6]=0; a[7]=0; a[8] =0 ; a[9]=0;

  strcpy(a, b);

  return 0;
}

int main(){
  char * b = malloc(1000);

  FILE * fp;
  char * filename = "./test.txt";
  fp = fopen(filename, "r");
  if (fp== NULL){
    printf("Could not open file\n");
    return 0;
  }
  fgets(b, 1000, fp);
  fclose(fp);
  return big_thing(b);
}
