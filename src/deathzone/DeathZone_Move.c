/*
 * Project I.G.I. (2000) - decompiled function 00465F50
 *
 * Name      : DeathZone_Move
 * Module    : deathzone
 * Signature : void DeathZone_Move(DeathZone * deathZone, MoveArg * moveArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "deathzone.h"

void DeathZone_Move(DeathZone * deathZone, MoveArg * moveArg)
{
  int32_t coordZ = (int32_t)igi_guest_addr((const void *)(deathZone));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(moveArg));
  float floatValue1;
  double doubleValue2;
  float * floatPtr3;
  char charValue4;
  uint32_t type;
  uint16_t extraOutVar;
  int32_t intValue6;
  uint32_t * uintPtr7;
  uint64_t * uintPtr8;
  double * doublePtr9;
  double * doublePtr10;
  long double radius;
  double stackDouble_58;
  double stackDouble_50;
  double stackDouble_48;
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

  type = Vehicle_GetType();
  charValue4 = TaskType_IsA
                    ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(coordZ + 0x130) + 0x1c)) & 0xFFFFULL)))), (uint16_t)(type))
  ;
  if (charValue4 != '\0') {
    floatPtr3 = (float *)valueA[1];
    floatValue1 = floatPtr3[2];
    uintPtr7 = (uint32_t *)(coordZ + 0xf0);
    doublePtr9 = &stackDouble_58;
    for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
      *(uint32_t *)doublePtr9 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    }
    doubleValue2 = (double)(*floatPtr3 * (float)stackDouble_58 +
                    floatPtr3[1] * (float)stackDouble_50 + floatValue1 * (float)stackDouble_48);
    stackUint_28 = doubleValue2;
    stackUint_20 = (double)(floatPtr3[3] * (float)stackDouble_58 +
                        floatPtr3[4] * (float)stackDouble_50 + floatPtr3[5] * (float)stackDouble_48);
    doublePtr9 = (double *)*valueA;
    stackUint_18 = (double)(floatPtr3[6] * (float)stackDouble_58 +
                        floatPtr3[7] * (float)stackDouble_50 + floatPtr3[8] * (float)stackDouble_48);
    uintPtr8 = &stackUint_28;
    doublePtr10 = &stackDouble_40;
    for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
      *(uint32_t *)doublePtr10 = *(uint32_t *)uintPtr8;
      uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
      doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
    }
    stackDouble_40 = doubleValue2 + *doublePtr9;
    stackDouble_38 = stackDouble_38 + doublePtr9[1];
    stackDouble_30 = stackDouble_30 + doublePtr9[2];
    if (*(float *)(coordZ + 0x9c) <= *(float *)(coordZ + 0xa0)) {
      floatValue1 = *(float *)(coordZ + 0xa0);
    }
    else {
      floatValue1 = *(float *)(coordZ + 0x9c);
    }
    if (*(float *)(coordZ + 0x98) <= floatValue1) {
      if (*(float *)(coordZ + 0x9c) <= *(float *)(coordZ + 0xa0)) {
        floatValue1 = *(float *)(coordZ + 0xa0);
      }
      else {
        floatValue1 = *(float *)(coordZ + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(coordZ + 0x98);
    }
    radius = (long double)VirModel_GetRadius(*(uint32_t *)(coordZ + 0x6c));
    type = Game_GetWorld(coordZ,&stackDouble_40,(float)(radius * (long double)floatValue1));
    DynCube_Move(type);
    floatPtr3 = (float *)valueA[1];
    stackUint_28 = (double)((uint64_t)(((uint64_t)(floatPtr3[2] * *(float *)(coordZ + 0x124) +
                                 *(float *)(coordZ + 0x118) * floatPtr3[1] +
                                 *floatPtr3 * *(float *)(coordZ + 0x10c)) << 32) | ((uint64_t)(floatPtr3[2] * *(float *)(coordZ + 0x120) +
                                 *(float *)(coordZ + 0x114) * floatPtr3[1] +
                                 *floatPtr3 * *(float *)(coordZ + 0x108)) & 0xFFFFFFFFULL)));
    stackUint_20 = (double)((uint64_t)(((uint64_t)(floatPtr3[4] * *(float *)(coordZ + 0x114) +
                                 floatPtr3[3] * *(float *)(coordZ + 0x108) +
                                 floatPtr3[5] * *(float *)(coordZ + 0x120)) << 32) | ((uint64_t)(floatPtr3[2] * *(float *)(coordZ + 0x128) +
                                 *(float *)(coordZ + 0x11c) * floatPtr3[1] +
                                 *floatPtr3 * *(float *)(coordZ + 0x110)) & 0xFFFFFFFFULL)));
    stackUint_18 = (double)((uint64_t)(((uint64_t)(floatPtr3[4] * *(float *)(coordZ + 0x11c) +
                                 floatPtr3[3] * *(float *)(coordZ + 0x110) +
                                 floatPtr3[5] * *(float *)(coordZ + 0x128)) << 32) | ((uint64_t)(floatPtr3[4] * *(float *)(coordZ + 0x118) +
                                 floatPtr3[3] * *(float *)(coordZ + 0x10c) +
                                 floatPtr3[5] * *(float *)(coordZ + 0x124)) & 0xFFFFFFFFULL)));
    stackFloat_10 = floatPtr3[7] * *(float *)(coordZ + 0x114) +
                floatPtr3[6] * *(float *)(coordZ + 0x108) + floatPtr3[8] * *(float *)(coordZ + 0x120);
    stackFloat_c = floatPtr3[7] * *(float *)(coordZ + 0x118) +
               floatPtr3[6] * *(float *)(coordZ + 0x10c) + floatPtr3[8] * *(float *)(coordZ + 0x124);
    stackInt_4 = (int32_t)floatPtr3[9] + 1 + *(int32_t *)(coordZ + 300);
    stackFloat_8 = floatPtr3[7] * *(float *)(coordZ + 0x11c) +
               floatPtr3[6] * *(float *)(coordZ + 0x110) + floatPtr3[8] * *(float *)(coordZ + 0x128);
    uintPtr8 = &stackUint_28;
    uintPtr7 = (uint32_t *)(coordZ + 0x70);
    for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
      *uintPtr7 = *(uint32_t *)uintPtr8;
      uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
      uintPtr7 = uintPtr7 + 1;
    }
  }
  return;

}
