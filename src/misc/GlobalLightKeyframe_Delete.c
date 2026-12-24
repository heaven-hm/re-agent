/*
 * Project I.G.I. (2000) - decompiled function 00528400
 *
 * Name      : GlobalLightKeyframe_Delete
 * Module    : misc
 * Signature : void GlobalLightKeyframe_Delete(GlobalLightKeyframe * globalLightKeyframe)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void GlobalLightKeyframe_Delete(GlobalLightKeyframe * globalLightKeyframe)
{
  rt_native_method_enter(0x00528400u, "GlobalLightKeyframe_Delete", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((globalLightKeyframe))))));
  int32_t itemIndex = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((globalLightKeyframe)))));
  *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((itemIndex + 0x14)))) + 0x194)))) = 0xff7fffff;
  return;

}
