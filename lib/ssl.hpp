#ifndef __KOBLET_SSL_HPP__
#define __KOBLET_SSL_HPP__

#include <expected>
#include <memory>
#include <openssl/types.h>
#include <string>

namespace koblet::ssl {

class Context {
  public:
    /**
     * @brief Creates a client SSL context.
     * @return The new context, or an error message on failure.
     */
    static std::expected<Context, std::string> Create();

  private:
    explicit Context(SSL_CTX *ctx);

    std::unique_ptr<SSL_CTX, void (*)(SSL_CTX *)> m_ctx;
};

} // namespace koblet::ssl

#endif /* __KOBLET_SSL_HPP__ */
