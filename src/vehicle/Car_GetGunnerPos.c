/*
 * Project I.G.I. (2000) - decompiled function 0042FDF0
 *
 * Name      : Car_GetGunnerPos
 * Module    : vehicle
 * Signature : void Car_GetGunnerPos(Car * car, Vec3d * pos, Matrix * matrix2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_GetGunnerPos(Car * car, Vec3d * pos, Matrix * matrix2)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(car));
  double * position = (double *)igi_ptr((uintptr_t)(pos));
  uint32_t * matrix = (uint32_t *)igi_ptr((uintptr_t)(matrix2));
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = (uint32_t *)(count + 0x70);
  for (intValue1 = 10; intValue1 != 0; intValue1 = intValue1 + -1) {
    *matrix = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    matrix = matrix + 1;
  }
  Model_GetPoint((int *)(uintptr_t)(position), (ModelTask *)(uintptr_t)(count), (int)(8));
  *position = *(double *)(count + 0x20) + *position;
  position[1] = *(double *)(count + 0x28) + position[1];
  position[2] = *(double *)(count + 0x30) + position[2];
  return;

}
