/*
 * Project I.G.I. (2000) - decompiled function 0052E180
 *
 * Name      : WaterMesh_Light
 * Module    : fx
 * Signature : uint32_t WaterMesh_Light(int32_t arg1, float *arg2, float *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t WaterMesh_Light(int32_t arg1, float *arg2, float *arg3)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  float local_10;
  float local_8;
  float local_4;

  fVal1 = *arg3;
  fVal2 = arg3[1];
  local_8 = 0.0;
  local_4 = 0.0;
  local_10 = arg3[2] * 0.1;
  if (((fVal1 != 0.0) || (fVal2 != 0.0)) || (local_10 != 0.0)) {
    local_10 = (1.0 / SQRT(fVal2 * fVal2 + fVal1 * fVal1 + local_10 * local_10)) * local_10;
  }
  fVal3 = 0.0;
  fVal2 = 0.0;
  fVal1 = 0.0;
  if (globalData_00b041e8 < 1) {
    fVal1 = 0.0;
  }
  else {
    ptrVal5 = globalData_00b041e4;
    iVal6 = globalData_00b041e8;
    do {
      iVal4 = globalData_00b041f0 * *ptrVal5 + globalData_00b041e0;
      if (0.0 < local_10) {
        fVal1 = local_10 * *(float *)(iVal4 + 0xc) + fVal1;
        fVal2 = local_10 * *(float *)(iVal4 + 0x10) + fVal2;
        fVal3 = local_10 * *(float *)(iVal4 + 0x14) + fVal3;
      }
      ptrVal5 = ptrVal5 + 1;
      iVal6 = iVal6 + -1;
    } while (iVal6 != 0);
    local_8 = fVal2;
    local_4 = fVal3;
  }
  *arg2 = fVal1 + *(float *)(arg1 + 0x4a54);
  arg2[1] = local_8 + *(float *)(arg1 + 0x4a58);
  arg2[2] = local_4 + *(float *)(arg1 + 0x4a5c);
  return;
}
