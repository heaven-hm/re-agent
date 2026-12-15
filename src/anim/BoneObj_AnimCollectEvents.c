/*
 * Project I.G.I. (2000) - decompiled function 004D4DC0
 *
 * Name      : BoneObj_AnimCollectEvents
 * Module    : anim
 * Signature : int32_t BoneObj_AnimCollectEvents (int32_t parameter1,int32_t parameter2,uint32_t *parameter3,int32_t parameter4,float parameter5,float parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int32_t BoneObj_AnimCollectEvents (int32_t parameter1,int32_t parameter2,uint32_t *parameter3,int32_t parameter4,float parameter5,float parameter6)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  bool byteValue3;
  uint32_t *unsignedPointer4;
  float *floatPointer5;
  int32_t integerValue6;
  float localValue_c;

  integerValue6 = 0;
  if (parameter4 != 0) {
    byteValue3 = parameter5 <= parameter6;
    pointerValue1 = *(int32_t **)(*(int32_t *)(parameter4 + 0xc) + 0x10);
    integerValue2 = *pointerValue1;
    if (parameter6 <= parameter5) {
      localValue_c = parameter6;
    }
    else {
      localValue_c = parameter5;
    }
    if (parameter5 <= parameter6) {
      parameter5 = parameter6;
    }
    if (0 < integerValue2) {
      floatPointer5 = (float *)(pointerValue1[1] + 8);
      unsignedPointer4 = (uint32_t *)(parameter1 + 8 + parameter2 * 0x1c);
      do {
        if (parameter5 < *floatPointer5) {
          return parameter2;
        }
        if ((localValue_c == parameter5) && (*floatPointer5 == localValue_c)) {
label_004d4eb7:
          parameter2 = parameter2 + 1;
          unsignedPointer4[-2] = *parameter3;
          unsignedPointer4[-1] = floatPointer5[-2];
          *unsignedPointer4 = *(uint32_t *)(parameter4 + 4);
          unsignedPointer4[1] = *floatPointer5;
          unsignedPointer4[2] = floatPointer5[1];
          unsignedPointer4[3] = floatPointer5[2];
          unsignedPointer4[4] = floatPointer5[3];
          unsignedPointer4 = unsignedPointer4 + 7;
        }
        else if (byteValue3) {
          if (localValue_c < *floatPointer5) goto label_004d4eb7;
        }
        else if ((localValue_c <= *floatPointer5) && (*floatPointer5 < parameter5)) goto label_004d4eb7;
        integerValue6 = integerValue6 + 1;
        floatPointer5 = floatPointer5 + 6;
        if (integerValue2 <= integerValue6) {
          return parameter2;
        }
      } while( true );
    }
  }
  return parameter2;
}
