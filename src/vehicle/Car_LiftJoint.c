/*
 * Project I.G.I. (2000) - decompiled function 00430530
 *
 * Name      : Car_LiftJoint
 * Module    : vehicle
 * Signature : void Car_LiftJoint(Car * car, int intValue, float floatValue, float floatValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_LiftJoint(Car * car, int intValue, float floatValue, float floatValue2)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(car));
  int32_t joint = (int32_t)(intValue);
  double amount = (double)(floatValue);
  double max = (double)(floatValue2);
  int32_t entryOffset;
  int32_t intValue2;
  float floatValue3;
  uint8_t localVar_c [8];
  float localVar_4;

  entryOffset = count + 0x1c8 + joint * 0x38;
  intValue2 = *(int32_t *)(*(int32_t *)(count + 0x1b4) + 0x2d4);
  Model_GetLocalPoint((int *)(uintptr_t)(localVar_c), (ModelTask *)(uintptr_t)(count), (int)(*(uint32_t *)(*(int32_t *)(count + 0x1b4) + 0x14c + joint * 0x18)));
  floatValue3 = localVar_4 - *(float *)(entryOffset + 8);
  if (floatValue3 < 0.0) {
    floatValue3 = -floatValue3;
  }
  if (floatValue3 + 0.001 < max + *(float *)(intValue2 + 0x25c)) {
    localVar_4 = localVar_4 + max;
    floatValue3 = localVar_4 - *(float *)(intValue2 + 0x25c);
    if (floatValue3 <= *(float *)(entryOffset + 8)) {
      if (floatValue3 < *(float *)(entryOffset + 8)) {
        amount = *(float *)(entryOffset + 8) - amount;
        *(float *)(entryOffset + 8) = amount;
        localVar_4 = localVar_4 - *(float *)(intValue2 + 0x25c);
        if (amount < localVar_4) {
          *(float *)(entryOffset + 8) = localVar_4;
        }
      }
    }
    else {
      amount = amount + *(float *)(entryOffset + 8);
      *(float *)(entryOffset + 8) = amount;
      localVar_4 = localVar_4 - *(float *)(intValue2 + 0x25c);
      if (localVar_4 < amount) {
        *(float *)(entryOffset + 8) = localVar_4;
        *(uint8_t *)(count + 0x690) = 1;
        return;
      }
    }
    *(uint8_t *)(count + 0x690) = 1;
  }
  return;

}
