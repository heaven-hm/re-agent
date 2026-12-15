/*
 * Project I.G.I. (2000) - decompiled function 004EDD20
 *
 * Name      : DefinePhysicsObjType
 * Module    : script
 * Signature : uint32_t DefinePhysicsObjType(uint32_t *arg1, uint32_t arg2, uint8_t *arg3)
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

uint32_t DefinePhysicsObjType(uint32_t *arg1, uint32_t arg2, uint8_t *arg3)
{
  uint8_t * bPtr1;
  uint16_t * uPtr2;
  uint8_t bVal3;
  uint8_t * bPtr4;
  uint16_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint8_t * bPtr10;
  uint32_t * uPtr11;
  uint8_t * bPtr12;
  uint8_t ** bPtrPtr13;
  bool bVal14;
  long double fVal15;
  uint8_t * apbStack_18 [2];
  int32_t stackI_10;
  uint32_t stackU_c;
  uint8_t * stackUPtr_8;

  bPtr4 = arg3;
  iVal9 = globalData_00a5efd8 * 0x2d8;
  uPtr2 = (uint16_t *)(&globalData_00a5efe0 + iVal9);
  *(uint32_t *)(&globalData_00a5f2b4 + iVal9) = 0;
  uVal5 = Script_GetArgInt(arg3,0);
  *uPtr2 = uVal5;
  uVal6 = Script_GetArgInt(bPtr4,1);
  *(uint32_t *)(&globalData_00a5efe4 + iVal9) = uVal6;
  fVal15 = (long double)Script_GetArgReal(bPtr4,2);
  *(float *)(&globalData_00a5efe8 + iVal9) = (float)fVal15;
  fVal15 = (long double)Script_GetArgReal(bPtr4,3);
  *(float *)(&globalData_00a5efec + iVal9) = (float)fVal15;
  fVal15 = (long double)Script_GetArgReal(bPtr4,4);
  *(float *)(&globalData_00a5eff0 + iVal9) = (float)fVal15;
  fVal15 = (long double)Script_GetArgReal(bPtr4,5);
  *(float *)(&globalData_00a5eff4 + iVal9) = (float)fVal15;
  Script_GetArgString(bPtr4,6,iVal9 + 0xa5eff8,0x20);
  Script_GetArgString(bPtr4,7,iVal9 + 0xa5f018,0x100);
  bPtr1 = &globalData_00a5f118 + iVal9;
  Script_GetArgString(bPtr4,8,bPtr1,0x10);
  iVal8 = 0;
  if (0 < globalData_00a5efd8) {
    bPtr10 = &globalData_00a5f118;
    arg3 = &globalData_00a5f118;
    bPtr12 = bPtr1;
label_004edde0:
    do {
      bVal3 = *bPtr12;
      bVal14 = bVal3 < *bPtr10;
      if (bVal3 != *bPtr10) {
label_004ede05:
        iVal7 = (1 - (uint32_t)bVal14) - (uint32_t)(bVal14 != 0);
        goto label_004ede0a;
      }
      if (bVal3 == 0) break;
      bVal3 = bPtr12[1];
      bVal14 = bVal3 < bPtr10[1];
      if (bVal3 != bPtr10[1]) goto label_004ede05;
      bPtr10 = bPtr10 + 2;
      bPtr12 = bPtr12 + 2;
    } while (bVal3 != 0);
    iVal7 = 0;
label_004ede0a:
    if (iVal7 == 0) {
      Error_Show(string_Physics_obj_model_s_is_defined_m_0054dc4c,bPtr1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    iVal8 = iVal8 + 1;
    bPtr10 = arg3 + 0x2d8;
    arg3 = bPtr10;
    if (iVal8 < globalData_00a5efd8) {
      bPtr12 = bPtr1;
      goto label_004edde0;
    }
  }
  iVal7 = 10;
  iVal8 = Script_GetArgInt(bPtr4,9);
  *(int32_t *)(&globalData_00a5f128 + iVal9) = iVal8;
  arg3 = (uint8_t *)0x0;
  if (0 < iVal8) {
    uPtr11 = (uint32_t *)(&globalData_00a5f130 + iVal9);
    do {
      uVal6 = Script_GetArgInt(bPtr4,iVal7);
      uPtr11[-1] = uVal6;
      uVal6 = Script_GetArgInt(bPtr4,iVal7 + 1);
      *uPtr11 = uVal6;
      uVal6 = Script_GetArgInt(bPtr4,iVal7 + 2);
      uPtr11[1] = uVal6;
      fVal15 = (long double)Script_GetArgReal(bPtr4,iVal7 + 3);
      uPtr11[2] = (float)fVal15;
      iVal8 = iVal7 + 5;
      fVal15 = (long double)Script_GetArgReal(bPtr4,iVal7 + 4);
      uPtr11[3] = (float)fVal15;
      iVal7 = iVal7 + 6;
      fVal15 = (long double)Script_GetArgReal(bPtr4,iVal8);
      uPtr11[4] = (float)fVal15;
      arg3 = (uint8_t *)((int32_t)arg3 + 1);
      uPtr11 = uPtr11 + 6;
    } while ((int32_t)arg3 < *(int32_t *)(&globalData_00a5f128 + iVal9));
  }
  fVal15 = (long double)Script_GetArgReal(bPtr4,iVal7);
  *(float *)(&globalData_00a5f2ac + iVal9) = (float)fVal15;
  fVal15 = (long double)Script_GetArgReal(bPtr4,iVal7 + 1);
  *(float *)(&globalData_00a5f2b0 + iVal9) = (float)fVal15;
  *(uint32_t *)(&globalData_00a5f2b4 + iVal9) = 0;
  if ((CodePointer *)(&globalData_00a96ae0)[(_globalData_0054dc30 >> 8 & 0xff) * 0x180 + (uint32_t)*uPtr2] != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_0054dc30 >> 8 & 0xff) * 0x180 + (uint32_t)*uPtr2])(0,&arg3);
    apbStack_18[0] = (uint8_t *)Mem_Alloc(arg3,4);
    *(uint8_t **)(&globalData_00a5f2b4 + iVal9) = apbStack_18[0];
    stackI_10 = iVal7 + 2;
    apbStack_18[1] = bPtr4;
    (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_0054dc30 & 0xff) * 0x180 + (uint32_t)*uPtr2])(0,apbStack_18);
  }
  globalData_00a5efd8 = globalData_00a5efd8 + 1;
  apbStack_18[0] = (uint8_t *)0x1;
  stackI_10 = 0;
  stackU_c = 0x3ff00000;
  stackUPtr_8 = &globalData_00567c74;
  bPtrPtr13 = apbStack_18;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *arg1 = *bPtrPtr13;
    bPtrPtr13 = bPtrPtr13 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
