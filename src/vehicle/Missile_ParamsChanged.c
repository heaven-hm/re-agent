/*
 * Project I.G.I. (2000) - decompiled function 00429540
 *
 * Name      : Missile_ParamsChanged
 * Module    : vehicle
 * Signature : uint32_t Missile_ParamsChanged(int32_t arg1)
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

uint32_t Missile_ParamsChanged(int32_t arg1)
{
  char * cPtr1;
  float fVal2;
  char cVal3;
  int32_t * ptrVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t * uPtr9;
  char * cPtr10;
  uint32_t * uPtr11;
  uint32_t * uPtr12;
  char * cPtr13;
  long double fVal14;
  char acStack_100 [128];
  uint8_t stackArr_80 [128];

  cPtr1 = (char *)(arg1 + 0x154);
  uPtr9 = (uint32_t *)(arg1 + 0x70);
  uPtr12 = (uint32_t *)(arg1 + 0x18c);
  for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
    *uPtr12 = *uPtr9;
    uPtr9 = uPtr9 + 1;
    uPtr12 = uPtr12 + 1;
  }
  iVal7 = VirModel_Find(cPtr1);
  Vehicle_DeleteParts(arg1);
  if (iVal7 == 0) {
    if ((*cPtr1 != '\0') && (*(char *)(arg1 + 0x155) != '*')) {
      Game_DataSymbolLoad(stackArr_80,string_Model_s_not_available_0053bcac,cPtr1);
      uVal6 = 0xffffffff;
      cPtr10 = cPtr1;
      do {
        cPtr13 = cPtr10;
        if (uVal6 == 0) break;
        uVal6 = uVal6 - 1;
        cPtr13 = cPtr10 + 1;
        cVal3 = *cPtr10;
        cPtr10 = cPtr13;
      } while (cVal3 != '\0');
      uVal6 = ~uVal6;
      cPtr10 = cPtr13 + -uVal6;
      cPtr13 = acStack_100;
      for (uVal8 = uVal6 >> 2; uVal8 != 0; uVal8 = uVal8 - 1) {
        *(uint32_t *)cPtr13 = *(uint32_t *)cPtr10;
        cPtr10 = cPtr10 + 4;
        cPtr13 = cPtr13 + 4;
      }
      for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
        *cPtr13 = *cPtr10;
        cPtr10 = cPtr10 + 1;
        cPtr13 = cPtr13 + 1;
      }
      Game_DataSymbolLoad(cPtr1,string_s_0053bca0,acStack_100);
    }
  }
  else {
    RigidDynCubeObj_SetModel(arg1,iVal7);
    uVal5 = PhysicsObjType_Find(cPtr1);
    PhysicsObj_SetPhysType(arg1,uVal5);
  }
  *(uint32_t *)(arg1 + 0x730) = *(uint32_t *)(arg1 + 0x740);
  *(uint32_t *)(arg1 + 0x720) = *(uint32_t *)(arg1 + 0x740);
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal2 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal2 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal2) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal2 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal2 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal2 = *(float *)(arg1 + 0x98);
  }
  fVal14 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal5 = Game_GetWorld(arg1,arg1 + 0x168,(float)(fVal14 * (long double)fVal2));
  DynCube_Move(uVal5);
  Vehicle_NewParts(arg1);
  uPtr11 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
  if ((*uPtr11 != 0) && (uPtr11 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uPtr11;
      if (ptrVal4 == (int32_t *)0x0) {
        uVal6 = 0;
      }
      else {
        uVal6 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal6 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]])(uPtr11,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr11 != (uint32_t *)0x0);
  }
  return;
}
