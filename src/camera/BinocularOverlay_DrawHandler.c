/*
 * Project I.G.I. (2000) - decompiled function 00472400
 *
 * Name      : BinocularOverlay_DrawHandler
 * Module    : camera
 * Signature : void BinocularOverlay_DrawHandler(BinocularOverlay * binocularOverlay)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_DrawHandler(BinocularOverlay * binocularOverlay)
{
  rt_native_method_enter(0x00472400u, "BinocularOverlay_DrawHandler", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(binocularOverlay)));
  int32_t object = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((binocularOverlay)))));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  uintPtr2 = &globalData_00bcab08;
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((object + 0x60))));
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x7c)))) = globalData_00bcaaf8;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x80)))) = globalData_00bcaafc;
  *((uint32_t *)igi_ptr((uintptr_t)((object + 0x84)))) = globalData_00bcab00;
  BinocularOverlay_Draw(((BinocularOverlay *)igi_ptr((uintptr_t)((object)))));
  return;

}
