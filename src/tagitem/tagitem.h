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

int32_t TagItem_AddReal32();
int32_t TagItem_AddString16();
int32_t * TagItem_Find();
uint32_t TagItem_Init();
uint32_t TagItem_OnChanged();
uint32_t TagItem_SetParamType();
uint32_t TagItem_Shutdown();

#ifdef __cplusplus
}
#endif

#endif
