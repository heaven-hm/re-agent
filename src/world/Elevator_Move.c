/*
 * Project I.G.I. (2000) - decompiled function 0043D6E0
 *
 * Name      : Elevator_Move
 * Module    : world
 * Signature : void Elevator_Move(int32_t parameter1)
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

void Elevator_Move(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;
  long double floatValue3;
  long double floatValue4;
  long double floatValue5;

  if (*(int32_t *)(parameter1 + 0x180) != -1) {
    Physics_SimulateRigidBody(*(int32_t *)(parameter1 + 0x180));
    integerValue2 = Physics_CheckHullCollision(*(uint32_t *)(parameter1 + 0x180));
    if (integerValue2 != 0) {
      floatValue3 = (long double)Physics_ApplyImpulse
                                 (*(uint32_t *)(parameter1 + 0x180),*(uint32_t *)(parameter1 + 0x19c))
      ;
      floatValue4 = floatValue3 - (long double)*(float *)(parameter1 + 0x184);
      floatValue5 = floatValue4;
      if (floatValue4 < (long double)0.0) {
        floatValue5 = -floatValue4;
      }
      if ((long double)16384.0 <= floatValue5) {
        if (*(float *)(parameter1 + 0x194) <= *(float *)(parameter1 + 400)) {
          if ((*(float *)(parameter1 + 0x194) < *(float *)(parameter1 + 400)) &&
             (floatValue1 = *(float *)(parameter1 + 400) - *(float *)(parameter1 + 0x198),
             *(float *)(parameter1 + 400) = floatValue1, floatValue1 < *(float *)(parameter1 + 0x194))) {
            *(uint32_t *)(parameter1 + 400) = *(uint32_t *)(parameter1 + 0x194);
          }
        }
        else {
          floatValue1 = *(float *)(parameter1 + 0x198) + *(float *)(parameter1 + 400);
          *(float *)(parameter1 + 400) = floatValue1;
          if (*(float *)(parameter1 + 0x194) < floatValue1) {
            *(uint32_t *)(parameter1 + 400) = *(uint32_t *)(parameter1 + 0x194);
          }
        }
      }
      else {
        floatValue5 = floatValue4;
        if (floatValue4 < (long double)0.0) {
          floatValue5 = -floatValue4;
        }
        floatValue5 = floatValue5 * (long double)*(float *)(parameter1 + 0x194) * (long double)6.1035156e-05;
        *(float *)(parameter1 + 400) = (float)floatValue5;
        if (floatValue5 <= (long double)0.1) {
          floatValue5 = (long double)0.1;
        }
        *(float *)(parameter1 + 400) = (float)floatValue5;
      }
      floatValue1 = *(float *)(parameter1 + 400) * 136.53334;
      if (floatValue4 <= (long double)0.001) {
        if ((floatValue4 < (long double)-0.001) &&
           (floatValue5 = (long double)*(float *)(parameter1 + 0x184) - (long double)floatValue1, floatValue3 <= floatValue5)) {
          *(float *)(parameter1 + 0x184) = (float)floatValue5;
          Elevator_UpdatePlace(parameter1);
          Elevator_MoveChildren(parameter1);
          return;
        }
      }
      else {
        floatValue5 = (long double)floatValue1 + (long double)*(float *)(parameter1 + 0x184);
        if (floatValue5 <= floatValue3) {
          *(float *)(parameter1 + 0x184) = (float)floatValue5;
          Elevator_UpdatePlace(parameter1);
          Elevator_MoveChildren(parameter1);
          return;
        }
      }
      *(float *)(parameter1 + 0x184) = (float)floatValue3;
      Elevator_UpdatePlace(parameter1);
      Elevator_MoveChildren(parameter1);
    }
  }
  return;
}
