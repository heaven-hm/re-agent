/*
 * Project I.G.I. (2000) - decompiled function 004D9480
 *
 * Name      : BoneDynCubeObj_GetInfo
 * Module    : anim
 * Signature : void BoneDynCubeObj_GetInfo(BoneDynCubeObj * boneDynCubeObj, ObjInfo * objInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_GetInfo(BoneDynCubeObj * boneDynCubeObj, ObjInfo * objInfo)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(boneDynCubeObj));
  uint32_t * info = (uint32_t *)igi_ptr((uintptr_t)(objInfo));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((object + 0x20))));
  uintPtr3 = info;
  for (intValue1 = 6; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  info[6] = 0;
  info[7] = 0;
  info[8] = 0;
  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((object + 0x78))));
  uintPtr3 = info + 9;
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  info[0x13] = *((uint32_t *)igi_ptr((uintptr_t)((object + 0xa0))));
  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(info[0x14])));
  if (uintPtr2 != (uint32_t *)0x0) {
    *uintPtr2 = globalData_0054862c;
    uintPtr2[1] = globalData_00548630;
    uintPtr2[2] = globalPointer_globalData_00548634;
  }
  return;

}
