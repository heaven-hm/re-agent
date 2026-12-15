/*
 * Project I.G.I. (2000) - decompiled function 004EBEB0
 *
 * Name      : DefineAnimTrigger
 * Module    : script
 * Signature : uint32_t DefineAnimTrigger(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t DefineAnimTrigger(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  uint16_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint8_t ** uPtrPtr7;
  uint8_t * stackPtrArr_18 [6];

  uVal1 = arg3;
  uVal3 = Script_GetArgInt(arg3,0);
  iVal5 = globalData_00a5ef84;
  iVal6 = globalData_00a5ef84 * 0xc;
  (&globalData_00a5ec80)[globalData_00a5ef84 * 3] = uVal3;
  uVal2 = Script_GetArgInt(uVal1,1);
  *(uint16_t *)(&globalData_00a5ec84 + iVal6) = uVal2;
  uVal4 = (uint32_t)globalData_0054db81;
  (&globalData_00a5ec88)[iVal5 * 3] = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[uVal4 * 0x180 + (uint32_t)*(uint16_t *)(&globalData_00a5ec84 + iVal6)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[uVal4 * 0x180 + (uint32_t)*(uint16_t *)(&globalData_00a5ec84 + iVal6)])(0,&arg3)
    ;
    stackPtrArr_18[0] = (uint8_t *)Mem_Alloc(arg3,4);
    stackPtrArr_18[1] = (uint8_t *)uVal1;
    stackPtrArr_18[2] = (uint8_t *)0x2;
    iVal5 = globalData_00a5ef84 * 0xc;
    (&globalData_00a5ec88)[globalData_00a5ef84 * 3] = stackPtrArr_18[0];
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)*(uint16_t *)(&globalData_00a5ec84 + iVal5) + (uint32_t)globalData_0054db82 * 0x180]
    )(0,stackPtrArr_18);
  }
  globalData_00a5ef84 = globalData_00a5ef84 + 1;
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr7 = stackPtrArr_18;
  for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
    *arg1 = *uPtrPtr7;
    uPtrPtr7 = uPtrPtr7 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
