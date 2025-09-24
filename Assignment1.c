#include <stdio.h>
#include <unistd.h>

int main(void){
	int pid = fork();

	if(pid<0){
		perror("fork process failed");
		return 1;
	}
	if(pid ==0){
	printf("Child pid: %d\n",getpid());
	return 0;
	}
	else{
		printf("Parent pid: %d, Child pid: %d\n", getpid(), pid );
	}
	return 0;
}
