/*
 * Project I.G.I. (2000) - decompiled function 0051BAA0
 *
 * Name      : EditorMagicObj_GetArgSize
 * Module    : editormagicobj
 * Signature : void EditorMagicObj_GetArgSize(EditorMagicObj * editorMagicObj, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editormagicobj.h"

void EditorMagicObj_GetArgSize(EditorMagicObj * editorMagicObj, int * intPtr)
{
  rt_native_method_enter(0x0051BAA0u, "EditorMagicObj_GetArgSize", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((editorMagicObj))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr))))));
  uint32_t object = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((editorMagicObj)))));
  uint32_t * size = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  *size = 0xc;
  return;

}
