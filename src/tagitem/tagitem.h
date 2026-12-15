/*
 * Project I.G.I. (2000) - tagitem module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_TAGITEM_TAGITEM_H
#define IGI_TAGITEM_TAGITEM_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int32_t TagItem_AddReal32(uint32_t arg1,char *arg2,uint32_t arg3);
int32_t TagItem_AddString16(uint32_t arg1,char *arg2,char *arg3);
int32_t * TagItem_Find(int32_t arg1,uint8_t *arg2);
void TagItem_Init(void);
void TagItem_OnChanged(int32_t arg1);
void TagItem_SetParamType(int32_t arg1,uint32_t arg2);
void TagItem_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
