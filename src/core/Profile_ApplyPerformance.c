/*
 * Project I.G.I. (2000) - decompiled function 00406390
 *
 * Name      : Profile_ApplyPerformance
 * Module    : core
 * Signature : uint32_t Profile_ApplyPerformance(void)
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

uint32_t Profile_ApplyPerformance(void)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t local_4;

  iVal2 = Profile_GetActive();
  uVal1 = *(uint32_t *)(iVal2 + 0x18);
  if ((uVal1 & 1) == 0) {
    local_4 = uVal1 & 2;
  }
  else {
    local_4 = 1;
  }
  iVal2 = Texture_GetSetLODId();
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[iVal2]))(&local_4);
  AppContext_SetTerrainLightmapsUsed(~uVal1 >> 2 & 1);
  AppContext_SetLightmapsUsed(~uVal1 >> 3 & 1);
  if ((uVal1 & 0x10) == 0) {
    if ((uVal1 & 0x20) == 0) {
      uVal3 = 0xa3;
    }
    else {
      uVal3 = 0x81;
    }
  }
  else {
    uVal3 = 0x60;
  }
  QCube_SetDetail(uVal3);
  if ((uVal1 & 0x80) == 0) {
    if ((uVal1 & 0x40) == 0) {
      uVal3 = 0x3f800000;
    }
    else {
      uVal3 = 0x3fc00000;
    }
  }
  else {
    uVal3 = 0x40000000;
  }
  Mesh3D_SetLodScale(uVal3);
  if ((uVal1 & 0x100) == 0) {
    Rain_Enable(1);
    return;
  }
  Rain_Enable(0);
  return;
}
