/*
 * Project I.G.I. (2000) - decompiled function 00426510
 *
 * Name      : CarAI_SendControl
 * Module    : vehicle
 * Signature : uint32_t CarAI_SendControl(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, double arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t CarAI_SendControl(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, double arg5)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t local_1c;
  uint32_t * local_18;
  uint32_t local_14;
  uint32_t local_10;
  float local_8;

  local_18 = &local_14;
  local_1c = arg2;
  local_14 = arg4;
  local_10 = arg3;
  if (arg5 == 0.0) {
    arg5 = -1.0;
  }
  iVal1 = *(int32_t *)(arg1 + 0x4c);
  local_8 = arg5;
  uVal2 = Vehicle_GetControlEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal1 + 0x1c)])
            (iVal1,&local_1c);
  return;
}
