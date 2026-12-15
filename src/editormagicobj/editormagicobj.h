/*
 * Project I.G.I. (2000) - editormagicobj module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_EDITORMAGICOBJ_EDITORMAGICOBJ_H
#define IGI_EDITORMAGICOBJ_EDITORMAGICOBJ_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void EditorMagicObj_Close(void);
void EditorMagicObj_Create(int32_t parameter1,uint32_t *parameter2);
void EditorMagicObj_Delete(int32_t parameter1);
void EditorMagicObj_GetArgSize(uint32_t parameter1,uint32_t *parameter2);
void EditorMagicObj_Move(int32_t parameter1,int32_t parameter2);
void EditorMagicObj_Open(void);
void EditorMagicObj_Parse(uint32_t parameter1,uint32_t *parameter2);

#ifdef __cplusplus
}
#endif

#endif
