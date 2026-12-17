/*
 * Project I.G.I. (2000) - decompiled function 004F6520
 *
 * Name      : CutScene_Cleanup
 * Module    : cutscene
 * Signature : uint32_t CutScene_Cleanup(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

uint32_t CutScene_Cleanup(int32_t param1)
{
  rt_native_method_enter(0x004F6520u, "CutScene_Cleanup", 1u, (uint64_t)(uint32_t)(param1));
  if (*((int32_t *)igi_ptr((uintptr_t)((param1 + 0x260)))) != 0) {
    Task_Delete(((Task *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((param1 + 0x260)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x260)))) = 0;
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((param1 + 0x25c)))) != 0) {
    Task_Delete(((Task *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((param1 + 0x25c)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x25c)))) = 0;
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((param1 + 0x264)))) != 0) {
    Task_Delete(((Task *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((param1 + 0x264)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x264)))) = 0;
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((param1 + 0x268)))) != 0) {
    Task_Delete(((Task *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((param1 + 0x268)))))))));
    *((uint32_t *)igi_ptr((uintptr_t)((param1 + 0x268)))) = 0;
  }
  return 0;
}
