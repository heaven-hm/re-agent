/*
 * Project I.G.I. (2000) - editormagicobj module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_EDITORMAGICOBJ_EDITORMAGICOBJ_H
#define IGI_EDITORMAGICOBJ_EDITORMAGICOBJ_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void EditorMagicObj_Close(void);
void EditorMagicObj_Create(int32_t arg1,uint32_t *arg2);
void EditorMagicObj_Delete(int32_t arg1);
void EditorMagicObj_GetArgSize(uint32_t arg1,uint32_t *arg2);
void EditorMagicObj_Move(int32_t arg1,int32_t arg2);
void EditorMagicObj_Open(void);
void EditorMagicObj_Parse(uint32_t arg1,uint32_t *arg2);

#ifdef __cplusplus
}
#endif

#endif
