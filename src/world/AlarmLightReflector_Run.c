/*
 * Project I.G.I. (2000) - decompiled function 00439B70
 *
 * Name      : AlarmLightReflector_Run
 * Module    : world
 * Signature : void AlarmLightReflector_Run(Reflector * reflector)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AlarmLightReflector_Run(Reflector * reflector)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(reflector));
  int32_t * ptrVal1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  float * floatPtr8;
  float * floatPtr9;
  float afStack_50 [4];
  float stackFloat_40;
  float stackFloat_3c;
  float stackFloat_38;
  float stackFloat_34;
  float stackFloat_30;
  int32_t stackInt_2c;
  float stackFloat_24;
  float stackFloat_20;
  float stackFloat_18;
  float stackFloat_14;
  float stackFloat_c;
  float stackFloat_8;

  intValue6 = *(int32_t *)(task + 0x130);
  if ((*(char *)(intValue6 + 0x1a0) != '\0') && (*(char *)(intValue6 + 0x1a1) == '\0')) {
    floatValue2 = *(float *)(task + 0x138) + 0.10471976;
    *(float *)(task + 0x138) = floatValue2;
    Matrix_SetRotX((Matrix *)(uintptr_t)(afStack_50), (float)(floatValue2));
    floatValue2 = afStack_50[0] * *(float *)(task + 0x108) +
            stackFloat_38 * *(float *)(task + 0x110) + afStack_50[3] * *(float *)(task + 0x10c);
    stackFloat_24 = afStack_50[1] * *(float *)(task + 0x108) +
                stackFloat_34 * *(float *)(task + 0x110) + stackFloat_40 * *(float *)(task + 0x10c);
    stackFloat_20 = afStack_50[2] * *(float *)(task + 0x108) +
                stackFloat_30 * *(float *)(task + 0x110) + stackFloat_3c * *(float *)(task + 0x10c);
    floatValue4 = afStack_50[3] * *(float *)(task + 0x118) +
            afStack_50[0] * *(float *)(task + 0x114) + stackFloat_38 * *(float *)(task + 0x11c);
    stackFloat_18 = stackFloat_40 * *(float *)(task + 0x118) +
                afStack_50[1] * *(float *)(task + 0x114) +
                stackFloat_34 * *(float *)(task + 0x11c);
    stackFloat_14 = stackFloat_3c * *(float *)(task + 0x118) +
                afStack_50[2] * *(float *)(task + 0x114) +
                stackFloat_30 * *(float *)(task + 0x11c);
    floatValue3 = afStack_50[0] * *(float *)(task + 0x120) +
            stackFloat_38 * *(float *)(task + 0x128) + afStack_50[3] * *(float *)(task + 0x124);
    stackFloat_c = afStack_50[1] * *(float *)(task + 0x120) +
               stackFloat_34 * *(float *)(task + 0x128) + stackFloat_40 * *(float *)(task + 0x124);
    stackFloat_8 = afStack_50[2] * *(float *)(task + 0x120) +
               stackFloat_30 * *(float *)(task + 0x128) + stackFloat_3c * *(float *)(task + 0x124);
    afStack_50[0] =
         floatValue4 * *(float *)(intValue6 + 0x74) +
         floatValue3 * *(float *)(intValue6 + 0x78) + floatValue2 * *(float *)(intValue6 + 0x70);
    afStack_50[1] =
         stackFloat_18 * *(float *)(intValue6 + 0x74) +
         stackFloat_c * *(float *)(intValue6 + 0x78) + stackFloat_24 * *(float *)(intValue6 + 0x70);
    afStack_50[2] =
         stackFloat_14 * *(float *)(intValue6 + 0x74) +
         stackFloat_8 * *(float *)(intValue6 + 0x78) + stackFloat_20 * *(float *)(intValue6 + 0x70);
    afStack_50[3] =
         floatValue4 * *(float *)(intValue6 + 0x80) +
         floatValue3 * *(float *)(intValue6 + 0x84) + floatValue2 * *(float *)(intValue6 + 0x7c);
    stackFloat_40 = stackFloat_18 * *(float *)(intValue6 + 0x80) +
                stackFloat_c * *(float *)(intValue6 + 0x84) + stackFloat_24 * *(float *)(intValue6 + 0x7c);
    stackFloat_3c = stackFloat_14 * *(float *)(intValue6 + 0x80) +
                stackFloat_8 * *(float *)(intValue6 + 0x84) + stackFloat_20 * *(float *)(intValue6 + 0x7c);
    stackInt_2c = *(int32_t *)(intValue6 + 0x94) + *(int32_t *)(task + 300) + 2 + stackInt_2c;
    stackFloat_38 = floatValue2 * *(float *)(intValue6 + 0x88) +
                floatValue4 * *(float *)(intValue6 + 0x8c) + floatValue3 * *(float *)(intValue6 + 0x90);
    stackFloat_34 = stackFloat_24 * *(float *)(intValue6 + 0x88) +
                stackFloat_18 * *(float *)(intValue6 + 0x8c) + stackFloat_c * *(float *)(intValue6 + 0x90);
    stackFloat_30 = stackFloat_20 * *(float *)(intValue6 + 0x88) +
                stackFloat_14 * *(float *)(intValue6 + 0x8c) + stackFloat_8 * *(float *)(intValue6 + 0x90);
    floatPtr8 = afStack_50;
    floatPtr9 = (float *)(task + 0x70);
    for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
      *floatPtr9 = *floatPtr8;
      floatPtr8 = floatPtr8 + 1;
      floatPtr9 = floatPtr9 + 1;
    }
  }
  uintPtr7 = *(uint32_t **)(task + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue5 = 0;
      }
      else {
        uintValue5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
      }
      uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  return;

}
