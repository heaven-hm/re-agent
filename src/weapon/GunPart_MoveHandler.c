/*
 * Project I.G.I. (2000) - decompiled function 004776C0
 *
 * Name      : GunPart_MoveHandler
 * Module    : weapon
 * Signature : void GunPart_MoveHandler(GunPart * gunPart, PartMoveArg * msg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunPart_MoveHandler(GunPart * gunPart, PartMoveArg * msg)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(gunPart));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  float floatValue1;
  double doubleValue2;
  float * floatPtr3;
  int32_t intValue4;
  double * doublePtr5;
  uint64_t * uintPtr6;
  uint32_t * uintPtr7;
  double stackDouble_40;
  double stackDouble_38;
  double stackDouble_30;
  uint64_t stackUint_28;
  uint64_t stackUint_20;
  uint64_t stackUint_18;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;
  int32_t stackInt_4;

  floatPtr3 = (float *)message[1];
  doubleValue2 = (double)(*floatPtr3 * (float)*(double *)(param + 0xf0) +
                  floatPtr3[1] * (float)*(double *)(param + 0xf8) +
                  floatPtr3[2] * (float)*(double *)(param + 0x100));
  stackUint_28 = doubleValue2;
  stackUint_20 = (double)(floatPtr3[3] * (float)*(double *)(param + 0xf0) +
                      floatPtr3[4] * (float)*(double *)(param + 0xf8) +
                      floatPtr3[5] * (float)*(double *)(param + 0x100));
  stackUint_18 = (double)(floatPtr3[6] * (float)*(double *)(param + 0xf0) +
                      floatPtr3[7] * (float)*(double *)(param + 0xf8) +
                      floatPtr3[8] * (float)*(double *)(param + 0x100));
  uintPtr6 = &stackUint_28;
  doublePtr5 = &stackDouble_40;
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *(uint32_t *)doublePtr5 = *(uint32_t *)uintPtr6;
    uintPtr6 = (uint64_t *)((int32_t)uintPtr6 + 4);
    doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
  }
  doublePtr5 = (double *)*message;
  stackDouble_40 = doubleValue2 + *doublePtr5;
  stackDouble_38 = stackDouble_38 + doublePtr5[1];
  stackDouble_30 = stackDouble_30 + doublePtr5[2];
  floatValue1 = *(float *)(param + 0x114);
  doublePtr5 = &stackDouble_40;
  uintPtr7 = (uint32_t *)(param + 0x20);
  for (intValue4 = 6; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr7 = *(uint32_t *)doublePtr5;
    doublePtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
    uintPtr7 = uintPtr7 + 1;
  }
  floatPtr3 = (float *)message[1];
  stackUint_28 = (double)((uint64_t)(((uint64_t)(*floatPtr3 * *(float *)(param + 0x10c) +
                               floatPtr3[2] * *(float *)(param + 0x124) +
                               *(float *)(param + 0x118) * floatPtr3[1]) << 32) | ((uint64_t)(*floatPtr3 * *(float *)(param + 0x108) +
                               floatPtr3[2] * *(float *)(param + 0x120) + floatValue1 * floatPtr3[1]) & 0xFFFFFFFFULL)));
  stackUint_20 = (double)((uint64_t)(((uint64_t)(floatPtr3[3] * *(float *)(param + 0x108) +
                               *(float *)(param + 0x114) * floatPtr3[4] +
                               floatPtr3[5] * *(float *)(param + 0x120)) << 32) | ((uint64_t)(*floatPtr3 * *(float *)(param + 0x110) +
                               floatPtr3[2] * *(float *)(param + 0x128) +
                               *(float *)(param + 0x11c) * floatPtr3[1]) & 0xFFFFFFFFULL)));
  stackUint_18 = (double)((uint64_t)(((uint64_t)(floatPtr3[3] * *(float *)(param + 0x110) +
                               *(float *)(param + 0x11c) * floatPtr3[4] +
                               floatPtr3[5] * *(float *)(param + 0x128)) << 32) | ((uint64_t)(floatPtr3[3] * *(float *)(param + 0x10c) +
                               *(float *)(param + 0x118) * floatPtr3[4] +
                               floatPtr3[5] * *(float *)(param + 0x124)) & 0xFFFFFFFFULL)));
  stackFloat_10 = floatPtr3[6] * *(float *)(param + 0x108) +
              *(float *)(param + 0x114) * floatPtr3[7] + floatPtr3[8] * *(float *)(param + 0x120);
  stackFloat_c = floatPtr3[6] * *(float *)(param + 0x10c) +
             *(float *)(param + 0x118) * floatPtr3[7] + floatPtr3[8] * *(float *)(param + 0x124);
  stackInt_4 = (int32_t)floatPtr3[9] + 1 + *(int32_t *)(param + 300);
  stackFloat_8 = floatPtr3[6] * *(float *)(param + 0x110) +
             *(float *)(param + 0x11c) * floatPtr3[7] + floatPtr3[8] * *(float *)(param + 0x128);
  uintPtr6 = &stackUint_28;
  uintPtr7 = (uint32_t *)(param + 0x70);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr7 = *(uint32_t *)uintPtr6;
    uintPtr6 = (uint64_t *)((int32_t)uintPtr6 + 4);
    uintPtr7 = uintPtr7 + 1;
  }
  return;

}
