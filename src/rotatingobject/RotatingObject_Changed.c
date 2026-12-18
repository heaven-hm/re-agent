/*
 * Project I.G.I. (2000) - decompiled function 004395D0
 *
 * Name      : RotatingObject_Changed
 * Module    : rotatingobject
 * Signature : void RotatingObject_Changed(RotatingObject * rotatingObject)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "rotatingobject.h"

void RotatingObject_Changed(RotatingObject * rotatingObject)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(rotatingObject));
  float floatValue1;
  uint32_t uintValue2;
  uint32_t find;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  long double radius;

  uintPtr5 = (uint32_t *)(task + 0x70);
  uintPtr6 = (uint32_t *)(task + 0x160);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  find = VirModel_Find((const char *)(uintptr_t)(task + 0x110));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(task), (void **)(uintptr_t)(find));
  if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
    floatValue1 = *(float *)(task + 0xa0);
  }
  else {
    floatValue1 = *(float *)(task + 0x9c);
  }
  if (*(float *)(task + 0x98) <= floatValue1) {
    if (*(float *)(task + 0x9c) <= *(float *)(task + 0xa0)) {
      floatValue1 = *(float *)(task + 0xa0);
    }
    else {
      floatValue1 = *(float *)(task + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(task + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(task + 0x6c));
  find = Game_GetWorld(task,task + 0x188,(float)(radius * (long double)floatValue1));
  DynCube_Move(find);
  find = *(uint32_t *)(task + 0x120);
  uintValue2 = *(uint32_t *)(task + 0x128);
  *(uint32_t *)(task + 0x13c) = find;
  uintPtr5 = (uint32_t *)(task + 0x160);
  uintPtr6 = (uint32_t *)(task + 0x70);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  *(uint32_t *)(task + 0x148) = find;
  *(uint32_t *)(task + 0x140) = *(uint32_t *)(task + 0x124);
  *(uint32_t *)(task + 0x144) = uintValue2;
  *(uint32_t *)(task + 0x14c) = *(uint32_t *)(task + 0x124);
  *(uint32_t *)(task + 0x150) = uintValue2;
  *(uint32_t *)(task + 0x154) = 0;
  *(uint32_t *)(task + 0x158) = 0;
  *(uint32_t *)(task + 0x15c) = 0;
  if (*(int32_t **)(task + 0x1a0) != (int32_t *)0x0) {
    intValue4 = **(int32_t **)(task + 0x1a0);
    if (intValue4 != 0) {
      Task_Delete((Task *)(uintptr_t)(intValue4));
    }
    TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(task + 0x1a0)));
    *(uint32_t *)(task + 0x1a0) = 0;
  }
  intValue4 = Sound_Play(task,task + 0xf0);
  if (intValue4 != 0) {
    find = TaskRef_Add((Task *)(uintptr_t)(intValue4));
    *(uint32_t *)(task + 0x1a0) = find;
  }
  VarString_Bind((VarString *)(uintptr_t)(task + 0x1ac), (Task *)(uintptr_t)(task));
  return;

}
