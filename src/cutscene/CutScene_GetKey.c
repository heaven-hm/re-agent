/*
 * Project I.G.I. (2000) - decompiled function 004F4910
 *
 * Name      : CutScene_GetKey
 * Module    : cutscene
 * Signature : CutKey * CutScene_GetKey(CutKey * cutKey, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

CutKey * CutScene_GetKey(CutKey * cutKey, int intValue, int intValue2)
{
  rt_native_method_enter(0x004F4910u, "CutScene_GetKey", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cutKey))))), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)(intValue2));
  int32_t keys = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cutKey)))));
  int32_t count = (int32_t)(intValue);
  int32_t index = (int32_t)(intValue2);
  if (index < 0) {
    index = 0;
  }
  if (index < count) {
    return ((CutKey *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(keys + index * 8)))));
  }
  return ((CutKey *)igi_ptr((uintptr_t)(igi_guest_ptr((uint32_t)(keys + -8 + count * 8)))));

}
