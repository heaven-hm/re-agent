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
void EditorMagicObj_Create(EditorMagicObj * o, EditorMagicInit * in);
void EditorMagicObj_Delete(EditorMagicObj * o);
void EditorMagicObj_GetArgSize(EditorMagicObj * o, int * arg2);
void EditorMagicObj_Move(EditorMagicObj * o, MagicMove * mv);
void EditorMagicObj_Open(void);
void EditorMagicObj_Parse(EditorMagicObj * o, MagicParse * p);
#ifdef __cplusplus
}
#endif

#endif
