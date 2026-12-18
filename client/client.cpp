#include <koblet.h>
#include <print>

int main(void) {
    std::println("Client: {0}", KobletVersion());

    KobletContext *const context = KobletCreateClientContext();
    if (context == nullptr) {
        return 1;
    }

    KobletDestroyContext(context);
    return 0;
}
