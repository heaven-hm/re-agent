/*
 * Project I.G.I. (2000) - decompiled function 00406390
 *
 * Name      : Profile_ApplyPerformance
 * Module    : core
 * Signature : void Profile_ApplyPerformance(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Profile_ApplyPerformance(void)
{
  uint32_t uintValue1;
  int32_t active;
  uint32_t uintValue3;
  uint32_t localVar_4;

  active = Profile_GetActive();
  uintValue1 = *(uint32_t *)(active + 0x18);
  if ((uintValue1 & 1) == 0) {
    localVar_4 = uintValue1 & 2;
  }
  else {
    localVar_4 = 1;
  }
  active = Texture_GetSetLODId();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[active]))(&localVar_4);
  AppContext_SetTerrainLightmapsUsed((char)(~uintValue1 >> 2 & 1));
  AppContext_SetLightmapsUsed((char)(~uintValue1 >> 3 & 1));
  if ((uintValue1 & 0x10) == 0) {
    if ((uintValue1 & 0x20) == 0) {
      uintValue3 = 0xa3;
    }
    else {
      uintValue3 = 0x81;
    }
  }
  else {
    uintValue3 = 0x60;
  }
  QCube_SetDetail((int)(uintValue3));
  if ((uintValue1 & 0x80) == 0) {
    if ((uintValue1 & 0x40) == 0) {
      uintValue3 = 0x3f800000;
    }
    else {
      uintValue3 = 0x3fc00000;
    }
  }
  else {
    uintValue3 = 0x40000000;
  }
  Mesh3D_SetLodScale((float)(uintValue3));
  if ((uintValue1 & 0x100) == 0) {
    Rain_Enable((int)(1));
    return;
  }
  Rain_Enable((int)(0));
  return;

}
