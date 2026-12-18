/*
 * Project I.G.I. (2000) - decompiled function 00484F60
 *
 * Name      : DefineMission
 * Module    : script
 * Signature : ScriptValue * DefineMission(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ScriptValue * DefineMission(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint32_t argInt;
  int32_t find;
  uint8_t ** uintPtrPtr3;
  uint8_t * stackPtrArray_18 [6];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  (&globalData_005c1590)[globalData_005c89fc * 0x12a] = argInt;
  find = Mission_Find((int)(argInt));
  if (find != 0) {
    Error_Show((const char *)(uintptr_t)(string_Mission_ID_d_not_unique_00540a54), (&globalData_005c1590)[globalData_005c89fc * 0x12a]);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Script_GetArgString(args,1,&globalData_005c1594 + globalData_005c89fc * 0x4a8,0x20);
  Script_GetArgString(args,2,&globalData_005c15b4 + globalData_005c89fc * 0x4a8,0x100);
  Script_GetArgString(args,3,&globalData_005c16b4 + globalData_005c89fc * 0x4a8,0x20);
  find = globalData_005c89fc * 0x4a8;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(4));
  *((uint32_t *)igi_ptr((uintptr_t)((&globalData_005c1a34 + find)))) = argInt;
  Script_GetArgString(args,5,&globalData_005c16d4 + find,0x100);
  Script_GetArgString(args,6,&globalData_005c17d4 + globalData_005c89fc * 0x4a8,0x100);
  Script_GetArgString(args,7,&globalData_005c18d4 + globalData_005c89fc * 0x4a8,0x100);
  Script_GetArgString(args,8,&globalData_005c19d4 + globalData_005c89fc * 0x4a8,0x20);
  Script_GetArgString(args,9,&globalData_005c19f4 + globalData_005c89fc * 0x4a8,0x20);
  Script_GetArgString(args,10,&globalData_005c1a14 + globalData_005c89fc * 0x4a8,0x20);
  globalData_005c89fc = globalData_005c89fc + 1;
  stackPtrArray_18[0] = ((uint8_t *)igi_ptr((uintptr_t)(0x1)));
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = ((uint8_t *)igi_ptr((uintptr_t)(0x3ff00000)));
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr3 = stackPtrArray_18;
  for (find = 6; find != 0; find = find + -1) {
    *out = *uintPtrPtr3;
    uintPtrPtr3 = uintPtrPtr3 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
