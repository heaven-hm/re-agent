/*
 * Project I.G.I. (2000) - decompiled function 00447830
 *
 * Name      : Door_ParamsChanged
 * Module    : world
 * Signature : uint32_t Door_ParamsChanged(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Door_ParamsChanged(int32_t arg1, char *arg2)
{
  char cVal1;
  int32_t * ptrVal2;
  float fVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  char * cPtr8;
  uint32_t * uPtr9;
  uint32_t * uPtr10;
  char * cPtr11;
  uint32_t * uPtr12;
  char acStack_100 [128];
  uint8_t stackArr_80 [128];

  cPtr8 = (char *)(arg1 + 0x148);
  iVal4 = VirModel_Find(cPtr8);
  if (((iVal4 == 0) && (cPtr8 != (char *)0x0)) && (*(char *)(arg1 + 0x149) != '*')) {
    Game_DataSymbolLoad(stackArr_80,string_Model_s_not_available_0053bcac,cPtr8);
    uVal6 = 0xffffffff;
    do {
      cPtr11 = cPtr8;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr11 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr11;
    } while (cVal1 != '\0');
    uVal6 = ~uVal6;
    cPtr8 = cPtr11 + -uVal6;
    cPtr11 = acStack_100;
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr11 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr11 = cPtr11 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr11 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr11 = cPtr11 + 1;
    }
    Game_DataSymbolLoad(arg1 + 0x148,string_s_0053bca0,acStack_100);
  }
  RigidDynCubeObj_SetModel(arg1,iVal4);
  Door_Place(arg1);
  uPtr10 = (uint32_t *)(arg1 + 0x110);
  uPtr12 = (uint32_t *)(arg1 + 0x70);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr12 = *uPtr10;
    uPtr10 = uPtr10 + 1;
    uPtr12 = uPtr12 + 1;
  }
  if ((arg2 != (char *)0x0) && (*arg2 != '\0')) {
    uPtr10 = (uint32_t *)(arg1 + 0x20);
    uPtr12 = (uint32_t *)(arg1 + 0x2c8);
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr12 = *uPtr10;
      uPtr10 = uPtr10 + 1;
      uPtr12 = uPtr12 + 1;
    }
    uPtr10 = (uint32_t *)(arg1 + 0x110);
    uPtr12 = (uint32_t *)(arg1 + 0x29c);
    for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr12 = *uPtr10;
      uPtr10 = uPtr10 + 1;
      uPtr12 = uPtr12 + 1;
    }
  }
  VarString_Bind(arg1 + 0x1a0,arg1);
  VarString_Bind(arg1 + 0x1f0,arg1);
  VarString_Bind(arg1 + 0x240,arg1);
  *(uint8_t *)(arg1 + 0x19a) = 1;
  *(uint8_t *)(arg1 + 0x19c) = 1;
  *(uint8_t *)(arg1 + 0x199) = 0;
  *(uint8_t *)(arg1 + 0x290) = 0;
  *(uint8_t *)(arg1 + 0x19b) = 0;
  fVal3 = SQRT(*(float *)(arg1 + 0x10c) * *(float *)(arg1 + 0x10c) +
               *(float *)(arg1 + 0x108) * *(float *)(arg1 + 0x108));
  if (fVal3 < 0.0) {
    fVal3 = -fVal3;
  }
  *(float *)(arg1 + 0x194) = fVal3;
  Door_UpdateLocal(arg1);
  if (*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e0)) != 0) {
    Sound_Stop(*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e0)));
    *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e0)) = 0;
  }
  if (*(int32_t *)(arg1 + 0xe8) != 0) {
    QTask_FindType(*(int32_t *)(arg1 + 0xe8));
  }
  uVal5 = MagicObjContainer_New(0,arg1);
  *(uint32_t *)(arg1 + 0xe8) = uVal5;
  RigidDynCubeObj_CreateMagicObjs(uVal5,arg1,arg1);
  uPtr9 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr9 != 0) && (uPtr9 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uPtr9;
      if (ptrVal2 == (int32_t *)0x0) {
        uVal6 = 0;
      }
      else {
        uVal6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal6 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr9[7]])(uPtr9,arg2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr9 != (uint32_t *)0x0);
  }
  uPtr10 = (uint32_t *)(arg1 + 0x20);
  uPtr12 = (uint32_t *)(arg1 + 0x2c8);
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr12 = *uPtr10;
    uPtr10 = uPtr10 + 1;
    uPtr12 = uPtr12 + 1;
  }
  uPtr10 = (uint32_t *)(arg1 + 0x70);
  uPtr12 = (uint32_t *)(arg1 + 0x29c);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr12 = *uPtr10;
    uPtr10 = uPtr10 + 1;
    uPtr12 = uPtr12 + 1;
  }
  return;
}
