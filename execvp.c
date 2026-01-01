#include<stdio.h>
#include<sys/wait.h>
#include<unistd.h>

int main()
{
	pid_t pid=fork();
	
	if(pid==0)
	{
		printf("\n This is the child process");
		
		char* args[]={"ls","-l",NULL};
		execvp("ls",args);
		
		perror("exevp failed");
		return 1;
	}
	else{
		wait(NULL);
		printf("Parent process completed");
	}
	return 0;
}
