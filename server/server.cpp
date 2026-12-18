#include <koblet.h>
#include <print>

int main(void) {
    std::print("Server: {0}", KobletVersion());

    return 0;
}
