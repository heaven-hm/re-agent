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
TagItem * TagItem_AddString16(Task * task, const char * text, const char * text2);
TagItem * TagItem_Find(Task * task, const char * text);
void TagItem_Init(void);
void TagItem_OnChanged(TagItem * tagItem);
void TagItem_SetParamType(TagItem * tagItem, void * paramType);
void TagItem_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
