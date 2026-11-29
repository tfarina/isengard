/*
 * Demonstrates getcwd() and the portability differences among pathname
 * length constants.
 *
 * PATH_MAX is the POSIX pathname-length limit, including the terminating
 * null byte. MAXPATHLEN is primarily a BSD-derived compatibility name;
 * some systems define it as an alias for PATH_MAX, while other systems
 * do not provide it at all.
 *
 * POSIX systems commonly define PATH_MAX in <limits.h>, but using a fixed
 * buffer can still be problematic because implementations and filesystems
 * vary. The portable POSIX approach is to call getcwd(NULL, 0), which
 * asks the implementation to allocate an appropriately sized buffer.
 *
 * If fixed-buffer portability is required, PATH_MAX and MAXPATHLEN can be
 * normalized:
 *
 *   #ifndef PATH_MAX
 *   #  if defined(MAXPATHLEN)
 *   #    define PATH_MAX MAXPATHLEN
 *   #  else
 *   #    define PATH_MAX 1024
 *   #  endif
 *   #endif
 *
 * The 1024-byte fallback is not a guarantee of universal compatibility,
 * so use getcwd(NULL, 0) when possible.
 *
 * Windows uses separate terminology and APIs. MAX_PATH is its traditional
 * 260-character path limit; modern Windows APIs and the Win32 long-path
 * registry setting can change this behavior. It is not the POSIX
 * MAXPATHLEN/PATH_MAX issue demonstrated here.
 *
 * See Groonga's related compatibility handling:
 * https://github.com/groonga/groonga/blob/main/lib/grn.h#L153
 */
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
        char cwdbuf[PATH_MAX];

        if (getcwd(cwdbuf, sizeof(cwdbuf)) == NULL) {
                fprintf(stderr, "getcwd() failed\n");
                exit(EXIT_FAILURE);
        }

        printf("%s\n", cwdbuf);

        return 0;
}
