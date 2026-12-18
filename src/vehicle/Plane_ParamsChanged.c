/*
 * Project I.G.I. (2000) - decompiled function 00434770
 *
 * Name      : Plane_ParamsChanged
 * Module    : vehicle
 * Signature : void Plane_ParamsChanged(Plane * plane)
 * Evidence  : CFG gate PASS, structural score 0.929, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_ParamsChanged(Plane * plane)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(plane));
  char * charPtr1;
  char charValue2;
  int32_t * ptrVal3;
  float floatValue4;
  int32_t find;
  uint32_t find2;
  uint32_t changedEvent;
  uint32_t uintValue8;
  float floatValue9;
  char * charPtr10;
  uint32_t * uintPtr11;
  uint32_t * uintPtr12;
  char * charPtr13;
  uint32_t * uintPtr14;
  long double radius;
  char acStack_100 [128];
  uint8_t stackBytes_80 [128];

  charPtr1 = (char *)(param + 0x154);
  find = VirModel_Find((const char *)(uintptr_t)(charPtr1));
  Vehicle_DeleteParts((Vehicle *)(uintptr_t)(param));
  if (find == 0) {
    if ((*charPtr1 != '\0') && (*(char *)(param + 0x155) != '*')) {
      Game_DataSymbolLoad(stackBytes_80,string_Model_s_not_available_0053bcac,charPtr1);
      changedEvent = 0xffffffff;
      charPtr10 = charPtr1;
      do {
        charPtr13 = charPtr10;
        if (changedEvent == 0) break;
        changedEvent = changedEvent - 1;
        charPtr13 = charPtr10 + 1;
        charValue2 = *charPtr10;
        charPtr10 = charPtr13;
      } while (charValue2 != '\0');
      changedEvent = ~changedEvent;
      charPtr10 = charPtr13 + -changedEvent;
      charPtr13 = acStack_100;
      for (uintValue8 = changedEvent >> 2; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
        *(uint32_t *)charPtr13 = *(uint32_t *)charPtr10;
        charPtr10 = charPtr10 + 4;
        charPtr13 = charPtr13 + 4;
      }
      for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
        *charPtr13 = *charPtr10;
        charPtr10 = charPtr10 + 1;
        charPtr13 = charPtr13 + 1;
      }
      Game_DataSymbolLoad(charPtr1,string_s_0053bca0,acStack_100);
    }
  }
  else {
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(param), (void **)(uintptr_t)(find));
    find2 = PhysicsObjType_Find((const char *)(uintptr_t)(charPtr1));
    PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(param), (PhysType *)(uintptr_t)(find2));
    Plane_ResetControls((Plane *)(uintptr_t)(param));
  }
  *(uint32_t *)(param + 0x730) = *(uint32_t *)(param + 0x740);
  *(float *)(param + 0x720) = *(float *)(param + 0x740);
  if (((*(float *)(param + 0x180) == 0.0) && (*(float *)(param + 0x184) == 0.0)) &&
     (*(float *)(param + 0x188) == 0.0)) {
    if (*(int32_t *)(param + 0x1b4) == 0) goto label_004348ed;
    floatValue4 = *(float *)(param + 0x740) * **(float **)(*(int32_t *)(param + 0x1b4) + 0x2d4) * 30.34074
    ;
    floatValue9 = floatValue4 * *(float *)(param + 0x8c);
    *(float *)(param + 0x108) = floatValue4 * *(float *)(param + 0x74);
    *(float *)(param + 0x10c) = floatValue4 * *(float *)(param + 0x80);
  }
  else {
    *(uint32_t *)(param + 0x108) = *(uint32_t *)(param + 0x180);
    *(uint32_t *)(param + 0x10c) = *(uint32_t *)(param + 0x184);
    floatValue9 = *(float *)(param + 0x188);
  }
  *(float *)(param + 0x110) = floatValue9;
  Body_Update((Body *)(uintptr_t)(param + 0xf0));
label_004348ed:
  if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
    floatValue9 = *(float *)(param + 0xa0);
  }
  else {
    floatValue9 = *(float *)(param + 0x9c);
  }
  if (*(float *)(param + 0x98) <= floatValue9) {
    if (*(float *)(param + 0x9c) <= *(float *)(param + 0xa0)) {
      floatValue9 = *(float *)(param + 0xa0);
    }
    else {
      floatValue9 = *(float *)(param + 0x9c);
    }
  }
  else {
    floatValue9 = *(float *)(param + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(param + 0x6c));
  find2 = Game_GetWorld(param,param + 0x168,(float)(radius * (long double)floatValue9));
  DynCube_Move(find2);
  uintPtr11 = (uint32_t *)(param + 0x18c);
  uintPtr14 = (uint32_t *)(param + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr14 = *uintPtr11;
    uintPtr11 = uintPtr11 + 1;
    uintPtr14 = uintPtr14 + 1;
  }
  Vehicle_NewParts((Vehicle *)(uintptr_t)(param));
  uintPtr12 = *(uint32_t **)(*(int32_t *)(param + 0xe8) + 8);
  if ((*uintPtr12 != 0) && (uintPtr12 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uintPtr12;
      if (ptrVal3 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr12[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr12[7]])(uintPtr12,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr12 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr12 != (uint32_t *)0x0);
  }
  VarString_Bind((VarString *)(uintptr_t)(param + 0x838), (Task *)(uintptr_t)(param));
  return;

}
