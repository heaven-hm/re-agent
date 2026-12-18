/*
 * Project I.G.I. (2000) - decompiled function 00432950
 *
 * Name      : Heli_ParamsChanged
 * Module    : vehicle
 * Signature : void Heli_ParamsChanged(Heli * heli)
 * Evidence  : CFG gate PASS, structural score 0.933, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_ParamsChanged(Heli * heli)
{
  int32_t handle = (int32_t)igi_guest_addr((const void *)(heli));
  char * charPtr1;
  float floatValue2;
  char charValue3;
  int32_t * ptrVal4;
  int32_t find;
  uint32_t find2;
  uint32_t changedEvent;
  uint32_t uintValue8;
  char * charPtr9;
  uint32_t * uintPtr10;
  uint32_t * uintPtr11;
  char * charPtr12;
  uint32_t * uintPtr13;
  long double radius;
  char acStack_100 [128];
  uint8_t stackBytes_80 [128];

  charPtr1 = (char *)(handle + 0x154);
  find = VirModel_Find((const char *)(uintptr_t)(charPtr1));
  if (find == 0) {
    if ((*charPtr1 != '\0') && (*(char *)(handle + 0x155) != '*')) {
      Game_DataSymbolLoad(stackBytes_80,string_Model_s_not_available_0053bcac,charPtr1);
      changedEvent = 0xffffffff;
      charPtr9 = charPtr1;
      do {
        charPtr12 = charPtr9;
        if (changedEvent == 0) break;
        changedEvent = changedEvent - 1;
        charPtr12 = charPtr9 + 1;
        charValue3 = *charPtr9;
        charPtr9 = charPtr12;
      } while (charValue3 != '\0');
      changedEvent = ~changedEvent;
      charPtr9 = charPtr12 + -changedEvent;
      charPtr12 = acStack_100;
      for (uintValue8 = changedEvent >> 2; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
        *(uint32_t *)charPtr12 = *(uint32_t *)charPtr9;
        charPtr9 = charPtr9 + 4;
        charPtr12 = charPtr12 + 4;
      }
      for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
        *charPtr12 = *charPtr9;
        charPtr9 = charPtr9 + 1;
        charPtr12 = charPtr12 + 1;
      }
      Game_DataSymbolLoad(charPtr1,string_s_0053bca0,acStack_100);
    }
  }
  else {
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(handle), (void **)(uintptr_t)(find));
    find2 = PhysicsObjType_Find((const char *)(uintptr_t)(charPtr1));
    PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(handle), (PhysType *)(uintptr_t)(find2));
    Vehicle_ResetControls((Vehicle *)(uintptr_t)(handle));
    *(double *)(handle + 0x888) = (double)(*(float *)(handle + 0x2cf0) * 0.017453292);
    *(double *)(handle + 0x890) = (double)(*(float *)(handle + 0x2cf4) * 0.017453292);
    *(double *)(handle + 0x898) = (double)(*(float *)(handle + 0x2cf8) * 4096.0);
    find2 = Human_GetMaskType(4,8);
    AIDetector_Init(handle + 0x8c0,1,4,find2);
  }
  *(uint32_t *)(handle + 0x730) = *(uint32_t *)(handle + 0x740);
  *(uint32_t *)(handle + 0x720) = *(uint32_t *)(handle + 0x740);
  if (*(float *)(handle + 0x9c) <= *(float *)(handle + 0xa0)) {
    floatValue2 = *(float *)(handle + 0xa0);
  }
  else {
    floatValue2 = *(float *)(handle + 0x9c);
  }
  if (*(float *)(handle + 0x98) <= floatValue2) {
    if (*(float *)(handle + 0x9c) <= *(float *)(handle + 0xa0)) {
      floatValue2 = *(float *)(handle + 0xa0);
    }
    else {
      floatValue2 = *(float *)(handle + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(handle + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(handle + 0x6c));
  find2 = Game_GetWorld(handle,handle + 0x168,(float)(radius * (long double)floatValue2));
  DynCube_Move(find2);
  uintPtr10 = (uint32_t *)(handle + 0x18c);
  uintPtr13 = (uint32_t *)(handle + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr13 = *uintPtr10;
    uintPtr10 = uintPtr10 + 1;
    uintPtr13 = uintPtr13 + 1;
  }
  Vehicle_DeleteParts((Vehicle *)(uintptr_t)(handle));
  Vehicle_NewParts((Vehicle *)(uintptr_t)(handle));
  uintPtr11 = *(uint32_t **)(*(int32_t *)(handle + 0xe8) + 8);
  if ((*uintPtr11 != 0) && (uintPtr11 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uintPtr11;
      if (ptrVal4 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr11[7]])(uintPtr11,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr11 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr11 != (uint32_t *)0x0);
  }
  VarString_Bind((VarString *)(uintptr_t)(handle + 0x758), (Task *)(uintptr_t)(handle));
  VarString_Bind((VarString *)(uintptr_t)(handle + 0x7a8), (Task *)(uintptr_t)(handle));
  VarString_Bind((VarString *)(uintptr_t)(handle + 0x7f8), (Task *)(uintptr_t)(handle));
  *(uint8_t *)(handle + 0x751) = 0;
  return;

}
