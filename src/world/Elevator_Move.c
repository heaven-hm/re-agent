/*
 * Project I.G.I. (2000) - decompiled function 0043D6E0
 *
 * Name      : Elevator_Move
 * Module    : world
 * Signature : uint32_t Elevator_Move(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Elevator_Move(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  long double fVal3;
  long double fVal4;
  long double fVal5;

  if (*(int32_t *)(arg1 + 0x180) != -1) {
    SplineObj_GetLength(*(int32_t *)(arg1 + 0x180));
    iVal2 = SplineObj_GetWaypointCount(*(uint32_t *)(arg1 + 0x180));
    if (iVal2 != 0) {
      fVal3 = (long double)SplineObj_GetLengthTo
                                 (*(uint32_t *)(arg1 + 0x180),*(uint32_t *)(arg1 + 0x19c))
      ;
      fVal4 = fVal3 - (long double)*(float *)(arg1 + 0x184);
      fVal5 = fVal4;
      if (fVal4 < (long double)0.0) {
        fVal5 = -fVal4;
      }
      if ((long double)16384.0 <= fVal5) {
        if (*(float *)(arg1 + 0x194) <= *(float *)(arg1 + 400)) {
          if ((*(float *)(arg1 + 0x194) < *(float *)(arg1 + 400)) &&
             (fVal1 = *(float *)(arg1 + 400) - *(float *)(arg1 + 0x198),
             *(float *)(arg1 + 400) = fVal1, fVal1 < *(float *)(arg1 + 0x194))) {
            *(uint32_t *)(arg1 + 400) = *(uint32_t *)(arg1 + 0x194);
          }
        }
        else {
          fVal1 = *(float *)(arg1 + 0x198) + *(float *)(arg1 + 400);
          *(float *)(arg1 + 400) = fVal1;
          if (*(float *)(arg1 + 0x194) < fVal1) {
            *(uint32_t *)(arg1 + 400) = *(uint32_t *)(arg1 + 0x194);
          }
        }
      }
      else {
        fVal5 = fVal4;
        if (fVal4 < (long double)0.0) {
          fVal5 = -fVal4;
        }
        fVal5 = fVal5 * (long double)*(float *)(arg1 + 0x194) * (long double)6.1035156e-05;
        *(float *)(arg1 + 400) = (float)fVal5;
        if (fVal5 <= (long double)0.1) {
          fVal5 = (long double)0.1;
        }
        *(float *)(arg1 + 400) = (float)fVal5;
      }
      fVal1 = *(float *)(arg1 + 400) * 136.53334;
      if (fVal4 <= (long double)0.001) {
        if ((fVal4 < (long double)-0.001) &&
           (fVal5 = (long double)*(float *)(arg1 + 0x184) - (long double)fVal1, fVal3 <= fVal5)) {
          *(float *)(arg1 + 0x184) = (float)fVal5;
          Elevator_UpdatePlace(arg1);
          Elevator_MoveChildren(arg1);
          return;
        }
      }
      else {
        fVal5 = (long double)fVal1 + (long double)*(float *)(arg1 + 0x184);
        if (fVal5 <= fVal3) {
          *(float *)(arg1 + 0x184) = (float)fVal5;
          Elevator_UpdatePlace(arg1);
          Elevator_MoveChildren(arg1);
          return;
        }
      }
      *(float *)(arg1 + 0x184) = (float)fVal3;
      Elevator_UpdatePlace(arg1);
      Elevator_MoveChildren(arg1);
    }
  }
  return;
}
