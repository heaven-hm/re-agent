/*
 * Project I.G.I. (2000) - decompiled function 004C4520
 *
 * Name      : DefineMagicObj
 * Module    : script
 * Signature : uint32_t DefineMagicObj(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t DefineMagicObj(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  uint32_t uVal2;
  uint16_t uVal3;
  int32_t iVal4;
  uint8_t ** uPtrPtr5;
  uint8_t * stackPtrArr_18 [6];

  uVal2 = arg3;
  iVal4 = globalData_00a4433c * 0x28;
  (&globalData_00b97e24)[globalData_00a4433c * 10] = 0;
  Script_GetArgString(arg3,0,&globalData_00b97e00 + iVal4,0x10);
  Script_GetArgString(uVal2,1,&globalData_00b97e10 + globalData_00a4433c * 0x28,0x10);
  iVal4 = globalData_00a4433c;
  uVal3 = Script_GetArgInt(uVal2,2);
  (&globalData_00b97e20)[iVal4 * 0x14] = uVal3;
  uVal1 = globalData_00547f3c >> 8;
  (&globalData_00b97e24)[iVal4 * 10] = 0;
  if ((CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)[(uVal1 & 0xff) * 0x180 + (uint32_t)(uint16_t)(&globalData_00b97e20)[iVal4 * 0x14]])
      != (CodePointer *)0x0) {
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)[(uVal1 & 0xff) * 0x180 + (uint32_t)(uint16_t)(&globalData_00b97e20)[iVal4 * 0x14]]))
              (0,&arg3);
    stackPtrArr_18[0] = (uint8_t *)Mem_Alloc(arg3,4);
    iVal4 = globalData_00a4433c;
    stackPtrArr_18[1] = (uint8_t *)uVal2;
    stackPtrArr_18[2] = (uint8_t *)0x3;
    (&globalData_00b97e24)[globalData_00a4433c * 10] = stackPtrArr_18[0];
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a96ae0)
              [(uint32_t)(uint16_t)(&globalData_00b97e20)[iVal4 * 0x14] + (globalData_00547f3c & 0xff) * 0x180]))
              (0,stackPtrArr_18);
  }
  globalData_00a4433c = globalData_00a4433c + 1;
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr5 = stackPtrArr_18;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *arg1 = *uPtrPtr5;
    uPtrPtr5 = uPtrPtr5 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
