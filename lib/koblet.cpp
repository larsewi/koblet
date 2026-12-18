#include <config.h>

#include <koblet.h>

#include <new>
#include <utility>
#include <iostream>

#include "ssl.hpp"

using namespace koblet;

struct KobletContext {
    ssl::Context ssl;
};

const char *KobletVersion(void) { return PACKAGE_STRING; }

KobletContext *KobletCreateClientContext(void) {
    // Exceptions must not escape into C callers.
    try {
        auto context = ssl::Context::Create();
        if (!context) {
            std::cout << context.error() << '\n';
            return nullptr;
        }
        return new KobletContext{std::move(*context)};
    } catch (...) {
        return nullptr;
    }
}

void KobletDestroyContext(KobletContext *ctx) { delete ctx; }
