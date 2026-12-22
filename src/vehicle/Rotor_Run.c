/*
 * Project I.G.I. (2000) - decompiled function 0042D440
 *
 * Name      : Rotor_Run
 * Module    : vehicle
 * Signature : void Rotor_Run(Part * part)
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

void Rotor_Run(Part * part)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(part));
  int32_t intValue1;
  char * charPtr2;
  int32_t * ptrVal3;
  float floatValue4;
  uint32_t uintValue5;
  uint32_t * uintPtr6;
  long double floatValue7;
  float stackFloat_3c;
  float stackFloat_38;
  uint32_t stackUint_34;
  float stackFloat_30;
  uint32_t stackUint_2c;
  uint32_t stackUint_28;
  uint32_t stackUint_24;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
  uint32_t stackUint_18;
  float stackFloat_14;
  float stackFloat_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  intValue1 = *(int32_t *)(object + 0x130);
  charPtr2 = *(char **)(*(int32_t *)(object + 0x13c) + 0x2d4);
  if ((*charPtr2 != '\0') &&
     (floatValue4 = *(float *)(*(int32_t *)(intValue1 + 0x1b4) + 8) * *(float *)(intValue1 + 0x720) * 44.600887,
     floatValue4 != 0.0)) {
    floatValue7 = (long double)0.0;
    stackFloat_3c = *(float *)(intValue1 + 0x74);
    stackUint_34 = *(uint32_t *)(intValue1 + 0x8c);
    stackFloat_38 = *(float *)(intValue1 + 0x80);
    stackFloat_30 = *(float *)(intValue1 + 0x78);
    stackUint_28 = *(uint32_t *)(intValue1 + 0x90);
    stackUint_2c = *(uint32_t *)(intValue1 + 0x84);
    if ((stackFloat_3c != 0.0) || (stackFloat_38 != 0.0)) {
      stackUint_34 = 0;
      floatValue7 = (long double)Vec3_Angle(&stackFloat_3c,&stackFloat_30);
    }
    floatValue7 = (long double)fcos(floatValue7);
    stackUint_c = 0;
    stackUint_8 = 0;
    stackUint_4 = 0;
    stackUint_18 = 0;
    stackFloat_14 = (float)(floatValue7 * (long double)floatValue4);
    stackFloat_10 = floatValue4;
    Body_AddForce((Body *)(uintptr_t)(intValue1 + 0xf0), (BodyForce *)(uintptr_t)(&stackUint_18));
  }
  if ((*(float *)(intValue1 + 0x720) != 0.0) &&
     (((charPtr2[1] != '\0' || (*charPtr2 != '\0')) && (*(int32_t *)(intValue1 + 0x1b8) == 0)))) {
    stackUint_24 = 0;
    stackUint_20 = 0x46000000;
    stackUint_1c = 0;
    stackFloat_30 = 0.0;
    stackUint_2c = 0;
    stackUint_28 = 0;
    if (charPtr2[1] == '\0') {
      if (*charPtr2 != '\0') {
        stackFloat_30 = *(float *)(*(int32_t *)(intValue1 + 0x1b4) + 8) * *(float *)(intValue1 + 0x720) * 2.5;
      }
    }
    else {
      stackFloat_30 = -(*(float *)(*(int32_t *)(intValue1 + 0x1b4) + 8) * *(float *)(intValue1 + 0x720) * 2.5);
    }
    Body_AddForce((Body *)(uintptr_t)(intValue1 + 0xf0), (BodyForce *)(uintptr_t)(&stackFloat_30));
  }
  *(float *)(object + 0x138) =
       (float)*(int32_t *)(charPtr2 + 0xc) * *(float *)(charPtr2 + 8) * *(float *)(intValue1 + 0x720) +
       *(float *)(object + 0x138);
  uintPtr6 = *(uint32_t **)(object + 8);
  if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal3 = (int32_t *)*uintPtr6;
      if (ptrVal3 == (int32_t *)0x0) {
        uintValue5 = 0;
      }
      else {
        uintValue5 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue5;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4))(uintPtr6);
      }
      uintPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr6 != (uint32_t *)0x0);
  }
  return;

}
