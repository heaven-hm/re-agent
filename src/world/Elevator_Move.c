/*
 * Project I.G.I. (2000) - decompiled function 0043D6E0
 *
 * Name      : Elevator_Move
 * Module    : world
 * Signature : void Elevator_Move(Elevator * elevator)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Elevator_Move(Elevator * elevator)
{
  int32_t entry = (int32_t)igi_guest_addr((const void *)(elevator));
  float floatValue1;
  int32_t waypointCount;
  long double lengthTo;
  long double floatValue4;
  long double floatValue5;

  if (*(int32_t *)(entry + 0x180) != -1) {
    SplineObj_GetLength(*(int32_t *)(entry + 0x180));
    waypointCount = SplineObj_GetWaypointCount((int)(*(uint32_t *)(entry + 0x180)));
    if (waypointCount != 0) {
      lengthTo = (long double)SplineObj_GetLengthTo
                                 (*(uint32_t *)(entry + 0x180),*(uint32_t *)(entry + 0x19c))
      ;
      floatValue4 = lengthTo - (long double)*(float *)(entry + 0x184);
      floatValue5 = floatValue4;
      if (floatValue4 < (long double)0.0) {
        floatValue5 = -floatValue4;
      }
      if ((long double)16384.0 <= floatValue5) {
        if (*(float *)(entry + 0x194) <= *(float *)(entry + 400)) {
          if ((*(float *)(entry + 0x194) < *(float *)(entry + 400)) &&
             (floatValue1 = *(float *)(entry + 400) - *(float *)(entry + 0x198),
             *(float *)(entry + 400) = floatValue1, floatValue1 < *(float *)(entry + 0x194))) {
            *(uint32_t *)(entry + 400) = *(uint32_t *)(entry + 0x194);
          }
        }
        else {
          floatValue1 = *(float *)(entry + 0x198) + *(float *)(entry + 400);
          *(float *)(entry + 400) = floatValue1;
          if (*(float *)(entry + 0x194) < floatValue1) {
            *(uint32_t *)(entry + 400) = *(uint32_t *)(entry + 0x194);
          }
        }
      }
      else {
        floatValue5 = floatValue4;
        if (floatValue4 < (long double)0.0) {
          floatValue5 = -floatValue4;
        }
        floatValue5 = floatValue5 * (long double)*(float *)(entry + 0x194) * (long double)6.1035156e-05;
        *(float *)(entry + 400) = (float)floatValue5;
        if (floatValue5 <= (long double)0.1) {
          floatValue5 = (long double)0.1;
        }
        *(float *)(entry + 400) = (float)floatValue5;
      }
      floatValue1 = *(float *)(entry + 400) * 136.53334;
      if (floatValue4 <= (long double)0.001) {
        if ((floatValue4 < (long double)-0.001) &&
           (floatValue5 = (long double)*(float *)(entry + 0x184) - (long double)floatValue1, lengthTo <= floatValue5)) {
          *(float *)(entry + 0x184) = (float)floatValue5;
          Elevator_UpdatePlace((Elevator *)(uintptr_t)(entry));
          Elevator_MoveChildren((Elevator *)(uintptr_t)(entry));
          return;
        }
      }
      else {
        floatValue5 = (long double)floatValue1 + (long double)*(float *)(entry + 0x184);
        if (floatValue5 <= lengthTo) {
          *(float *)(entry + 0x184) = (float)floatValue5;
          Elevator_UpdatePlace((Elevator *)(uintptr_t)(entry));
          Elevator_MoveChildren((Elevator *)(uintptr_t)(entry));
          return;
        }
      }
      *(float *)(entry + 0x184) = (float)lengthTo;
      Elevator_UpdatePlace((Elevator *)(uintptr_t)(entry));
      Elevator_MoveChildren((Elevator *)(uintptr_t)(entry));
    }
  }
  return;

}
