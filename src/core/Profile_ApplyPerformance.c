/*
 * Project I.G.I. (2000) - decompiled function 00406390
 *
 * Name      : Profile_ApplyPerformance
 * Module    : core
 * Signature : void Profile_ApplyPerformance(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Profile_ApplyPerformance(void)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t localValue_4;

  integerValue2 = Config_GetActivePlayerProfileRecord();
  unsignedValue1 = *(uint32_t *)(integerValue2 + 0x18);
  if ((unsignedValue1 & 1) == 0) {
    localValue_4 = unsignedValue1 & 2;
  }
  else {
    localValue_4 = 1;
  }
  integerValue2 = Texture_GetSetLODId();
  (*(CodePointer *)(&globalData_00a94e84)[integerValue2])(&localValue_4);
  App_ContextSetTerrainLightmapsUsed(~unsignedValue1 >> 2 & 1);
  App_ContextSetLightmapsUsed(~unsignedValue1 >> 3 & 1);
  if ((unsignedValue1 & 0x10) == 0) {
    if ((unsignedValue1 & 0x20) == 0) {
      unsignedValue3 = 0xa3;
    }
    else {
      unsignedValue3 = 0x81;
    }
  }
  else {
    unsignedValue3 = 0x60;
  }
  QCube_SetDetail(unsignedValue3);
  if ((unsignedValue1 & 0x80) == 0) {
    if ((unsignedValue1 & 0x40) == 0) {
      unsignedValue3 = 0x3f800000;
    }
    else {
      unsignedValue3 = 0x3fc00000;
    }
  }
  else {
    unsignedValue3 = 0x40000000;
  }
  Mesh3D_SetLodScale(unsignedValue3);
  if ((unsignedValue1 & 0x100) == 0) {
    Rain_Enable(1);
    return;
  }
  Rain_Enable(0);
  return;
}
