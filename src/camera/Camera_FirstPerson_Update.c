/*
 * Project I.G.I. (2000) - decompiled function 00482A40
 *
 * Name      : Camera_FirstPerson_Update
 * Module    : camera
 * Signature : uint32_t Camera_FirstPerson_Update(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_FirstPerson_Update(int32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  float * fPtr3;
  uint32_t * uPtr4;
  float * fPtr5;
  float local_94 [4];
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  int32_t local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  int32_t local_48;
  uint32_t local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int32_t local_1c;
  uint32_t local_18 [6];

  uPtr2 = (uint32_t *)(arg1 + 0x70);
  uPtr4 = local_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr4 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr4 = uPtr4 + 1;
  }
  fPtr3 = (float *)(arg1 + 0x88);
  fPtr5 = local_94;
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *fPtr5 = *fPtr3;
    fPtr3 = fPtr3 + 1;
    fPtr5 = fPtr5 + 1;
  }
  local_44 = *(uint32_t *)(arg1 + 0xb0);
  uPtr2 = (uint32_t *)(arg1 + 0x70);
  uPtr4 = (uint32_t *)(arg1 + 0xf0);
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr4 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr4 = uPtr4 + 1;
  }
  Matrix_SetRotX(&local_6c,0xbfc90fdb);
  local_40[0] = local_6c * local_94[0] + local_60 * local_94[1] + local_54 * local_94[2];
  local_40[1] = local_68 * local_94[0] + local_5c * local_94[1] + local_50 * local_94[2];
  local_40[2] = local_64 * local_94[0] + local_58 * local_94[1] + local_4c * local_94[2];
  local_40[3] = local_94[3] * local_6c + local_84 * local_60 + local_80 * local_54;
  local_30 = local_94[3] * local_68 + local_84 * local_5c + local_80 * local_50;
  local_2c = local_94[3] * local_64 + local_84 * local_58 + local_80 * local_4c;
  local_1c = local_48 + 1 + local_70;
  uPtr2 = local_18;
  uPtr4 = (uint32_t *)(arg1 + 0x20);
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr4 = *uPtr2;
    uPtr2 = uPtr2 + 1;
    uPtr4 = uPtr4 + 1;
  }
  local_28 = local_7c * local_6c + local_78 * local_60 + local_74 * local_54;
  *(uint32_t *)(arg1 + 0x60) = local_44;
  local_24 = local_7c * local_68 + local_78 * local_5c + local_74 * local_50;
  local_20 = local_7c * local_64 + local_78 * local_58 + local_74 * local_4c;
  fPtr3 = local_40;
  fPtr5 = (float *)(arg1 + 0x38);
  for (iVal1 = 10; iVal1 != 0; iVal1 = iVal1 + -1) {
    *fPtr5 = *fPtr3;
    fPtr3 = fPtr3 + 1;
    fPtr5 = fPtr5 + 1;
  }
  return;
}
