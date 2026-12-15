/*
 * Project I.G.I. (2000) - decompiled function 00434770
 *
 * Name      : Plane_ParamsChanged
 * Module    : vehicle
 * Signature : uint32_t Plane_ParamsChanged(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.929, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Plane_ParamsChanged(int32_t arg1)
{
  char * cPtr1;
  char cVal2;
  int32_t * ptrVal3;
  float fVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  float fVal9;
  char * cPtr10;
  uint32_t * uPtr11;
  uint32_t * uPtr12;
  char * cPtr13;
  uint32_t * uPtr14;
  long double fVal15;
  char acStack_100 [128];
  uint8_t stackArr_80 [128];

  cPtr1 = (char *)(arg1 + 0x154);
  iVal5 = VirModel_Find(cPtr1);
  Vehicle_DeleteParts(arg1);
  if (iVal5 == 0) {
    if ((*cPtr1 != '\0') && (*(char *)(arg1 + 0x155) != '*')) {
      Game_DataSymbolLoad(stackArr_80,string_Model_s_not_available_0053bcac,cPtr1);
      uVal7 = 0xffffffff;
      cPtr10 = cPtr1;
      do {
        cPtr13 = cPtr10;
        if (uVal7 == 0) break;
        uVal7 = uVal7 - 1;
        cPtr13 = cPtr10 + 1;
        cVal2 = *cPtr10;
        cPtr10 = cPtr13;
      } while (cVal2 != '\0');
      uVal7 = ~uVal7;
      cPtr10 = cPtr13 + -uVal7;
      cPtr13 = acStack_100;
      for (uVal8 = uVal7 >> 2; uVal8 != 0; uVal8 = uVal8 - 1) {
        *(uint32_t *)cPtr13 = *(uint32_t *)cPtr10;
        cPtr10 = cPtr10 + 4;
        cPtr13 = cPtr13 + 4;
      }
      for (uVal7 = uVal7 & 3; uVal7 != 0; uVal7 = uVal7 - 1) {
        *cPtr13 = *cPtr10;
        cPtr10 = cPtr10 + 1;
        cPtr13 = cPtr13 + 1;
      }
      Game_DataSymbolLoad(cPtr1,string_s_0053bca0,acStack_100);
    }
  }
  else {
    RigidDynCubeObj_SetModel(arg1,iVal5);
    uVal6 = PhysicsObjType_Find(cPtr1);
    PhysicsObj_SetPhysType(arg1,uVal6);
    Plane_ResetControls(arg1);
  }
  *(uint32_t *)(arg1 + 0x730) = *(uint32_t *)(arg1 + 0x740);
  *(float *)(arg1 + 0x720) = *(float *)(arg1 + 0x740);
  if (((*(float *)(arg1 + 0x180) == 0.0) && (*(float *)(arg1 + 0x184) == 0.0)) &&
     (*(float *)(arg1 + 0x188) == 0.0)) {
    if (*(int32_t *)(arg1 + 0x1b4) == 0) goto label_004348ed;
    fVal4 = *(float *)(arg1 + 0x740) * **(float **)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4) * 30.34074
    ;
    fVal9 = fVal4 * *(float *)(arg1 + 0x8c);
    *(float *)(arg1 + 0x108) = fVal4 * *(float *)(arg1 + 0x74);
    *(float *)(arg1 + 0x10c) = fVal4 * *(float *)(arg1 + 0x80);
  }
  else {
    *(uint32_t *)(arg1 + 0x108) = *(uint32_t *)(arg1 + 0x180);
    *(uint32_t *)(arg1 + 0x10c) = *(uint32_t *)(arg1 + 0x184);
    fVal9 = *(float *)(arg1 + 0x188);
  }
  *(float *)(arg1 + 0x110) = fVal9;
  Body_Update(arg1 + 0xf0);
label_004348ed:
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal9 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal9 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal9) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal9 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal9 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal9 = *(float *)(arg1 + 0x98);
  }
  fVal15 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  uVal6 = Game_GetWorld(arg1,arg1 + 0x168,(float)(fVal15 * (long double)fVal9));
  DynCube_Move(uVal6);
  uPtr11 = (uint32_t *)(arg1 + 0x18c);
  uPtr14 = (uint32_t *)(arg1 + 0x70);
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr14 = *uPtr11;
    uPtr11 = uPtr11 + 1;
    uPtr14 = uPtr14 + 1;
  }
  Vehicle_NewParts(arg1);
  uPtr12 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
  if ((*uPtr12 != 0) && (uPtr12 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uPtr12;
      if (ptrVal3 == (int32_t *)0x0) {
        uVal7 = 0;
      }
      else {
        uVal7 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal7;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal7 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr12[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr12[7]])(uPtr12,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr12 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr12 != (uint32_t *)0x0);
  }
  VarString_Bind(arg1 + 0x838,arg1);
  return;
}
