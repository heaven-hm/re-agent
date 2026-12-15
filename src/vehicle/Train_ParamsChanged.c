/*
 * Project I.G.I. (2000) - decompiled function 0042A150
 *
 * Name      : Train_ParamsChanged
 * Module    : vehicle
 * Signature : uint32_t Train_ParamsChanged(int32_t arg1, char *arg2)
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

uint32_t Train_ParamsChanged(int32_t arg1, char *arg2)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  int32_t iVal6;
  float afStack_18 [3];
  float afStack_c [3];

  if ((arg2 == (char *)0x0) || (*arg2 == '\0')) {
    uVal4 = 0;
  }
  else {
    uVal4 = 1;
  }
  *(uint32_t *)(arg1 + 0x768) = *(uint32_t *)(arg1 + 0x76c);
  uVal2 = VirModel_Find(arg1 + 0x780);
  RigidDynCubeObj_SetModel(arg1,uVal2);
  Model_GetLocalPoint(afStack_18,arg1,0);
  Model_GetLocalPoint(afStack_c,arg1,1);
  afStack_c[0] = afStack_18[0] - afStack_c[0];
  if (afStack_c[0] < 0.0) {
    afStack_c[0] = -afStack_c[0];
  }
  *(float *)(arg1 + 0x74c) = afStack_c[0];
  if (afStack_18[0] < 0.0) {
    afStack_18[0] = -afStack_18[0];
  }
  *(float *)(arg1 + 0x748) = afStack_18[0] / afStack_c[0];
  PhysicsObj_SetPhysType(arg1,0);
  Vehicle_ResetControls(arg1);
  Vehicle_DeleteParts(arg1);
  Vehicle_NewParts(arg1);
  iVal6 = *(int32_t *)(arg1 + 0x14);
  if (*(int16_t *)(iVal6 + 0x1c) != globalData_0057bcb8) {
    iVal6 = arg1;
  }
  Train_Place(iVal6,uVal4);
  uPtr5 = *(uint32_t **)(*(int32_t *)(arg1 + 0xe8) + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal3 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr5[7]])(uPtr5,arg2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr5 != (uint32_t *)0x0);
  }
  VarString_Bind(arg1 + 0x890,arg1);
  return;
}
