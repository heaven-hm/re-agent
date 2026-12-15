/*
 * Project I.G.I. (2000) - datetime module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_DATETIME_DATETIME_H
#define IGI_DATETIME_DATETIME_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int32_t DateTime_Compare(uint32_t parameter1,uint32_t parameter2);
int32_t DateTime_Format(uint32_t parameter1,char *parameter2,uint32_t parameter3,int32_t parameter4,int32_t parameter5, int32_t parameter6);
void DateTime_FormatDate(uint32_t *parameter1,uint32_t parameter2);
void DateTime_FormatMs(int32_t parameter1,uint32_t parameter2);
void DateTime_FormatTime(int32_t parameter1,uint32_t parameter2);
void DateTime_Get(uint32_t *parameter1);

#ifdef __cplusplus
}
#endif

#endif
