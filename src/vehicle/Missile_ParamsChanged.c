/*
 * Project I.G.I. (2000) - decompiled function 00429540
 *
 * Name      : Missile_ParamsChanged
 * Module    : vehicle
 * Signature : void Missile_ParamsChanged(Missile * missile)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_ParamsChanged(Missile * missile)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(missile));
  char * charPtr1;
  float floatValue2;
  char charValue3;
  int32_t * ptrVal4;
  uint32_t find;
  uint32_t changedEvent;
  int32_t find2;
  uint32_t uintValue8;
  uint32_t * uintPtr9;
  char * charPtr10;
  uint32_t * uintPtr11;
  uint32_t * uintPtr12;
  char * charPtr13;
  long double radius;
  char acStack_100 [128];
  uint8_t stackBytes_80 [128];

  charPtr1 = (char *)(matrix + 0x154);
  uintPtr9 = (uint32_t *)(matrix + 0x70);
  uintPtr12 = (uint32_t *)(matrix + 0x18c);
  for (find2 = 10; find2 != 0; find2 = find2 + -1) {
    *uintPtr12 = *uintPtr9;
    uintPtr9 = uintPtr9 + 1;
    uintPtr12 = uintPtr12 + 1;
  }
  find2 = VirModel_Find((const char *)(uintptr_t)(charPtr1));
  Vehicle_DeleteParts((Vehicle *)(uintptr_t)(matrix));
  if (find2 == 0) {
    if ((*charPtr1 != '\0') && (*(char *)(matrix + 0x155) != '*')) {
      Game_DataSymbolLoad(stackBytes_80,string_Model_s_not_available_0053bcac,charPtr1);
      changedEvent = 0xffffffff;
      charPtr10 = charPtr1;
      do {
        charPtr13 = charPtr10;
        if (changedEvent == 0) break;
        changedEvent = changedEvent - 1;
        charPtr13 = charPtr10 + 1;
        charValue3 = *charPtr10;
        charPtr10 = charPtr13;
      } while (charValue3 != '\0');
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
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(matrix), (void **)(uintptr_t)(find2));
    find = PhysicsObjType_Find((const char *)(uintptr_t)(charPtr1));
    PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(matrix), (PhysType *)(uintptr_t)(find));
  }
  *(uint32_t *)(matrix + 0x730) = *(uint32_t *)(matrix + 0x740);
  *(uint32_t *)(matrix + 0x720) = *(uint32_t *)(matrix + 0x740);
  if (*(float *)(matrix + 0x9c) <= *(float *)(matrix + 0xa0)) {
    floatValue2 = *(float *)(matrix + 0xa0);
  }
  else {
    floatValue2 = *(float *)(matrix + 0x9c);
  }
  if (*(float *)(matrix + 0x98) <= floatValue2) {
    if (*(float *)(matrix + 0x9c) <= *(float *)(matrix + 0xa0)) {
      floatValue2 = *(float *)(matrix + 0xa0);
    }
    else {
      floatValue2 = *(float *)(matrix + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(matrix + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(matrix + 0x6c));
  find = Game_GetWorld(matrix,matrix + 0x168,(float)(radius * (long double)floatValue2));
  DynCube_Move(find);
  Vehicle_NewParts((Vehicle *)(uintptr_t)(matrix));
  uintPtr11 = *(uint32_t **)(*(int32_t *)(matrix + 0xe8) + 8);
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
  return;

}
