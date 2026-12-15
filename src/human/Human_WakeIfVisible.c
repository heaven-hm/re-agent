/*
 * Project I.G.I. (2000) - decompiled function 0045F140
 *
 * Name      : Human_WakeIfVisible
 * Module    : human
 * Signature : uint32_t Human_WakeIfVisible(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_WakeIfVisible(int32_t arg1)
{
  int32_t iVal1;
  long double fVal2;
  long double fVal3;
  long double fVal4;
  uint8_t local_1c [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;

  if (*(char *)(arg1 + 0xd8) != '\0') {
    Viewport_GetCurrentCamera();
    fVal2 = (long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08;
    fVal3 = (long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10;
    fVal4 = (long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18;
    local_18 = (float)((long double)globalData_00bcaae0 * fVal2 +
                      (long double)globalData_00bcaae4 * fVal3 + (long double)_globalData_00bcaae8 * fVal4);
    local_14 = (float)((long double)_globalData_00bcaaec * fVal2 +
                      (long double)_globalData_00bcaaf0 * fVal3 + (long double)_globalData_00bcaaf4 * fVal4);
    local_10 = (float)((long double)globalData_00bcaaf8 * fVal2 +
                      (long double)globalData_00bcaafc * fVal3 + (long double)globalData_00bcab00 * fVal4);
    local_c = local_18;
    local_8 = local_14;
    local_4 = local_10;
    iVal1 = Mesh3D_Exclude(&local_c,*(uint32_t *)(arg1 + 0xa0),local_1c);
    if (iVal1 == 0) {
      iVal1 = Mesh3D_GetBoneMeshLOD(arg1);
      if ((iVal1 != -1) && (iVal1 < 4)) {
        Human_Wake(arg1);
      }
    }
  }
  return;
}
