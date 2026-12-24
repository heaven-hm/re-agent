/*
 * Project I.G.I. (2000) - decompiled function 004BACA0
 *
 * Name      : Script_UnrefSymbol
 * Module    : script
 * Signature : void Script_UnrefSymbol(ScriptRef * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"
#include "../us_guest_types.h"

void Script_UnrefSymbol(ScriptRef *ref)
{
  rt_native_method_enter(0x004BACA0u, "Script_UnrefSymbol", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ref))))));
  uint32_t *count = (uint32_t *)igi_ptr((uintptr_t)US_SCRIPT_REF_COUNT_ADDR);

  List_Remove(((Node *)igi_ptr((uintptr_t)(ref))));
  List_AddHead((List *)igi_ptr((uintptr_t)US_SCRIPT_REF_FREE_LIST_BASE), ((Node *)igi_ptr((uintptr_t)(ref))));
  *count -= 1;
}
