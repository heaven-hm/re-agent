/*
 * Project I.G.I. (2000) - datetime module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_DATETIME_DATETIME_H
#define IGI_DATETIME_DATETIME_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int DateTime_Compare(const DateTime * a, const DateTime * b);
int DateTime_Format(const DateTime * dt, char * buf, int arg3, int arg4, int arg5, int ms);
uint32_t DateTime_FormatDate();
uint32_t DateTime_FormatMs();
uint32_t DateTime_FormatTime();
void DateTime_Get(DateTime * dt);
#ifdef __cplusplus
}
#endif

#endif
