// ΟΝΟΜΑ: ΑΡΙΣΤΟΜΕΝΗΣ ΓΕΩΡΓΙΟΥ ΑΜ: P23229

#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main() {
    pid_t pid1, pid2, pid3, pid4, pid5, pid6, pid7, pid8, pid9;

    printf("P0: PID=%d, PPID=%d\n", getpid(), getppid());

    if (pid1 == 0) {
        printf("P1: PID=%d, PPID=%d\n", getpid(), getppid());

        pid4 = fork();
        if (pid4 == 0) {
            printf("P4: PID=%d, PPID=%d\n", getpid(), getppid());
            exit(0);
        }

        waitpid(pid4, NULL, 0); 
        exit(0);
    } 
    pid2 = fork();
    if (pid2 == 0) {
        printf("P2: PID=%d, PPID=%d\n", getpid(), getppid());

        pid5 = fork();
        if (pid5 == 0) {
            printf("P5: PID=%d, PPID=%d\n", getpid(), getppid());
            exit(0);
        }
        pid6 = fork();
        if (pid6 == 0) {
            printf("P6: PID=%d, PPID=%d\n", getpid(), getppid());
            exit(0);
        }

        waitpid(pid6, NULL, 0); 
        waitpid(pid5, NULL, 0); 
        exit(0);
    }
    pid3 = fork();
    if (pid3 == 0) {
        printf("P3: PID=%d, PPID=%d\n", getpid(), getppid());

        pid7 = fork();
        if (pid7 == 0) {
            printf("P7: PID=%d, PPID=%d\n", getpid(), getppid());
            exit(0);
        }
        pid8 = fork();
        if (pid8 == 0) {
            printf("P8: PID=%d, PPID=%d\n", getpid(), getppid());
            exit(0);
        }

        pid9 = fork();
        if (pid9 == 0) {
            printf("P9: PID=%d, PPID=%d\n", getpid(), getppid());
            exit(0);
        } waitpid(pid9, NULL, 0);
        waitpid(pid7, NULL, 0);
        waitpid(pid8, NULL, 0);
        exit(0);
    }
    waitpid(pid1, NULL, 0);
    waitpid(pid2, NULL, 0);
    waitpid(pid3, NULL, 0);

    execlp("cat", "cat", "ask1.c", NULL);

    return 0;
}