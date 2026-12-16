#ifndef VERSION_H__
#define VERSION_H__

/* plugin version string (shared by main.c and osd.c). Custom build based on 0.93;
 * keep it at 7 characters or fewer - the .dat only stores 7, and a longer string
 * would look like a version change (startup message) on every boot. */
#define BB_VERSION "0.93-c1"

#endif
