/*
 * Project I.G.I. (2000) - decompiled function 0043A450
 *
 * Name      : AlarmLight_Changed
 * Module    : world
 * Signature : void AlarmLight_Changed(AlarmLight * alarmLight, const char * text)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLight_Changed(AlarmLight * alarmLight, const char * text)
{
  int32_t alphaAngle = (int32_t)igi_guest_addr((const void *)(alarmLight));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  float floatValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  uint32_t find;
  uint32_t changedEvent;
  int32_t intValue6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(alphaAngle + 0x140));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(alphaAngle), (void **)(uintptr_t)(find));
  if (*(float *)(alphaAngle + 0x9c) <= *(float *)(alphaAngle + 0xa0)) {
    floatValue1 = *(float *)(alphaAngle + 0xa0);
  }
  else {
    floatValue1 = *(float *)(alphaAngle + 0x9c);
  }
  if (*(float *)(alphaAngle + 0x98) <= floatValue1) {
    if (*(float *)(alphaAngle + 0x9c) <= *(float *)(alphaAngle + 0xa0)) {
      floatValue1 = *(float *)(alphaAngle + 0xa0);
    }
    else {
      floatValue1 = *(float *)(alphaAngle + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(alphaAngle + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(alphaAngle + 0x6c));
  DynCube_Move
            (*(uint32_t *)(alphaAngle + 0x68),alphaAngle,alphaAngle + 0xf0,(float)(radius * (long double)floatValue1)
            );
  find = DynCubeObj_GetPosition(alphaAngle);
  Sector_MoveObject(*(uint32_t *)(alphaAngle + 0x68),alphaAngle,find);
  intValue2 = *(int32_t *)(alphaAngle + 0xe8);
  uintPtr7 = (uint32_t *)(alphaAngle + 0x108);
  uintPtr9 = (uint32_t *)(alphaAngle + 0x70);
  for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr9 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    uintPtr9 = uintPtr9 + 1;
  }
  if (intValue2 != 0) {
    Task_Delete((Task *)(uintptr_t)(intValue2));
  }
  find = MagicObjContainer_New((Task *)(uintptr_t)(0), (void *)(uintptr_t)(alphaAngle));
  *(uint32_t *)(alphaAngle + 0xe8) = find;
  RigidDynCubeObj_CreateMagicObjs(find,alphaAngle,alphaAngle);
  if ((((arg == (char *)0x0) || (*arg == '\0')) &&
      (uintPtr8 = *(uint32_t **)(*(int32_t *)(alphaAngle + 0xe8) + 8), *uintPtr8 != 0)) && (uintPtr8 != (uint32_t *)0x0))
  {
    do {
      ptrVal3 = (int32_t *)*uintPtr8;
      if (ptrVal3 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]])(uintPtr8,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr8 != (uint32_t *)0x0);
  }
  VarString_Bind((VarString *)(uintptr_t)(alphaAngle + 0x1a4), (Task *)(uintptr_t)(alphaAngle));
  return;

}
