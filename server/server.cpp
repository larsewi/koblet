#include <print>
#include <koblet.h>

int main(void) {
    std::print("Server: {0}", KobletVersion());

    return 0;
}
