/*
 * Project I.G.I. (2000) - decompiled function 0042E870
 *
 * Name      : Car_UpdateDetector
 * Module    : vehicle
 * Signature : void Car_UpdateDetector(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_UpdateDetector(int32_t parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  long double floatValue6;
  char localValue_8;

  characterValue1 = VarString_HasExpr(parameter1 + 0x978);
  if (characterValue1 != '\0') {
    characterValue1 = *(char *)(parameter1 + 0x91d);
    floatValue6 = (long double)VarString_EvalReal(parameter1 + 0x978,parameter1);
    localValue_8 = (char)(int64_t)ROUND(floatValue6);
    *(char *)(parameter1 + 0x91d) = localValue_8;
    if (localValue_8 != '\0') {
      unsignedPointer4 = (uint32_t *)(parameter1 + 0x20);
      unsignedPointer5 = (uint32_t *)(parameter1 + 0xa18);
      for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *unsignedPointer5 = *unsignedPointer4;
        unsignedPointer4 = unsignedPointer4 + 1;
        unsignedPointer5 = unsignedPointer5 + 1;
      }
      *(double *)(parameter1 + 0xa28) = *(double *)(parameter1 + 0xa28) + 8192.0;
      unsignedPointer4 = (uint32_t *)(parameter1 + 0x70);
      unsignedPointer5 = (uint32_t *)(parameter1 + 0xa30);
      for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *unsignedPointer5 = *unsignedPointer4;
        unsignedPointer4 = unsignedPointer4 + 1;
        unsignedPointer5 = unsignedPointer5 + 1;
      }
      *(uint8_t *)(parameter1 + 0xa88) = 0;
      Car_DetectionSweep(parameter1 + 0xa90,(uint32_t *)(parameter1 + 0xa18),parameter1,1);
    }
    if ((*(char *)(parameter1 + 0x91d) == '\0') && (characterValue1 != '\0')) {
      AIDetection_RemoveRefs(parameter1 + 0xa90);
      unsignedValue2 = Human_GetMaskType(4,8);
      AIDetector_Init(parameter1 + 0xa90,1,4,unsignedValue2);
    }
  }
  return;
}
