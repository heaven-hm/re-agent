/*
 * Project I.G.I. (2000) - decompiled function 0051B2C0
 *
 * Name      : SplinePathGuide_ParamsChanged
 * Module    : anim
 * Signature : void SplinePathGuide_ParamsChanged(SplinePathGuide * splinePathGuide)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathGuide_ParamsChanged(SplinePathGuide * splinePathGuide)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(splinePathGuide));
  float floatValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  int32_t byId;

  _globalData_00a8375c = 0;
  if (0.0 <= *(float *)(group + 0x40)) {
    if (*(float *)(group + 0x40) <= 1.0) {
      floatValue1 = *(float *)(group + 0x40);
    }
    else {
      floatValue1 = 1.0;
    }
  }
  else {
    floatValue1 = 0.0;
  }
  *(float *)(group + 0x40) = floatValue1;
  if (0.0 < floatValue1) {
    SplinePathGuide_SetStart((SplinePathGuide *)(uintptr_t)(group));
  }
  if (*(int32_t *)(group + 0x34) == 0) {
    uintValue3 = *(uint32_t *)(group + 0x2c) & 0xfffffffe;
  }
  else {
    uintValue3 = *(uint32_t *)(group + 0x2c) | 1;
  }
  *(uint32_t *)(group + 0x2c) = uintValue3;
  if (*(float *)(group + 0x3c) <= 0.0) {
    uintValue2 = 0;
  }
  else {
    uintValue2 = *(uint32_t *)(group + 0x3c);
  }
  *(uint32_t *)(group + 0x3c) = uintValue2;
  if (0 < *(int32_t *)(group + 0x24)) {
    byId = Task_FindById((int)(*(int32_t *)(group + 0x24)));
    if ((byId != 0) &&
       ((CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054ed53 * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)] !=
        (CodePointer *)0x0)) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)globalData_0054ed53 * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])
                (byId,0);
    }
  }
  return;

}
