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
void EditorMagicObj_Create(EditorMagicObj * editorMagicObj, EditorMagicInit * editorMagicInit);
void EditorMagicObj_Delete(EditorMagicObj * editorMagicObj);
void EditorMagicObj_GetArgSize(EditorMagicObj * editorMagicObj, int * intPtr);
void EditorMagicObj_Move(EditorMagicObj * editorMagicObj, MagicMove * magicMove);
void EditorMagicObj_Open(void);
void EditorMagicObj_Parse(EditorMagicObj * editorMagicObj, MagicParse * magicParse);
#ifdef __cplusplus
}
#endif

#endif
