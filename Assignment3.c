#include <stdio.h>
#include <stdlib.h>
static void saveWork(void){
	printf("[atexit] Saving work before exitting . . .\n");
}
static void closeFiles(void){
	printf("[atexit] Closing files  . . .\n");
}
static void cleanTemp(void){
       printf("[atexit] Cleaning temporary files . . .\n");
}
int main(void){
printf("Program Started\n");

atexit(cleanTemp);
atexit(closeFiles);
atexit(saveWork);

printf("Doing some tasks . . . \n");
printf("All tasks have finished, exitting normally. \n");
return 0 ;
}
