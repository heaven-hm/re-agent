/*
 * Project I.G.I. (2000) - decompiled function 0043EF10
 *
 * Name      : GenericPhysicsObj_New
 * Module    : genericphysicsobj
 * Signature : PhysObj * GenericPhysicsObj_New(void * dataPtr, const Vec3d * pos, const Matrix * matrix2, const char * text, const Vec3f * vel)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

PhysObj * GenericPhysicsObj_New(void * dataPtr, const Vec3d * pos, const Matrix * matrix2, const char * text, const Vec3f * vel)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * position = (uint32_t *)igi_ptr((uintptr_t)(pos));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrix2));
  char * name = (char *)igi_ptr((uintptr_t)(text));
  uint32_t * velocity = (uint32_t *)igi_ptr((uintptr_t)(vel));
  char mode;
  uint16_t extraOutVar;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t changedEvent;
  uint32_t uintValue5;
  uint16_t extraOutVar00;
  char * charPtr6;
  uint32_t * uintPtr7;
  char * charPtr8;

  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
    intValue2 = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),0);
    Mem_ClearMode();
  }
  else {
    intValue2 = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),0);
  }
  uintPtr7 = (uint32_t *)(intValue2 + 0x168);
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr7 = *position;
    position = position + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  uintPtr7 = (uint32_t *)(intValue2 + 0x18c);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr7 = *matrix;
    matrix = matrix + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  *(uint32_t *)(intValue2 + 0x180) = *velocity;
  *(uint32_t *)(intValue2 + 0x184) = velocity[1];
  *(uint32_t *)(intValue2 + 0x188) = velocity[2];
  changedEvent = 0xffffffff;
  do {
    charPtr6 = name;
    if (changedEvent == 0) break;
    changedEvent = changedEvent - 1;
    charPtr6 = name + 1;
    mode = *name;
    name = charPtr6;
  } while (mode != '\0');
  changedEvent = ~changedEvent;
  charPtr6 = charPtr6 + -changedEvent;
  charPtr8 = (char *)(intValue2 + 0x154);
  for (uintValue5 = changedEvent >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr8 = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    charPtr8 = charPtr8 + 4;
  }
  for (changedEvent = changedEvent & 3; changedEvent != 0; changedEvent = changedEvent - 1) {
    *charPtr8 = *charPtr6;
    charPtr6 = charPtr6 + 1;
    charPtr8 = charPtr8 + 1;
  }
  changedEvent = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c)])(intValue2,0);
  }
  return (PhysObj *)igi_guest_ptr((uint32_t)(intValue2));

}
