/*
 * Project I.G.I. (2000) - decompiled function 00484F60
 *
 * Name      : DefineMission
 * Module    : script
 * Signature : uint32_t DefineMission(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t DefineMission(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint8_t ** uPtrPtr3;
  uint8_t * stackPtrArr_18 [6];

  uVal1 = Script_GetArgInt(arg3,0);
  (&globalData_005c1590)[globalData_005c89fc * 0x12a] = uVal1;
  iVal2 = Mission_Find(uVal1);
  if (iVal2 != 0) {
    Error_Show(string_Mission_ID_d_not_unique_00540a54,(&globalData_005c1590)[globalData_005c89fc * 0x12a]);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Script_GetArgString(arg3,1,&globalData_005c1594 + globalData_005c89fc * 0x4a8,0x20);
  Script_GetArgString(arg3,2,&globalData_005c15b4 + globalData_005c89fc * 0x4a8,0x100);
  Script_GetArgString(arg3,3,&globalData_005c16b4 + globalData_005c89fc * 0x4a8,0x20);
  iVal2 = globalData_005c89fc * 0x4a8;
  uVal1 = Script_GetArgInt(arg3,4);
  *(uint32_t *)(&globalData_005c1a34 + iVal2) = uVal1;
  Script_GetArgString(arg3,5,&globalData_005c16d4 + iVal2,0x100);
  Script_GetArgString(arg3,6,&globalData_005c17d4 + globalData_005c89fc * 0x4a8,0x100);
  Script_GetArgString(arg3,7,&globalData_005c18d4 + globalData_005c89fc * 0x4a8,0x100);
  Script_GetArgString(arg3,8,&globalData_005c19d4 + globalData_005c89fc * 0x4a8,0x20);
  Script_GetArgString(arg3,9,&globalData_005c19f4 + globalData_005c89fc * 0x4a8,0x20);
  Script_GetArgString(arg3,10,&globalData_005c1a14 + globalData_005c89fc * 0x4a8,0x20);
  globalData_005c89fc = globalData_005c89fc + 1;
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr3 = stackPtrArr_18;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *arg1 = *uPtrPtr3;
    uPtrPtr3 = uPtrPtr3 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
