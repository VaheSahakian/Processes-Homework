#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void){
	int c1 =fork();
	if(c1<0){perror("fork c1");
	return 1; }
	if (c1 ==0){
		printf("1st child pid: %d running\n",getpid());
		exit(1);
	}

	int c2 = fork();
	if(c2<0){perror("fork c2");
		return 1;
	}
	if (c2 == 0){
		printf("2nd child pid: %d running\n", getpid());
		exit(2);
	}

	int status;
	int done;

	done  = waitpid(c1, &status, 0);
	if(WIFEXITED(status)){
		printf("Parent: child under PID %d exited normally with status %d\n", done, WEXITSTATUS(status));
	}else{
		printf("Parent: child under PID  %d did not exit normally\n",done);
	}

	done =waitpid(c2,&status, 0);
	if (WIFEXITED(status)){
		printf("Parent: child under PID %d exited normally with the status %d\n", done, WEXITSTATUS(status));
	}
	else{
		printf("Parent: child under PID %d did not exit normaly\n", done);
	}
	return 0;
}

