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

int DateTime_Compare(const DateTime * dateTime, const DateTime * dateTime2);
int DateTime_Format(const DateTime * dateTime, char * buf, int intValue, int intValue2, int intValue3, int intValue5);
uint32_t DateTime_FormatDate();
uint32_t DateTime_FormatMs();
uint32_t DateTime_FormatTime();
void DateTime_Get(DateTime * dateTime);
#ifdef __cplusplus
}
#endif

#endif
