#include <iostream>
#include <csignal>
#include <cstdlib>
#include <atomic>
#include <unistd.h>
#include <sys/syscall.h>

#define SYS_HELLOWORLD_NUM 451

using namespace std;

atomic<int> helloworld_invocations(0);

extern "C" void periodic_handler(int signum) {
    syscall(SYS_HELLOWORLD_NUM);
    helloworld_invocations++;
    alarm(3);
}

extern "C" void ctrl_c_handler(int signum) {
    cout << "\nFinalizando. A chamada de sistema 'helloworld' foi invocada " 
         << helloworld_invocations << " vezes." << endl;
    exit(0);
}

int main() {
    cout << "Programa C++ iniciado. PID: " << getpid() << endl;
    cout << "A cada 3s, a syscall 'helloworld' sera chamada. Pressione Ctrl+C para finalizar." << endl;

    signal(SIGALRM, periodic_handler);
    signal(SIGINT, ctrl_c_handler);

    alarm(3);

    while (true) {
        pause();
    }
    
    return 0;
}
