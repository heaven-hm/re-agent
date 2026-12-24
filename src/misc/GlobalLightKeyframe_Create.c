/*
 * Project I.G.I. (2000) - decompiled function 00528260
 *
 * Name      : GlobalLightKeyframe_Create
 * Module    : misc
 * Signature : void GlobalLightKeyframe_Create(GlobalLightKeyframe * globalLightKeyframe)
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

void GlobalLightKeyframe_Create(GlobalLightKeyframe * globalLightKeyframe)
{
  rt_native_method_enter(0x00528260u, "GlobalLightKeyframe_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((globalLightKeyframe))))));
  int32_t itemIndex = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((globalLightKeyframe)))));
  uint32_t * uintPtr1;
  int32_t intValue2;

  intValue2 = 5;
  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x50))));
  do {
    uintPtr1[-1] = 0;
    *uintPtr1 = 0;
    uintPtr1[1] = 0;
    uintPtr1[2] = 0x3f800000;
    uintPtr1[3] = 0x3f800000;
    uintPtr1[4] = 0x3f800000;
    uintPtr1[5] = 0;
    uintPtr1[0xf] = 0xffffffff;
    uintPtr1 = uintPtr1 + 0x11;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  *((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x2c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x30)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x34)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x48)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x44)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((itemIndex + 0x1a0)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x20)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x24)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x28)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x38)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x3c)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((itemIndex + 0x40)))) = 0x3f800000;
  return;

}
