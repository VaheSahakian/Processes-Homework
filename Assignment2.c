#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void){
	int c1 =fork();
	if(c1<0){perror("fork c1");
	return 1; }
	if (c1 ==0){
		printf("Child 1 pid: %d\n",getpid());
		_exit(1);
	}

	int c2 = fork();
	if(c2<0){perror("fork c2");
		return 1;
	}
	if (c2 == 0){
		printf("2nd child pid: %d\n", getpid());
		_exit(2);
	}

	int status = 0;
	int done = waitpid(c2, &status, 0);
	if (done == -1){perror("waitpid"); 
		return 1;
	}
	if (WIFEXITED(status)){
		printf("waitpid : pid %d exited with tatus %d\n", done,WEXITSTATUS(status));
	}
	status = 0;
	done =wait(&status);
	if(done == -1) {
		perror("wait");
		return 1;
	}
	if(WIFEXITED(status)){
		printf("wait: PID %d exited with status %d\n",done, WEXITSTATUS(status));
	}
	printf("Parent pid: %d finished.\n", getpid());
	return 0;
}
