/*
 * Project I.G.I. (2000) - decompiled function 004D95A0
 *
 * Name      : BoneDynCubeObj_MoveHandler
 * Module    : anim
 * Signature : void BoneDynCubeObj_MoveHandler(BoneDynCubeObj * boneDynCubeObj, char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneDynCubeObj_MoveHandler(BoneDynCubeObj * boneDynCubeObj, char * text)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(boneDynCubeObj));
  int32_t arg = (int32_t)igi_guest_addr((const void *)(text));
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;

  DynCube_Move(globalData_00a44344,object,arg,*(uint32_t *)(object + 0xa0));
  uintPtr2 = (uint32_t *)(arg + 0x18);
  uintPtr3 = (uint32_t *)(object + 0x78);
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr3 = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    uintPtr3 = uintPtr3 + 1;
  }
  return;

}
