/*
 * Project I.G.I. (2000) - decompiled function 0043CB70
 *
 * Name      : ElevatorFloorIndicator_Changed
 * Module    : world
 * Signature : void ElevatorFloorIndicator_Changed(ElevatorFloorIndicator * elevatorFloorIndicator)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void ElevatorFloorIndicator_Changed(ElevatorFloorIndicator * elevatorFloorIndicator)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(elevatorFloorIndicator));
  float floatValue1;
  uint32_t find;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint32_t * uintPtr5;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(filePtr + 0x180));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(filePtr), (void **)(uintptr_t)(find));
  if (*(float *)(filePtr + 0x9c) <= *(float *)(filePtr + 0xa0)) {
    floatValue1 = *(float *)(filePtr + 0xa0);
  }
  else {
    floatValue1 = *(float *)(filePtr + 0x9c);
  }
  if (*(float *)(filePtr + 0x98) <= floatValue1) {
    if (*(float *)(filePtr + 0x9c) <= *(float *)(filePtr + 0xa0)) {
      floatValue1 = *(float *)(filePtr + 0xa0);
    }
    else {
      floatValue1 = *(float *)(filePtr + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(filePtr + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(filePtr + 0x6c));
  DynCube_Move
            (*(uint32_t *)(filePtr + 0x68),filePtr,filePtr + 0xf0,(float)(radius * (long double)floatValue1))
  ;
  uintPtr4 = (uint32_t *)(filePtr + 0x108);
  uintPtr5 = (uint32_t *)(filePtr + 0x70);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr5 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr5 = uintPtr5 + 1;
  }
  Switch_UpdateLocal((Switch *)(uintptr_t)(filePtr));
  VarString_Bind((VarString *)(uintptr_t)(filePtr + 0x1a4), (Task *)(uintptr_t)(filePtr));
  VarString_Bind((VarString *)(uintptr_t)(filePtr + 500), (Task *)(uintptr_t)(filePtr));
  return;

}
