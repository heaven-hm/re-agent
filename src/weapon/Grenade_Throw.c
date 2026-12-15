/*
 * Project I.G.I. (2000) - decompiled function 00477040
 *
 * Name      : Grenade_Throw
 * Module    : weapon
 * Signature : int32_t Grenade_Throw(uint32_t arg1, int32_t arg2, uint32_t arg3, uint32_t *arg4, uint32_t *arg5, int32_t arg6, int32_t arg7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t Grenade_Throw(uint32_t arg1, int32_t arg2, uint32_t arg3, uint32_t *arg4, uint32_t *arg5, int32_t arg6, int32_t arg7)
{
  float fVal1;
  char cVal2;
  uint16_t extraOutVar;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint16_t extraOutVar00;
  uint32_t * uPtr6;
  long double fVal7;
  int32_t local_8;

  cVal2 = Mem_GetMode();
  if (cVal2 == '\0') {
    Mem_SetDefaultMode();
    iVal3 = Task_New(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),0);
    Mem_ClearMode();
  }
  else {
    iVal3 = Task_New(arg1,((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),0);
  }
  *(int32_t *)(iVal3 + 0x730) = arg6;
  if (arg2 == 0) {
    *(uint32_t *)(iVal3 + 0x72c) = 0;
  }
  else {
    uVal4 = TaskRef_Add(arg2);
    *(uint32_t *)(iVal3 + 0x72c) = uVal4;
  }
  iVal5 = VirModel_Find(arg6 + 0x61c);
  if (iVal5 == 0) {
    Error_Show(string_VirModel_is_null_0054033c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel(iVal3,iVal5);
  cVal2 = Mem_GetMode();
  if (cVal2 == '\0') {
    Mem_SetDefaultMode();
    PhysicsObj_Init(iVal3);
    Mem_ClearMode();
  }
  else {
    PhysicsObj_Init(iVal3);
  }
  iVal5 = PhysicsObjType_Find(arg6 + 0x61c);
  local_8 = (int32_t)(int64_t)ROUND(**(float **)(iVal5 + 0x2d4) * -30.0);
  *(int32_t *)(iVal3 + 0x720) = -local_8 - arg7;
  if (-local_8 - arg7 < 0) {
    *(uint32_t *)(iVal3 + 0x720) = 0;
  }
  if (*(float *)(iVal3 + 0x9c) <= *(float *)(iVal3 + 0xa0)) {
    fVal1 = *(float *)(iVal3 + 0xa0);
  }
  else {
    fVal1 = *(float *)(iVal3 + 0x9c);
  }
  if (*(float *)(iVal3 + 0x98) <= fVal1) {
    if (*(float *)(iVal3 + 0x9c) <= *(float *)(iVal3 + 0xa0)) {
      fVal1 = *(float *)(iVal3 + 0xa0);
    }
    else {
      fVal1 = *(float *)(iVal3 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(iVal3 + 0x98);
  }
  fVal7 = (long double)VirModel_GetRadius(*(uint32_t *)(iVal3 + 0x6c));
  uVal4 = Game_GetWorld(iVal3,arg3,(float)(fVal7 * (long double)fVal1));
  DynCube_Move(uVal4);
  PhysicsObj_SetPhysType(iVal3,iVal5);
  *(uint32_t *)(iVal3 + 0x108) = *arg5;
  *(uint32_t *)(iVal3 + 0x10c) = arg5[1];
  *(uint32_t *)(iVal3 + 0x110) = arg5[2];
  Body_Update(iVal3 + 0xf0);
  uPtr6 = (uint32_t *)(iVal3 + 0x70);
  for (iVal5 = 10; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr6 = *arg4;
    arg4 = arg4 + 1;
    uPtr6 = uPtr6 + 1;
  }
  Grenade_MakeNoise(iVal3,0x11,1,0xbf800000);
  return iVal3;
}
