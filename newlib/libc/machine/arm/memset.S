/* The structure of the following #if #else #endif conditional chain
   must match the chain in memset-stub.c.  */

#include "arm-acle-compat.h"

#if defined (__OPTIMIZE_SIZE__) || defined (PREFER_SIZE_OVER_SPEED)
  /* Defined in memset-stub.c.  */

#elif __ARM_ARCH >= 7 && __ARM_ARCH_PROFILE == 'A' \
    && defined (__ARM_FEATURE_UNALIGNED)
#include "memset-armv7a.S"

#else
  /* Defined in memset-stub.c.  */

#endif
