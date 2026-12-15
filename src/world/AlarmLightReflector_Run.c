/*
 * Project I.G.I. (2000) - decompiled function 00439B70
 *
 * Name      : AlarmLightReflector_Run
 * Module    : world
 * Signature : uint32_t AlarmLightReflector_Run(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t AlarmLightReflector_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  float * fPtr8;
  float * fPtr9;
  float afStack_50 [4];
  float stackF_40;
  float stackF_3c;
  float stackF_38;
  float stackF_34;
  float stackF_30;
  int32_t stackI_2c;
  float stackF_24;
  float stackF_20;
  float stackF_18;
  float stackF_14;
  float stackF_c;
  float stackF_8;

  iVal6 = *(int32_t *)(arg1 + 0x130);
  if ((*(char *)(iVal6 + 0x1a0) != '\0') && (*(char *)(iVal6 + 0x1a1) == '\0')) {
    fVal2 = *(float *)(arg1 + 0x138) + 0.10471976;
    *(float *)(arg1 + 0x138) = fVal2;
    Matrix_SetRotX(afStack_50,fVal2);
    fVal2 = afStack_50[0] * *(float *)(arg1 + 0x108) +
            stackF_38 * *(float *)(arg1 + 0x110) + afStack_50[3] * *(float *)(arg1 + 0x10c);
    stackF_24 = afStack_50[1] * *(float *)(arg1 + 0x108) +
                stackF_34 * *(float *)(arg1 + 0x110) + stackF_40 * *(float *)(arg1 + 0x10c);
    stackF_20 = afStack_50[2] * *(float *)(arg1 + 0x108) +
                stackF_30 * *(float *)(arg1 + 0x110) + stackF_3c * *(float *)(arg1 + 0x10c);
    fVal4 = afStack_50[3] * *(float *)(arg1 + 0x118) +
            afStack_50[0] * *(float *)(arg1 + 0x114) + stackF_38 * *(float *)(arg1 + 0x11c);
    stackF_18 = stackF_40 * *(float *)(arg1 + 0x118) +
                afStack_50[1] * *(float *)(arg1 + 0x114) +
                stackF_34 * *(float *)(arg1 + 0x11c);
    stackF_14 = stackF_3c * *(float *)(arg1 + 0x118) +
                afStack_50[2] * *(float *)(arg1 + 0x114) +
                stackF_30 * *(float *)(arg1 + 0x11c);
    fVal3 = afStack_50[0] * *(float *)(arg1 + 0x120) +
            stackF_38 * *(float *)(arg1 + 0x128) + afStack_50[3] * *(float *)(arg1 + 0x124);
    stackF_c = afStack_50[1] * *(float *)(arg1 + 0x120) +
               stackF_34 * *(float *)(arg1 + 0x128) + stackF_40 * *(float *)(arg1 + 0x124);
    stackF_8 = afStack_50[2] * *(float *)(arg1 + 0x120) +
               stackF_30 * *(float *)(arg1 + 0x128) + stackF_3c * *(float *)(arg1 + 0x124);
    afStack_50[0] =
         fVal4 * *(float *)(iVal6 + 0x74) +
         fVal3 * *(float *)(iVal6 + 0x78) + fVal2 * *(float *)(iVal6 + 0x70);
    afStack_50[1] =
         stackF_18 * *(float *)(iVal6 + 0x74) +
         stackF_c * *(float *)(iVal6 + 0x78) + stackF_24 * *(float *)(iVal6 + 0x70);
    afStack_50[2] =
         stackF_14 * *(float *)(iVal6 + 0x74) +
         stackF_8 * *(float *)(iVal6 + 0x78) + stackF_20 * *(float *)(iVal6 + 0x70);
    afStack_50[3] =
         fVal4 * *(float *)(iVal6 + 0x80) +
         fVal3 * *(float *)(iVal6 + 0x84) + fVal2 * *(float *)(iVal6 + 0x7c);
    stackF_40 = stackF_18 * *(float *)(iVal6 + 0x80) +
                stackF_c * *(float *)(iVal6 + 0x84) + stackF_24 * *(float *)(iVal6 + 0x7c);
    stackF_3c = stackF_14 * *(float *)(iVal6 + 0x80) +
                stackF_8 * *(float *)(iVal6 + 0x84) + stackF_20 * *(float *)(iVal6 + 0x7c);
    stackI_2c = *(int32_t *)(iVal6 + 0x94) + *(int32_t *)(arg1 + 300) + 2 + stackI_2c;
    stackF_38 = fVal2 * *(float *)(iVal6 + 0x88) +
                fVal4 * *(float *)(iVal6 + 0x8c) + fVal3 * *(float *)(iVal6 + 0x90);
    stackF_34 = stackF_24 * *(float *)(iVal6 + 0x88) +
                stackF_18 * *(float *)(iVal6 + 0x8c) + stackF_c * *(float *)(iVal6 + 0x90);
    stackF_30 = stackF_20 * *(float *)(iVal6 + 0x88) +
                stackF_14 * *(float *)(iVal6 + 0x8c) + stackF_8 * *(float *)(iVal6 + 0x90);
    fPtr8 = afStack_50;
    fPtr9 = (float *)(arg1 + 0x70);
    for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
      *fPtr9 = *fPtr8;
      fPtr8 = fPtr8 + 1;
      fPtr9 = fPtr9 + 1;
    }
  }
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
      }
      uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr7 != (uint32_t *)0x0);
  }
  return;
}
