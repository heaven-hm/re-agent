/*
 * Project I.G.I. (2000) - decompiled function 0045F140
 *
 * Name      : Human_WakeIfVisible
 * Module    : human
 * Signature : void Human_WakeIfVisible(Human * human2)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_WakeIfVisible(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t boneMeshLOD;
  long double floatValue2;
  long double floatValue3;
  long double floatValue4;
  uint8_t localVar_1c [4];
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  if (*(char *)(human + 0xd8) != '\0') {
    Viewport_GetCurrentCamera();
    floatValue2 = (long double)*(double *)(human + 0x20) - (long double)_globalData_00bcab08;
    floatValue3 = (long double)*(double *)(human + 0x28) - (long double)_globalData_00bcab10;
    floatValue4 = (long double)*(double *)(human + 0x30) - (long double)_globalData_00bcab18;
    localVar_18 = (float)((long double)globalData_00bcaae0 * floatValue2 +
                      (long double)globalData_00bcaae4 * floatValue3 + (long double)_globalData_00bcaae8 * floatValue4);
    localVar_14 = (float)((long double)_globalData_00bcaaec * floatValue2 +
                      (long double)_globalData_00bcaaf0 * floatValue3 + (long double)_globalData_00bcaaf4 * floatValue4);
    localVar_10 = (float)((long double)globalData_00bcaaf8 * floatValue2 +
                      (long double)globalData_00bcaafc * floatValue3 + (long double)globalData_00bcab00 * floatValue4);
    localVar_c = localVar_18;
    localVar_8 = localVar_14;
    localVar_4 = localVar_10;
    boneMeshLOD = Mesh3D_Exclude((float *)(uintptr_t)(&localVar_c), (float)(*(uint32_t *)(human + 0xa0)), (void *)(uintptr_t)(localVar_1c));
    if (boneMeshLOD == 0) {
      boneMeshLOD = Mesh3D_GetBoneMeshLOD((BoneMeshObj *)(uintptr_t)(human));
      if ((boneMeshLOD != -1) && (boneMeshLOD < 4)) {
        Human_Wake((Human *)(uintptr_t)(human));
      }
    }
  }
  return;

}
