/*
 * Project I.G.I. (2000) - decompiled function 004F63C0
 *
 * Name      : CutScene_ParamChangedHandler
 * Module    : cutscene
 * Signature : void CutScene_ParamChangedHandler(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_ParamChangedHandler(int32_t parameter1,char *parameter2)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;
  uint32_t stackUnsignedValue_8;

  if (*(float *)(parameter1 + 0x74) < 0.0) {
    *(uint32_t *)(parameter1 + 0x74) = 0;
  }
  if (*(float *)(parameter1 + 0x78) < 0.0) {
    *(uint32_t *)(parameter1 + 0x78) = 0;
  }
  stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND((float)_globalData_00a76c54 * *(float *)(parameter1 + 0x68));
  *(uint32_t *)(parameter1 + 100) = stackUnsignedValue_8;
  if ((((parameter2 == (char *)0x0) || (*parameter2 == '\0')) &&
      (unsignedPointer3 = *(uint32_t **)(parameter1 + 8), *unsignedPointer3 != 0)) && (unsignedPointer3 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer3;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue2 = 0;
      }
      else {
        unsignedValue2 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue2 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer3[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue2 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer3[7]])(unsignedPointer3,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer3 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer3 != (uint32_t *)0x0);
  }
  Script_Isexists(parameter1 + 0x7c,parameter1);
  Script_Isexists(parameter1 + 0xcc,parameter1);
  Script_Isexists(parameter1 + 0x11c,parameter1);
  Script_Isexists(parameter1 + 0x16c,parameter1);
  Script_Isexists(parameter1 + 0x1bc,parameter1);
  return;
}
