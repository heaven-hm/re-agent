/*
 * Project I.G.I. (2000) - decompiled function 0043DDB0
 *
 * Name      : Elevator_ParamsChanged
 * Module    : world
 * Signature : void Elevator_ParamsChanged(Elevator * elevator, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_ParamsChanged(Elevator * elevator, char * text)
{
  int32_t entry = (int32_t)igi_guest_addr((const void *)(elevator));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  float floatValue1;
  uint32_t find;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  long double length;

  find = VirModel_Find((const char *)(uintptr_t)(entry + 0x170));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(entry), (void **)(uintptr_t)(find));
  find = *(uint32_t *)(entry + 0x1a4);
  uintPtr5 = (uint32_t *)(entry + 0x70);
  uintPtr4 = (uint32_t *)(entry + 0x120);
  uintPtr7 = uintPtr5;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr7 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  *(uint32_t *)(entry + 0x1a8) = *(uint32_t *)(entry + 0x1a0);
  *(uint32_t *)(entry + 0x1bc) = 0;
  *(uint32_t *)(entry + 400) = 0;
  *(uint32_t *)(entry + 0x1ac) = find;
  intValue3 = entry + 0x1c4;
  intValue6 = 10;
  do {
    VarString_Bind((VarString *)(uintptr_t)(intValue3), (Task *)(uintptr_t)(entry));
    intValue3 = intValue3 + 0x50;
    intValue6 = intValue6 + -1;
  } while (intValue6 != 0);
  VarString_Bind((VarString *)(uintptr_t)(entry + 0x534), (Task *)(uintptr_t)(entry));
  VarString_Bind((VarString *)(uintptr_t)(entry + 0x4e4), (Task *)(uintptr_t)(entry));
  VarString_Bind((VarString *)(uintptr_t)(entry + 0x584), (Task *)(uintptr_t)(entry));
  length = (long double)SplineObj_GetLength(*(uint32_t *)(entry + 0x180));
  floatValue1 = (float)length;
  *(uint32_t *)(entry + 0x184) = *(uint32_t *)(entry + 0x188);
  if (*(float *)(entry + 0x188) < 0.0) {
    *(uint32_t *)(entry + 0x184) = 0;
  }
  if (floatValue1 < *(float *)(entry + 0x188)) {
    *(float *)(entry + 0x184) = floatValue1;
  }
  Elevator_UpdatePlace((Elevator *)(uintptr_t)(entry));
  if ((arg != (char *)0x0) && (*arg != '\0')) {
    uintPtr4 = (uint32_t *)(entry + 0x20);
    uintPtr7 = (uint32_t *)(entry + 0x108);
    for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
      *uintPtr7 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      uintPtr7 = uintPtr7 + 1;
    }
    uintPtr4 = uintPtr5;
    uintPtr7 = (uint32_t *)(entry + 0x148);
    for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
      *uintPtr7 = *uintPtr4;
      uintPtr4 = uintPtr4 + 1;
      uintPtr7 = uintPtr7 + 1;
    }
  }
  uintPtr4 = (uint32_t *)(entry + 0x20);
  uintPtr7 = (uint32_t *)(entry + 0x108);
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr7 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  uintPtr4 = (uint32_t *)(entry + 0x148);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr4 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  _globalData_0057c0ec = floatValue1;
  *(uint8_t *)(entry + 0x5d7) = 0;
  *(uint8_t *)(entry + 0x5d8) = 0;
  *(uint8_t *)(entry + 0x640) = 1;
  return;

}
