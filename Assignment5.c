#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main (void){
	int pid = fork();
	if(pid<0) {
		perror("fork");
		return 1;}
	if (pid == 0) {
		printf("Child PID %d exiting now . . .\n", getpid());
		_Exit(0);
	}
	int status = 0;
	int done  = wait(&status);
	if (done == -1){
		perror("Wait");
		return 1;}


	printf("Parent PID %d reaped child %d (status = %d)\n", getpid(), done,status);
	sleep(15);
	return 0;
}
