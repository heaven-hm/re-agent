/*
 * Project I.G.I. (2000) - decompiled function 004FB9A0
 *
 * Name      : Body_ResolveCollision
 * Module    : human
 * Signature : uint32_t Body_ResolveCollision(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Body_ResolveCollision(int32_t parameter1)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  double doubleValue15;
  bool byteValue16;
  uint32_t unsignedValue17;
  int32_t integerValue18;
  int32_t integerValue19;
  int32_t *pointerValue20;
  uint32_t *unsignedPointer21;
  char *pcStack00000010;
  int32_t iStack00000014;
  int32_t iStack00000018;
  uint8_t uStack00000028;
  uint8_t uStack0000002c;
  uint8_t uStack00000030;
  int32_t iStack00000130;
  uint8_t uStack00000188;
  uint8_t uStack00000190;
  uint8_t uStack00000198;
  float stackFloatValue_7ffffffc;
  double adStack_7ffffff8 [268435452];
  int32_t *localValue_8;
  int32_t integerValue22;
  int32_t *pointerValue23;

  Unresolved_004A54A0();
  iStack00000018 = 0;
  if (*(int32_t *)(parameter1 + 0x68c) == 0) {
    return 0;
  }
  unsignedPointer21 = (uint32_t *)((int32_t)register0x00000010 + 0x708);
  localValue_8 = &iStack00000130;
  pcStack00000010 = (char *)(parameter1 + 0x1d4);
  integerValue18 = 0;
  iStack00000014 = 0;
  integerValue22 = 0;
  integerValue19 = 0;
  do {
    *unsignedPointer21 = 0;
    if ((pcStack00000010[1] != '\0') && (*pcStack00000010 != '\0')) {
      pcStack00000010[2] = '\0';
      floatPointer1 = (float *)(&uStack00000028 + integerValue18);
      floatValue2 = *(float *)(parameter1 + 0x78);
      *floatPointer1 = *(float *)(pcStack00000010 + -0xc);
      *(uint32_t *)(&uStack0000002c + integerValue18) = *(uint32_t *)(pcStack00000010 + -8);
      *(uint32_t *)(&uStack00000030 + integerValue18) = *(uint32_t *)(pcStack00000010 + -4);
      floatValue3 = *(float *)(parameter1 + 0x84);
      floatValue4 = *(float *)(&uStack00000030 + integerValue22);
      floatValue5 = *(float *)(parameter1 + 0x80);
      floatValue6 = *(float *)(&uStack0000002c + integerValue22);
      floatValue7 = *(float *)(parameter1 + 0x7c);
      floatValue8 = *floatPointer1;
      floatValue9 = *(float *)(parameter1 + 0x90);
      floatValue10 = *(float *)(&uStack00000030 + integerValue22);
      floatValue11 = *(float *)(parameter1 + 0x8c);
      floatValue12 = *(float *)(&uStack0000002c + integerValue22);
      floatValue13 = *(float *)(parameter1 + 0x88);
      floatValue14 = *floatPointer1;
      *floatPointer1 = *(float *)(parameter1 + 0x70) * *floatPointer1 +
                *(float *)(parameter1 + 0x74) * *(float *)(&uStack0000002c + integerValue22) +
                floatValue2 * *(float *)(&uStack00000030 + integerValue22);
      *(float *)(&uStack0000002c + integerValue18) = floatValue7 * floatValue8 + floatValue5 * floatValue6 + floatValue3 * floatValue4;
      *(float *)(&uStack00000030 + integerValue18) = floatValue13 * floatValue14 + floatValue11 * floatValue12 + floatValue9 * floatValue10;
      *(double *)(&uStack00000188 + integerValue19) = (double)*floatPointer1;
      *(double *)(&uStack00000190 + integerValue19) = (double)*(float *)(&uStack0000002c + integerValue22);
      *(double *)(&uStack00000198 + integerValue19) = (double)*(float *)(&uStack00000030 + integerValue22);
      *(double *)(&uStack00000188 + integerValue19) =
           *(double *)(parameter1 + 0x20) + *(double *)(&uStack00000188 + integerValue19);
      *(double *)(&uStack00000190 + integerValue19) =
           *(double *)(parameter1 + 0x28) + *(double *)(&uStack00000190 + integerValue19);
      *(double *)(&uStack00000198 + integerValue19) =
           *(double *)(parameter1 + 0x30) + *(double *)(&uStack00000198 + integerValue19);
      Body_GetPointVelocity();
      floatValue2 = *(float *)((int32_t)register0x00000010 + integerValue22 + 0x398);
      doubleValue15 = *(double *)(&uStack00000188 + integerValue19);
      *localValue_8 = iStack00000014;
      *(double *)((int32_t)register0x00000010 + integerValue19 + 0x4a0) = (double)(floatValue2 + (float)doubleValue15);
      *(double *)((int32_t)register0x00000010 + integerValue19 + 0x4a8) =
           (double)(*(float *)((int32_t)register0x00000010 + integerValue22 + 0x39c) +
                   (float)*(double *)(&uStack00000190 + integerValue19));
      *(double *)((int32_t)register0x00000010 + integerValue19 + 0x4b0) =
           (double)(*(float *)((int32_t)register0x00000010 + integerValue22 + 0x3a0) +
                   (float)*(double *)(&uStack00000198 + integerValue19));
      iStack00000018 = iStack00000018 + 1;
      integerValue18 = integerValue22 + 0xc;
      integerValue19 = integerValue19 + 0x18;
      localValue_8 = localValue_8 + 1;
      integerValue22 = integerValue18;
    }
    iStack00000014 = iStack00000014 + 1;
    unsignedPointer21 = unsignedPointer21 + 0x1c;
    pcStack00000010 = pcStack00000010 + 0x38;
  } while (iStack00000014 < 0x16);
  if (iStack00000018 == 0) {
    return 0;
  }
  *(uint32_t *)(parameter1 + 0x1b8) = 0;
  Coll_Lines();
  iStack00000014 = 0;
  if (iStack00000018 < 1) {
    return 0;
  }
  pointerValue23 = &iStack00000130;
  pointerValue20 = (int32_t *)((int32_t)register0x00000010 + 0x708);
  integerValue22 = 0;
  do {
    if (*pointerValue20 != 0) {
      byteValue16 = false;
      if ((pointerValue20[-2] != 0) && (byteValue16 = true, *(float *)(pointerValue20[-2] + 0xc) == 0.0)) {
        byteValue16 = false;
      }
      integerValue18 = pointerValue20[-0x16];
      if (integerValue18 != 0) {
        unsignedValue17 = PhysicsObj_GetHitEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue17 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue18 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue17 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue18 + 0x1c)])();
        }
      }
      if ((byteValue16) ||
         ((float)*(double *)(pointerValue20 + 2) <
          SQRT(*(float *)((int32_t)register0x00000010 + integerValue22 + 0x39c) *
               *(float *)((int32_t)register0x00000010 + integerValue22 + 0x39c) +
               *(float *)((int32_t)register0x00000010 + integerValue22 + 0x3a0) *
               *(float *)((int32_t)register0x00000010 + integerValue22 + 0x3a0) +
               *(float *)((int32_t)register0x00000010 + integerValue22 + 0x398) *
               *(float *)((int32_t)register0x00000010 + integerValue22 + 0x398)) + 40.96)) {
        integerValue18 = 1;
      }
      else {
        integerValue18 = 0;
      }
      *pointerValue20 = integerValue18;
      if (integerValue18 != 0) {
        integerValue18 = *pointerValue23;
        floatPointer1 = (float *)(pointerValue20 + -8);
        *(float *)(parameter1 + 0x1ec + integerValue18 * 0x38) = (float)*(double *)(pointerValue20 + 2);
        integerValue18 = parameter1 + integerValue18 * 0x38;
        if (((*floatPointer1 != 0.0) || ((float)pointerValue20[-7] != 0.0)) || ((float)pointerValue20[-6] != 0.0)) {
          floatValue2 = 1.0 / SQRT((float)pointerValue20[-6] * (float)pointerValue20[-6] +
                             (float)pointerValue20[-7] * (float)pointerValue20[-7] + *floatPointer1 * *floatPointer1);
          *floatPointer1 = *floatPointer1 * floatValue2;
          pointerValue20[-7] = (int32_t)((float)pointerValue20[-7] * floatValue2);
          pointerValue20[-6] = (int32_t)((float)pointerValue20[-6] * floatValue2);
        }
        *(float *)(integerValue18 + 0x1e0) = *floatPointer1;
        *(int32_t *)(integerValue18 + 0x1e4) = pointerValue20[-7];
        *(int32_t *)(integerValue18 + 0x1e8) = pointerValue20[-6];
        integerValue18 = Contact_Classify();
        if (integerValue18 == 2) {
          *(int32_t *)(parameter1 + 0x1b8) = *(int32_t *)(parameter1 + 0x1b8) + 1;
          *(uint8_t *)
           (parameter1 + 0x1d6 + *(int32_t *)((int32_t)&iStack00000130 + iStack00000014 * 4) * 0x38) = 1;
          PhysicsObj_ContactImpulse();
          PhysicsObj_ContactFriction();
          return 2;
        }
      }
    }
    integerValue22 = integerValue22 + 0xc;
    iStack00000014 = iStack00000014 + 1;
    pointerValue23 = pointerValue23 + 1;
    pointerValue20 = pointerValue20 + 0x1c;
    if (iStack00000018 <= iStack00000014) {
      return 0;
    }
  } while( true );
}
