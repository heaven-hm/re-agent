/*
 * Project I.G.I. (2000) - decompiled function 0045F140
 *
 * Name      : Human_WakeIfVisible
 * Module    : human
 * Signature : void Human_WakeIfVisible(int32_t parameter1)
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

void Human_WakeIfVisible(int32_t parameter1)
{
  int32_t integerValue1;
  long double floatValue2;
  long double floatValue3;
  long double floatValue4;
  uint8_t localValue_1c [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  if (*(char *)(parameter1 + 0xd8) != '\0') {
    Viewport_GetCurrentCamera();
    floatValue2 = (long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08;
    floatValue3 = (long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10;
    floatValue4 = (long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18;
    localValue_18 = (float)((long double)globalData_00bcaae0 * floatValue2 +
                      (long double)globalData_00bcaae4 * floatValue3 + (long double)_globalData_00bcaae8 * floatValue4);
    localValue_14 = (float)((long double)_globalData_00bcaaec * floatValue2 +
                      (long double)_globalData_00bcaaf0 * floatValue3 + (long double)_globalData_00bcaaf4 * floatValue4);
    localValue_10 = (float)((long double)globalData_00bcaaf8 * floatValue2 +
                      (long double)globalData_00bcaafc * floatValue3 + (long double)globalData_00bcab00 * floatValue4);
    localValue_c = localValue_18;
    localValue_8 = localValue_14;
    localValue_4 = localValue_10;
    integerValue1 = Render_DrawBoneMesh(&localValue_c,*(uint32_t *)(parameter1 + 0xa0),localValue_1c);
    if (integerValue1 == 0) {
      integerValue1 = Mesh3D_GetBoneMeshLOD(parameter1);
      if ((integerValue1 != -1) && (integerValue1 < 4)) {
        Human_Wake(parameter1);
      }
    }
  }
  return;
}
