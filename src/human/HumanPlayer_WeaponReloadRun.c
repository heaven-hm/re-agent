/*
 * Project I.G.I. (2000) - decompiled function 0040F180
 *
 * Name      : HumanPlayer_WeaponReloadRun
 * Module    : human
 * Signature : uint32_t HumanPlayer_WeaponReloadRun(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_WeaponReloadRun(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  CodePointer * cPtr3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  int32_t stackI_24;
  uint32_t stackArr_20 [7];
  char stackC_4;
  uint8_t stackU_3;

  iVal1 = *(int32_t *)(arg2 + 0x4ec);
  iVal4 = WeaponSlots_Get(arg2 + 0x4c4,0);
  *(uint8_t *)(arg2 + 0x4d0) = 0;
  stackI_24 = arg2;
  uPtr7 = (uint32_t *)(iVal1 + 0x208);
  uPtr8 = stackArr_20;
  for (iVal6 = 7; iVal6 != 0; iVal6 = iVal6 + -1) {
    *uPtr8 = *uPtr7;
    uPtr7 = uPtr7 + 1;
    uPtr8 = uPtr8 + 1;
  }
  stackU_3 = globalData_0056e214;
  uVal5 = Human_GetEvent1();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal4 + 0x1c)])
            (iVal4,&stackI_24);
  if (stackC_4 != '\0') {
    *(uint8_t *)(arg2 + 0x4d0) = 1;
    uVal2 = *(uint32_t *)(arg1 + 0x10);
    *(uint32_t *)(arg1 + 0x10) = 1;
    *(uint32_t *)(arg1 + 0xc) = uVal2;
    cPtr3 = *(CodePointer **)(*(int32_t *)(arg1 + 4) + 4);
    *(CodePointer **)(arg1 + 0x14) = cPtr3;
    (*cPtr3)(arg1,arg2);
  }
  return;
}
