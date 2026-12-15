/*
 * Project I.G.I. (2000) - tagitem module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_TAGITEM_TAGITEM_H
#define IGI_TAGITEM_TAGITEM_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

int32_t TagItem_AddReal32(uint32_t parameter1,char *parameter2,uint32_t parameter3);
int32_t TagItem_AddString16(uint32_t parameter1,char *parameter2,char *parameter3);
int32_t * TagItem_Find(int32_t parameter1,uint8_t *parameter2);
void TagItem_Init(void);
void TagItem_OnChanged(int32_t parameter1);
void TagItem_SetParamType(int32_t parameter1,uint32_t parameter2);
void TagItem_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
