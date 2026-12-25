#include <koblet.h>
#include <print>
#include <cstdlib>

int main(void) {
    std::print("Server: {0}", KobletVersion());

    return EXIT_SUCCESS;
}
