/*
 * Project I.G.I. (2000) - decompiled function 0051F810
 *
 * Name      : MoveRigidObj_Create
 * Module    : physics
 * Signature : void MoveRigidObj_Create(MoveRigidObj * moveRigidObj)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void MoveRigidObj_Create(MoveRigidObj * moveRigidObj)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(moveRigidObj));
  float floatValue1;
  uint32_t uintValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;
  int32_t intValue5;
  long double radius;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  uint32_t localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t localVar_c;

  *(uint32_t *)(task + 0x1a8) = 0;
  localVar_20 = 0;
  localVar_1c = 0;
  localVar_18 = 0;
  localVar_14 = 0;
  localVar_10 = 0;
  localVar_c = 0;
  *(uint32_t *)(task + 0x1ac) = 0xbff00000;
  uintValue2 = MagicObjContainer_New((Task *)(uintptr_t)(0), (void *)(uintptr_t)(task));
  *(uint32_t *)(task + 0xe8) = uintValue2;
  *(uint8_t *)(task + 0x180) = 0;
  VarString_Init((VarString *)(uintptr_t)(task + 0x1b4));
  RigidDynCubeObj_Init(globalData_00a44344,task,0);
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
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(task + 0x6c),2);
  DynCube_Add(globalData_00a44344,task,&localVar_20,(float)(radius * (long double)floatValue1));
  uintPtr4 = (uint32_t *)(task + 0x158);
  uintPtr3 = (uint32_t *)(task + 0xf8);
  intValue5 = 2;
  do {
    uintPtr3[-2] = 0;
    uintPtr3[-1] = 0;
    *uintPtr3 = 0;
    uintPtr3[1] = 0;
    uintPtr3[2] = 0;
    uintPtr3[3] = 0;
    uintPtr4[-2] = 0;
    *uintPtr4 = 0;
    uintPtr4[2] = 0;
    uintPtr3[10] = 0;
    uintPtr3[0xb] = 0;
    uintPtr3[0xc] = 0;
    uintPtr3[0xd] = 0;
    uintPtr3[0xe] = 0;
    uintPtr3[0xf] = 0;
    uintPtr4[4] = 0xbf800000;
    uintPtr4[6] = 0xbf800000;
    uintPtr4[8] = 0xbf800000;
    uintPtr4 = uintPtr4 + 1;
    uintPtr3 = uintPtr3 + 6;
    intValue5 = intValue5 + -1;
  } while (intValue5 != 0);
  *(uint8_t *)(task + 0x204) = 0;
  return;

}
