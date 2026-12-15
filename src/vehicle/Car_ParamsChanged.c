/*
 * Project I.G.I. (2000) - decompiled function 0042F530
 *
 * Name      : Car_ParamsChanged
 * Module    : vehicle
 * Signature : uint32_t Car_ParamsChanged(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.941, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Car_ParamsChanged(int32_t arg1)
{
  char * cPtr1;
  float fVal2;
  char cVal3;
  int32_t * ptrVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  char * cPtr9;
  uint32_t * uPtr10;
  uint32_t * uPtr11;
  char * cPtr12;
  uint32_t * uPtr13;
  long double fVal14;
  char acStack_100 [128];
  uint8_t stackArr_80 [128];

  cPtr1 = (char *)(arg1 + 0x154);
  iVal5 = VirModel_Find(cPtr1);
  *(uint8_t *)(arg1 + 0x91c) = 0;
  *(uint8_t *)(arg1 + 0x2ed5) = 0;
  if (iVal5 == 0) {
    if ((*cPtr1 != '\0') && (*(char *)(arg1 + 0x155) != '*')) {
      Game_DataSymbolLoad(stackArr_80,string_Model_s_not_available_0053bcac,cPtr1);
      uVal7 = 0xffffffff;
      cPtr9 = cPtr1;
      do {
        cPtr12 = cPtr9;
        if (uVal7 == 0) break;
        uVal7 = uVal7 - 1;
        cPtr12 = cPtr9 + 1;
        cVal3 = *cPtr9;
        cPtr9 = cPtr12;
      } while (cVal3 != '\0');
      uVal7 = ~uVal7;
      cPtr9 = cPtr12 + -uVal7;
      cPtr12 = acStack_100;
      for (uVal8 = uVal7 >> 2; uVal8 != 0; uVal8 = uVal8 - 1) {
        *(uint32_t *)cPtr12 = *(uint32_t *)cPtr9;
        cPtr9 = cPtr9 + 4;
        cPtr12 = cPtr12 + 4;
      }
      for (uVal7 = uVal7 & 3; uVal7 != 0; uVal7 = uVal7 - 1) {
        *cPtr12 = *cPtr9;
        cPtr9 = cPtr9 + 1;
        cPtr12 = cPtr12 + 1;
      }
      Game_DataSymbolLoad(cPtr1,string_s_0053bca0,acStack_100);
    }
  }
  else {
    RigidDynCubeObj_SetModel(arg1,iVal5);
    iVal5 = PhysicsObjType_Find(cPtr1);
    if (iVal5 != 0) {
      PhysicsObj_SetPhysType(arg1,iVal5);
      Vehicle_ResetControls(arg1);
      Car_ApplyWheelDrop(arg1);
      Car_InitWheels(arg1);
      *(double *)(arg1 + 0xa58) = (double)(*(float *)(arg1 + 0x2ec0) * 0.017453292);
      *(double *)(arg1 + 0xa60) = (double)(*(float *)(arg1 + 0x2ec4) * 0.017453292);
      *(double *)(arg1 + 0xa68) = (double)(*(float *)(arg1 + 0x2ec8) * 4096.0);
      uVal6 = Human_GetMaskType(4,8);
      AIDetector_Init(arg1 + 0xa90,1,4,uVal6);
    }
  }
  *(uint32_t *)(arg1 + 0x730) = *(uint32_t *)(arg1 + 0x740);
  *(uint32_t *)(arg1 + 0x720) = *(uint32_t *)(arg1 + 0x740);
  *(uint8_t *)(arg1 + 0x91d) = 0;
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
  uVal6 = Game_GetWorld(arg1,arg1 + 0x168,(float)(fVal14 * (long double)fVal2));
  DynCube_Move(uVal6);
  uPtr10 = (uint32_t *)(arg1 + 0x18c);
  uPtr13 = (uint32_t *)(arg1 + 0x70);
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr13 = *uPtr10;
    uPtr10 = uPtr10 + 1;
    uPtr13 = uPtr13 + 1;
  }
  Vehicle_DeleteParts(arg1);
  Vehicle_NewParts(arg1);
  uPtr11 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
  if ((*uPtr11 != 0) && (uPtr11 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uPtr11;
      if (ptrVal4 == (int32_t *)0x0) {
        uVal7 = 0;
      }
      else {
        uVal7 = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal7 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr11[7]])(uPtr11,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr11 != (uint32_t *)0x0);
  }
  VarString_Bind(arg1 + 0x928,arg1);
  VarString_Bind(arg1 + 0x978,arg1);
  VarString_Bind(arg1 + 0x9c8,arg1);
  return;
}
