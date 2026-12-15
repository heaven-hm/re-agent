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

int32_t DateTime_Compare();
int32_t DateTime_Format();
uint32_t DateTime_FormatDate();
uint32_t DateTime_FormatMs();
uint32_t DateTime_FormatTime();
uint32_t DateTime_Get();

#ifdef __cplusplus
}
#endif

#endif
