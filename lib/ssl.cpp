#include <config.h>

#include "ssl.hpp"

#include <openssl/ssl.h>

namespace koblet::ssl {

std::expected<Context, std::string> Context::Create() {
    const SSL_METHOD *const meth = TLS_client_method();
    SSL_CTX *const ctx = SSL_CTX_new(meth);
    if (ctx == nullptr) {
        return std::unexpected("Failed to create SSL context");
    }
    return Context(ctx);
}

Context::Context(SSL_CTX *ctx) : m_ctx(ctx, SSL_CTX_free) {}

} // namespace koblet::ssl
