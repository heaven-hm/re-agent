/*
 * Project I.G.I. (2000) - decompiled function 00527320
 *
 * Name      : DirlightKeyframe_Changed
 * Module    : render
 * Signature : uint32_t DirlightKeyframe_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t DirlightKeyframe_Changed(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  float stackF_28;
  float stackF_24;
  float stackF_20;
  float stackF_1c;
  float stackF_18;
  float stackF_14;
  float stackF_10;
  float stackF_c;
  float stackF_8;

  if (globalData_00a83d54 == 0) {
    globalData_00a83d54 = arg1;
  }
  *(uint32_t *)(arg1 + 0x28) = 0x3f800000;
  *(uint32_t *)(arg1 + 0x2c) = 0;
  *(uint32_t *)(arg1 + 0x30) = 0;
  Matrix_SetEuler
            (&stackF_28,0,6.2831855 - *(float *)(arg1 + 0x20),
             6.2831855 - *(float *)(arg1 + 0x24));
  fVal1 = *(float *)(arg1 + 0x28);
  fVal2 = *(float *)(arg1 + 0x2c);
  fVal3 = *(float *)(arg1 + 0x28);
  *(float *)(arg1 + 0x28) =
       stackF_28 * *(float *)(arg1 + 0x28) +
       stackF_24 * *(float *)(arg1 + 0x2c) + stackF_20 * *(float *)(arg1 + 0x30);
  *(float *)(arg1 + 0x2c) =
       stackF_1c * fVal1 +
       stackF_18 * *(float *)(arg1 + 0x2c) + stackF_14 * *(float *)(arg1 + 0x30);
  _globalData_00a83d44 = *(uint32_t *)(arg1 + 0x4c);
  *(uint32_t *)(arg1 + 0x50) = _globalData_00a83d44;
  *(float *)(arg1 + 0x30) =
       stackF_10 * fVal3 + stackF_c * fVal2 + stackF_8 * *(float *)(arg1 + 0x30);
  iVal4 = *(int32_t *)(arg1 + 0x14);
  if ((iVal4 != 0) && (*(int16_t *)(iVal4 + 0x1c) == globalData_00a83d34)) {
    uVal5 = Param_GetChangedEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c)])
              (iVal4,arg1);
  }
  uVal6 = Lensflare_GetType(0);
  uVal6 = Param_GetChangedEvent(uVal6);
  uVal6 = Level_Get(uVal6);
  Task_BroadcastType(uVal6);
  if (globalData_00a83d54 == arg1) {
    globalData_00a83d54 = 0;
  }
  return;
}
