#include <koblet.h>
#include <print>
#include <cstdlib>

int main(void) {
    std::println("Client: {0}", KobletVersion());

    KobletContext *const context{KobletCreateClientContext()};
    if (context == nullptr) {
        return EXIT_FAILURE;
    }

    KobletDestroyContext(context);
    return EXIT_SUCCESS;
}
