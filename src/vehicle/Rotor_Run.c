/*
 * Project I.G.I. (2000) - decompiled function 0042D440
 *
 * Name      : Rotor_Run
 * Module    : vehicle
 * Signature : uint32_t Rotor_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Rotor_Run(int32_t arg1)
{
  int32_t iVal1;
  char * cPtr2;
  int32_t * ptrVal3;
  float fVal4;
  uint32_t uVal5;
  uint32_t * uPtr6;
  long double fVal7;
  float stackF_3c;
  float stackF_38;
  uint32_t stackU_34;
  float stackF_30;
  uint32_t stackU_2c;
  uint32_t stackU_28;
  uint32_t stackU_24;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  float stackF_14;
  float stackF_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  iVal1 = *(int32_t *)(arg1 + 0x130);
  cPtr2 = *(char **)(*(int32_t *)(arg1 + 0x13c) + 0x2d4);
  if ((*cPtr2 != '\0') &&
     (fVal4 = *(float *)(*(int32_t *)(iVal1 + 0x1b4) + 8) * *(float *)(iVal1 + 0x720) * 44.600887,
     fVal4 != 0.0)) {
    fVal7 = (long double)0.0;
    stackF_3c = *(float *)(iVal1 + 0x74);
    stackU_34 = *(uint32_t *)(iVal1 + 0x8c);
    stackF_38 = *(float *)(iVal1 + 0x80);
    stackF_30 = *(float *)(iVal1 + 0x78);
    stackU_28 = *(uint32_t *)(iVal1 + 0x90);
    stackU_2c = *(uint32_t *)(iVal1 + 0x84);
    if ((stackF_3c != 0.0) || (stackF_38 != 0.0)) {
      stackU_34 = 0;
      fVal7 = (long double)Vec3_Angle(&stackF_3c,&stackF_30);
    }
    fVal7 = (long double)fcos(fVal7);
    stackU_c = 0;
    stackU_8 = 0;
    stackU_4 = 0;
    stackU_18 = 0;
    stackF_14 = (float)(fVal7 * (long double)fVal4);
    stackF_10 = fVal4;
    Body_AddForce(iVal1 + 0xf0,&stackU_18);
  }
  if ((*(float *)(iVal1 + 0x720) != 0.0) &&
     (((cPtr2[1] != '\0' || (*cPtr2 != '\0')) && (*(int32_t *)(iVal1 + 0x1b8) == 0)))) {
    stackU_24 = 0;
    stackU_20 = 0x46000000;
    stackU_1c = 0;
    stackF_30 = 0.0;
    stackU_2c = 0;
    stackU_28 = 0;
    if (cPtr2[1] == '\0') {
      if (*cPtr2 != '\0') {
        stackF_30 = *(float *)(*(int32_t *)(iVal1 + 0x1b4) + 8) * *(float *)(iVal1 + 0x720) * 2.5;
      }
    }
    else {
      stackF_30 = -(*(float *)(*(int32_t *)(iVal1 + 0x1b4) + 8) * *(float *)(iVal1 + 0x720) * 2.5);
    }
    Body_AddForce(iVal1 + 0xf0,&stackF_30);
  }
  *(float *)(arg1 + 0x138) =
       (float)*(int32_t *)(cPtr2 + 0xc) * *(float *)(cPtr2 + 8) * *(float *)(iVal1 + 0x720) +
       *(float *)(arg1 + 0x138);
  uPtr6 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr6 != 0) && (uPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uPtr6;
      if (ptrVal3 == (int32_t *)0x0) {
        uVal5 = 0;
      }
      else {
        uVal5 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr6[7] * 4))(uPtr6);
      }
      uPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr6 != (uint32_t *)0x0);
  }
  return;
}
