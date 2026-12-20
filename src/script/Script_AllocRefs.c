/*
 * Project I.G.I. (2000) - decompiled function 004BAC30
 *
 * Name      : Script_AllocRefs
 * Module    : script
 * Signature : void Script_AllocRefs(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

#define US_SCRIPT_REF_LIST      0x00A43EA0u /* live reference list head */
#define US_SCRIPT_REF_FREE_LIST 0x00A43EB0u /* free reference block list head */

void Script_AllocRefs(int intValue)
{
  rt_native_method_enter(0x004BAC30u, "Script_AllocRefs", 1u, (uint64_t)(uint32_t)(intValue));
  int32_t count = (int32_t)(intValue);
  uint32_t * alloc;

  alloc = ((uint32_t *)igi_ptr((uintptr_t)(Mem_Alloc((count * 3 + 3) * 4,4))));
  alloc[1] = 0;
  *alloc = 0;
  List_AddTail(((List *)igi_ptr((uintptr_t)((US_SCRIPT_REF_LIST)))), ((Node *)igi_ptr((uintptr_t)((alloc)))));
  alloc[2] = igi_guest_addr(alloc + 3);
  for (int32_t index = 0; index < count; index++) {
    uint32_t * entry = alloc + 3 + index * 3;
    entry[1] = 0;
    *entry = 0;
    List_AddTail(((List *)igi_ptr((uintptr_t)((US_SCRIPT_REF_FREE_LIST)))), ((Node *)igi_ptr((uintptr_t)((entry)))));
  }
  return;

}
