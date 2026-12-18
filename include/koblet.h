#ifndef __KOBLET_KOBLET_H__
#define __KOBLET_KOBLET_H__

#ifdef __cplusplus
extern "C" {
#endif

typedef struct KobletContext KobletContext;

const char *KobletVersion(void);

/**
 * @brief Creates a new client context.
 * @return The new context, or NULL on error.
 */
KobletContext *KobletCreateClientContext(void);

void KobletDestroyContext(KobletContext *context);

#ifdef __cplusplus
}
#endif

#endif /* __KOBLET_KOBLET_H__ */
