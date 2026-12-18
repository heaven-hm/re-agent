/*
 * Project I.G.I. (2000) - decompiled function 0042A150
 *
 * Name      : Train_ParamsChanged
 * Module    : vehicle
 * Signature : void Train_ParamsChanged(Train * train, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Train_ParamsChanged(Train * train, char * text)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(train));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  int32_t * ptrVal1;
  uint32_t find;
  uint32_t changedEvent;
  uint32_t uintValue4;
  uint32_t * uintPtr5;
  int32_t intValue6;
  float afStack_18 [3];
  float afStack_c [3];

  if ((arg == (char *)0x0) || (*arg == '\0')) {
    uintValue4 = 0;
  }
  else {
    uintValue4 = 1;
  }
  *(uint32_t *)(task + 0x768) = *(uint32_t *)(task + 0x76c);
  find = VirModel_Find((const char *)(uintptr_t)(task + 0x780));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(task), (void **)(uintptr_t)(find));
  Model_GetLocalPoint((int *)(uintptr_t)(afStack_18), (ModelTask *)(uintptr_t)(task), (int)(0));
  Model_GetLocalPoint((int *)(uintptr_t)(afStack_c), (ModelTask *)(uintptr_t)(task), (int)(1));
  afStack_c[0] = afStack_18[0] - afStack_c[0];
  if (afStack_c[0] < 0.0) {
    afStack_c[0] = -afStack_c[0];
  }
  *(float *)(task + 0x74c) = afStack_c[0];
  if (afStack_18[0] < 0.0) {
    afStack_18[0] = -afStack_18[0];
  }
  *(float *)(task + 0x748) = afStack_18[0] / afStack_c[0];
  PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(task), (PhysType *)(uintptr_t)(0));
  Vehicle_ResetControls((Vehicle *)(uintptr_t)(task));
  Vehicle_DeleteParts((Vehicle *)(uintptr_t)(task));
  Vehicle_NewParts((Vehicle *)(uintptr_t)(task));
  intValue6 = *(int32_t *)(task + 0x14);
  if (*(int16_t *)(intValue6 + 0x1c) != globalData_0057bcb8) {
    intValue6 = task;
  }
  Train_Place((Train *)(uintptr_t)(intValue6), (int)(uintValue4));
  uintPtr5 = *(uint32_t **)(*(int32_t *)(task + 0xe8) + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])(uintPtr5,arg)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  VarString_Bind((VarString *)(uintptr_t)(task + 0x890), (Task *)(uintptr_t)(task));
  return;

}
