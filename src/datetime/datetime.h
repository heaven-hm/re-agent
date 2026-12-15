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

int32_t DateTime_Compare(uint32_t arg1,uint32_t arg2);
int32_t DateTime_Format(uint32_t arg1,char *arg2,uint32_t arg3,int32_t arg4,int32_t arg5, int32_t arg6);
void DateTime_FormatDate(uint32_t *arg1,uint32_t arg2);
void DateTime_FormatMs(int32_t arg1,uint32_t arg2);
void DateTime_FormatTime(int32_t arg1,uint32_t arg2);
void DateTime_Get(uint32_t *arg1);

#ifdef __cplusplus
}
#endif

#endif
