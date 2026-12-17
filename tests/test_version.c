#include <config.h>

#include <koblet.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    const char *version = KobletVersion();
    if (version == NULL) {
        fprintf(stderr, "KobletVersion() returned NULL\n");
        return EXIT_FAILURE;
    }

    if (strcmp(version, PACKAGE_STRING) != 0) {
        fprintf(stderr, "Expected '%s', got '%s'\n", PACKAGE_STRING, version);
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
