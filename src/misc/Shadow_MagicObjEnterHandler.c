/*
 * Project I.G.I. (2000) - decompiled function 004E09D0
 *
 * Name      : Shadow_MagicObjEnterHandler
 * Module    : misc
 * Signature : void Shadow_MagicObjEnterHandler(Shadow * shadow)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Shadow_MagicObjEnterHandler(Shadow * shadow)
{
  int32_t shader = (int32_t)igi_guest_addr((const void *)(shadow));
  float * floatPtr1;
  float floatValue2;
  uint32_t uintValue3;
  float floatValue4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  float stackFloat_28;
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_1c;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_10;
  float stackFloat_c;
  float stackFloat_8;

  if ((**(int32_t **)(shader + 0x28) != 0) && (**(int32_t **)(shader + 0x2c) != 0)) {
    floatValue2 = (1.0 - **(float **)(shader + 0x30) / *(float *)(shader + 0x38)) * 0.8;
    if (0.3 <= floatValue2) {
      if (0.0 <= floatValue2) {
        if (1.0 < floatValue2) {
          floatValue2 = 1.0;
        }
      }
      else {
        floatValue2 = 0.0;
      }
    }
    else {
      floatValue2 = 0.3;
    }
    floatPtr1 = (float *)(shader + 0x118);
    *floatPtr1 = globalData_00548708;
    *(uint32_t *)(shader + 0x11c) = globalData_0054870c;
    *(uint32_t *)(shader + 0x120) = globalData_00548710;
    *floatPtr1 = floatValue2 * *floatPtr1;
    *(float *)(shader + 0x11c) = floatValue2 * *(float *)(shader + 0x11c);
    *(float *)(shader + 0x120) = floatValue2 * *(float *)(shader + 0x120);
    Matrix_SetDirection((Matrix *)(uintptr_t)(&stackFloat_28), (const Vec3f *)(uintptr_t)(*(uint32_t *)(shader + 0x34)));
    floatValue4 = -*(float *)(shader + 0x3c);
    *(float *)(shader + 0x4c) = floatValue4;
    *(float *)(shader + 0x5c) = floatValue4;
    *(float *)(shader + 100) = floatValue4;
    floatValue2 = *(float *)(shader + 0x3c);
    uintValue3 = *(uint32_t *)(shader + 0x3c);
    *(float *)(shader + 0x68) = floatValue4;
    stackFloat_10 = stackFloat_10 * 10.0;
    *(uint32_t *)(shader + 0x44) = uintValue3;
    *(uint32_t *)(shader + 0x48) = 0x41200000;
    *(uint32_t *)(shader + 0x54) = 0x41200000;
    *(uint32_t *)(shader + 0x60) = 0x41200000;
    *(uint32_t *)(shader + 0x6c) = 0x41200000;
    *(uint32_t *)(shader + 0x40) = uintValue3;
    *(uint32_t *)(shader + 0x50) = uintValue3;
    *(uint32_t *)(shader + 0x58) = uintValue3;
    stackFloat_c = stackFloat_c * 10.0;
    *(float *)(shader + 0x40) = floatValue2 * stackFloat_28 + floatValue2 * stackFloat_1c + stackFloat_10;
    stackFloat_8 = stackFloat_8 * 10.0;
    *(float *)(shader + 0x44) = floatValue2 * stackFloat_24 + floatValue2 * stackFloat_18 + stackFloat_c;
    *(float *)(shader + 0x48) = floatValue2 * stackFloat_20 + floatValue2 * stackFloat_14 + stackFloat_8;
    *(float *)(shader + 0x4c) = floatValue4 * stackFloat_28 + floatValue2 * stackFloat_1c + stackFloat_10;
    *(float *)(shader + 0x50) = floatValue4 * stackFloat_24 + floatValue2 * stackFloat_18 + stackFloat_c;
    *(float *)(shader + 0x54) = floatValue4 * stackFloat_20 + floatValue2 * stackFloat_14 + stackFloat_8;
    *(float *)(shader + 0x58) = floatValue2 * stackFloat_28 + floatValue4 * stackFloat_1c + stackFloat_10;
    *(float *)(shader + 0x5c) = floatValue2 * stackFloat_24 + floatValue4 * stackFloat_18 + stackFloat_c;
    *(float *)(shader + 0x60) = floatValue2 * stackFloat_20 + floatValue4 * stackFloat_14 + stackFloat_8;
    *(float *)(shader + 100) = floatValue4 * stackFloat_28 + floatValue4 * stackFloat_1c + stackFloat_10;
    *(float *)(shader + 0x68) = floatValue4 * stackFloat_24 + floatValue4 * stackFloat_18 + stackFloat_c;
    *(float *)(shader + 0x6c) = floatValue4 * stackFloat_20 + floatValue4 * stackFloat_14 + stackFloat_8;
    uintPtr6 = *(uint32_t **)(shader + 0x24);
    uintPtr7 = (uint32_t *)(*(int32_t *)(shader + 0x74) + 0x20);
    for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
      *uintPtr7 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr7 = uintPtr7 + 1;
    }
    *(uint32_t *)(shader + 0xc0) = *(uint32_t *)(shader + 0x70);
    *(uint32_t *)(shader + 0x110) = *(uint32_t *)(shader + 0x70);
    (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(*(int32_t *)(shader + 0x74) + 0x1c) * 4))
              (*(int32_t *)(shader + 0x74),0);
  }
  return;

}
