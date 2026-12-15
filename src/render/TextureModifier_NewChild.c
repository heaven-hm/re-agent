/*
 * Project I.G.I. (2000) - decompiled function 00506CD0
 *
 * Name      : TextureModifier_NewChild
 * Module    : render
 * Signature : int32_t TextureModifier_NewChild(uint32_t arg1, int32_t arg2, uint32_t *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t TextureModifier_NewChild(uint32_t arg1, int32_t arg2, uint32_t *arg3)
{
  char cVal1;
  uint16_t extraOutVar;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint16_t extraOutVar00;
  uint32_t * uPtr5;
  uint32_t * uPtr6;

  cVal1 = Mem_GetMode();
  if (cVal1 == '\0') {
    Mem_SetDefaultMode();
    iVal2 = Task_New(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0);
    Mem_ClearMode();
  }
  else {
    iVal2 = Task_New(arg1,((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7a8f0) & 0xFFFFULL))),0);
  }
  *(uint8_t *)(iVal2 + 0xd4) = 1;
  *(uint32_t *)(iVal2 + 0xb8) = *(uint32_t *)(arg2 + 0xb8);
  *(uint32_t *)(iVal2 + 0xd8) = *(uint32_t *)(arg2 + 0xd8);
  *(uint32_t *)(iVal2 + 200) = *(uint32_t *)(arg2 + 200);
  *(uint32_t *)(iVal2 + 0xcc) = *(uint32_t *)(arg2 + 0xcc);
  *(uint32_t *)(iVal2 + 0xc4) = *(uint32_t *)(arg2 + 0xc4);
  *(uint32_t *)(iVal2 + 0xe4) = *(uint32_t *)(arg2 + 0xe4);
  *(uint32_t *)(iVal2 + 0xbc) = *(uint32_t *)(arg2 + 0xbc);
  uPtr5 = (uint32_t *)(arg2 + 0xa0);
  uPtr6 = (uint32_t *)(iVal2 + 0xa0);
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr5 = (uint32_t *)(arg2 + 0x88);
  uPtr6 = (uint32_t *)(iVal2 + 0x88);
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr6 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr6 = uPtr6 + 1;
  }
  uPtr5 = (uint32_t *)(iVal2 + 0x70);
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr5 = *arg3;
    arg3 = arg3 + 1;
    uPtr5 = uPtr5 + 1;
  }
  uVal3 = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal2 + 0x1c)])(iVal2,0);
  }
  return iVal2;
}
