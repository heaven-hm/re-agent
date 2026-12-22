/*
 * Project I.G.I. (2000) - decompiled function 004CE830
 *
 * Name      : DynCube_BuildMasks
 * Module    : object
 * Signature : void DynCube_BuildMasks(Terrain * terrain, int unk)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void DynCube_BuildMasks(Terrain * terrain, int unk)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(terrain));
  int32_t unknownValue = (int32_t)(unk);
  uint32_t * uintPtr1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint8_t byteValue5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  double localVar_58;
  double localVar_50;
  double localVar_48;
  uint32_t localVar_40 [12];
  uint8_t localVar_10;

  localVar_58 = (double)-*(int32_t *)(task + 0xde0);
  byteValue5 = 0;
  localVar_50 = (double)-*(int32_t *)(task + 0xde4);
  localVar_48 = (double)-*(int32_t *)(task + 0xde8);
  if ((unknownValue == 0) && (*(uint32_t *)(task + 0xdf0) = 1, globalData_0054876c != 0)) {
    uintPtr1 = *(uint32_t **)(task + 0x10);
    uintPtr6 = uintPtr1;
    uintPtr7 = localVar_40;
    for (intValue4 = 0x10; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr7 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr7 = uintPtr7 + 1;
    }
    localVar_10 = 0;
    uintValue3 = 7;
    uintPtr7 = localVar_40 + 3;
    uintPtr6 = uintPtr1 + 10;
    do {
      uintValue2 = *uintPtr6;
      uintPtr6 = uintPtr6 + -1;
      *uintPtr7 = uintValue2;
      uintPtr7 = uintPtr7 + 1;
      localVar_10 = localVar_10 | (*(uint8_t *)(uintPtr1 + 0xc) >> (byteValue5 & 0x1f) & 1) << ((uint8_t)uintValue3 & 0x1f);
      byteValue5 = byteValue5 + 1;
      uintValue3 = uintValue3 - 1;
    } while (uintValue3 < 0x80000000);
    CellMask_Disable();
    DynCubeNode_BuildMasks((Terrain *)(uintptr_t)(task), (DynCubeNode *)(uintptr_t)(localVar_40), (int)(0), (const Vec3d *)(uintptr_t)(&localVar_58));
    CellMask_Enable();
  }
  return;

}
