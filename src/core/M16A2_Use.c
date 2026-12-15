/*
 * Project I.G.I. (2000) - decompiled function 00473510
 *
 * Name      : M16A2_Use
 * Module    : core
 * Signature : uint32_t M16A2_Use(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t M16A2_Use(int32_t arg1, int32_t arg2)
{
  float * fPtr1;
  float fVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  float stackF_34;
  float stackF_30;
  float stackF_2c;
  uint8_t stackArr_28 [40];

  fPtr1 = *(float **)(uintptr_t)(int64_t)((*(int32_t *)(arg1 + 0x128) + 0x6e4));
  uVal3 = Human_GetEvent0();
  uVal4 = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(arg1,arg2);
  if (*(int32_t *)(arg2 + 0x18) != 0) {
    Matrix_SetYAxis(stackArr_28,(float *)(arg1 + 0x168));
    fVal2 = *fPtr1 * 4.096e+06;
    stackF_34 = fVal2 * *(float *)(arg1 + 0x168) * 9.259259e-06;
    stackF_30 = fVal2 * *(float *)(arg1 + 0x16c) * 9.259259e-06;
    stackF_2c = fVal2 * *(float *)(arg1 + 0x170) * 9.259259e-06;
    uVal5 = Level_GetDynamic(string_m203_launch_1_00540454);
    iVal6 = Sound_Play(uVal5);
    if (iVal6 != 0) {
      Sound_SetPos(iVal6,arg1 + 0x150);
    }
    uVal5 = Level_GetDynamic(arg1,*(uint32_t *)(arg1 + 0x14),arg1 + 0x150,stackArr_28,
                                &stackF_34,fPtr1 + 3,fPtr1[1],fPtr1[2]);
    M203_New(uVal5);
  }
  return;
}
