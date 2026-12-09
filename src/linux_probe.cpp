#include <cstdio>
#include <unistd.h>

__attribute__((constructor))
static void mod_init()
{
    fprintf(stderr,
        "[MetroCoop] Linux module loaded! PID: %d\n",
        getpid());
}

__attribute__((destructor))
static void mod_shutdown()
{
    fprintf(stderr, "[MetroCoop] Module unloaded\n");
}
