/*
 * Project I.G.I. (2000) - decompiled function 0045D5B0
 *
 * Name      : Soldier_GetDeathVelocity
 * Module    : human
 * Signature : void Soldier_GetDeathVelocity(double *parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Soldier_GetDeathVelocity(double *parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  float floatValue1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  double *doublePointer6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  double *doublePointer9;
  long double floatValue10;
  long double floatValue11;
  int32_t localValue_678;
  int32_t localValue_674;
  float localValue_670;
  float localValue_66c;
  float localValue_668;
  float localValue_664;
  int32_t localValue_660;
  double localValue_65c;
  double localValue_654;
  double localValue_64c;
  float localValue_644;
  double localValue_640;
  double localValue_638;
  double localValue_630;
  int32_t localValue_628;
  float localValue_624;
  float localValue_620;
  float localValue_61c;
  double localValue_618;
  double localValue_610;
  double localValue_608;
  float localValue_600;
  float localValue_5fc;
  float localValue_5f8;
  float localValue_5f4;
  float localValue_5f0;
  float localValue_5ec;
  float localValue_5e8;
  float localValue_5e4;
  float localValue_5e0;
  float localValue_5d8;
  float localValue_5d4;
  float localValue_5d0;
  float localValue_5cc;
  float localValue_5c8;
  float localValue_5c4;
  float localValue_5c0;
  float localValue_5bc;
  float localValue_5b8;
  uint8_t localValue_5b0 [4];
  int32_t localValue_5ac;
  double localValue_5a8 [27];
  double localValue_4d0 [27];
  uint8_t localValue_3f8 [8];
  double adStack_3f0 [11];
  double localValue_398 [114];

  localValue_674 = -1;
  Anim_GetPosKey(&localValue_624,0,parameter2 + 0x68,parameter4,0);
  localValue_61c = 0.0;
  integerValue3 = Anim_GetPosKeyCount(parameter3,parameter4);
  Anim_GetPosKey(&localValue_66c,0,parameter2 + 0x68,parameter4,integerValue3 + -1);
  localValue_66c = localValue_66c - localValue_624;
  localValue_668 = localValue_668 - localValue_620;
  floatValue1 = -localValue_61c;
  localValue_664 = SQRT(localValue_668 * localValue_668 + localValue_66c * localValue_66c + floatValue1 * floatValue1);
  if (0.0 < localValue_664) {
    localValue_664 = (localValue_664 + 4096.0) / localValue_664;
    localValue_66c = localValue_664 * localValue_66c;
    localValue_668 = localValue_664 * localValue_668;
    localValue_664 = localValue_664 * floatValue1;
    localValue_644 = SQRT(localValue_668 * localValue_668 + localValue_66c * localValue_66c + localValue_664 * localValue_664);
    localValue_65c = (double)localValue_66c;
    localValue_654 = (double)localValue_668;
    localValue_64c = (double)localValue_664;
    Matrix_SetRotZ(&localValue_5d8,*(uint32_t *)(parameter2 + 0x50c));
    localValue_670 = -3276.8;
    localValue_628 = 0;
    localValue_640 = (double)(localValue_5d8 * (float)localValue_65c +
                        localValue_5d4 * (float)localValue_654 + localValue_5d0 * (float)localValue_64c);
    localValue_638 = (double)(localValue_5cc * (float)localValue_65c +
                        localValue_5c8 * (float)localValue_654 + localValue_5c4 * (float)localValue_64c);
    localValue_630 = (double)(localValue_5c0 * (float)localValue_65c +
                        localValue_5bc * (float)localValue_654 + localValue_5b8 * (float)localValue_64c);
    doublePointer6 = &localValue_640;
    doublePointer9 = &localValue_65c;
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *(uint32_t *)doublePointer9 = *(uint32_t *)doublePointer6;
      doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    }
    localValue_678 = 3;
    do {
      localValue_660 = -1;
      integerValue3 = localValue_628;
      localValue_628 = localValue_628 + 0x48;
      do {
        Matrix_SetRotZ(&localValue_600,(float)localValue_660 * 22.0 * 0.017453292);
        doublePointer6 = (double *)((int32_t)localValue_5a8 + integerValue3);
        unsignedPointer7 = (uint32_t *)(parameter2 + 0x20);
        unsignedPointer8 = (uint32_t *)((int32_t)localValue_4d0 + integerValue3);
        for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *unsignedPointer8 = *unsignedPointer7;
          unsignedPointer7 = unsignedPointer7 + 1;
          unsignedPointer8 = unsignedPointer8 + 1;
        }
        localValue_610 = (double)(localValue_5f4 * (float)localValue_640 +
                            localValue_5f0 * (float)localValue_638 + localValue_5ec * (float)localValue_630);
        unsignedPointer7 = (uint32_t *)(parameter2 + 0x20);
        doublePointer9 = doublePointer6;
        for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
          *(uint32_t *)doublePointer9 = *unsignedPointer7;
          unsignedPointer7 = unsignedPointer7 + 1;
          doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
        }
        floatValue1 = localValue_5e8 * (float)localValue_640 +
                localValue_5e4 * (float)localValue_638 + localValue_5e0 * (float)localValue_630;
        localValue_608 = (double)floatValue1;
        *(double *)((int32_t)localValue_4d0 + integerValue3 + 0x10) =
             (double)(localValue_670 + (float)*(double *)((int32_t)localValue_4d0 + integerValue3 + 0x10));
        *doublePointer6 = (double)(localValue_600 * (float)localValue_640 +
                           localValue_5fc * (float)localValue_638 + localValue_5f8 * (float)localValue_630 +
                          (float)*doublePointer6);
        localValue_660 = localValue_660 + 1;
        *(double *)((int32_t)localValue_5a8 + integerValue3 + 8) =
             localValue_610 + *(double *)((int32_t)localValue_5a8 + integerValue3 + 8);
        *(double *)((int32_t)localValue_5a8 + integerValue3 + 0x10) =
             (double)(localValue_670 + (float)*(double *)((int32_t)localValue_5a8 + integerValue3 + 0x10) + floatValue1);
        integerValue3 = integerValue3 + 0x18;
      } while (localValue_660 < 2);
      localValue_670 = localValue_670 + 1638.4;
      localValue_678 = localValue_678 + -1;
    } while (localValue_678 != 0);
    localValue_5ac = parameter2;
    unsignedValue4 = Game_GetEvent8(localValue_5b0,0xffffffff);
    unsignedValue4 = Game_GetWorld(localValue_3f8,localValue_4d0,localValue_5a8,9,unsignedValue4);
    Coll_Lines(unsignedValue4);
    integerValue3 = 0;
    doublePointer6 = localValue_398;
    do {
      if ((*(int32_t *)(doublePointer6 + -1) != 0) &&
         ((localValue_674 == -1 || (*doublePointer6 < localValue_398[localValue_674 * 0xe])))) {
        localValue_674 = integerValue3;
      }
      integerValue3 = integerValue3 + 1;
      doublePointer6 = doublePointer6 + 0xe;
    } while (integerValue3 < 9);
    if (-1 < localValue_674) {
      localValue_608 = (double)((uint64_t)localValue_608 & 0xffffffff00000000);
      localValue_608 = 0.0;
      localValue_618 = localValue_4d0[localValue_674 * 3] - adStack_3f0[localValue_674 * 0xe];
      localValue_610 = localValue_4d0[localValue_674 * 3 + 1] - adStack_3f0[localValue_674 * 0xe + 1];
      floatValue10 = (long double)Anim_GetLengthSeconds(parameter3,parameter4);
      characterValue2 = Vec3d_IsZero(&localValue_618);
      if (characterValue2 != '\0') {
        floatValue1 = 1.0 / (float)(floatValue10 * (long double)30.0);
        doublePointer6 = &localValue_640;
        doublePointer9 = parameter1;
        for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
          *(uint32_t *)doublePointer9 = *(uint32_t *)doublePointer6;
          doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
          doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
        }
        *parameter1 = (double)-(floatValue1 * (float)*parameter1);
        parameter1[1] = (double)-(floatValue1 * (float)parameter1[1]);
        parameter1[2] = (double)-(floatValue1 * (float)parameter1[2]);
        return;
      }
      floatValue11 = (long double)Vec3d_Length(&localValue_618);
      if (floatValue11 <= (long double)localValue_644) {
        floatValue11 = (long double)1.0 - floatValue11 / (long double)localValue_644;
        localValue_65c = (double)(floatValue11 * (long double)localValue_640);
        localValue_654 = (double)(floatValue11 * (long double)localValue_654);
        localValue_64c = (double)(floatValue11 * (long double)localValue_64c);
        floatValue1 = 1.0 / (float)(floatValue10 * (long double)30.0);
        doublePointer6 = &localValue_65c;
        doublePointer9 = parameter1;
        for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
          *(uint32_t *)doublePointer9 = *(uint32_t *)doublePointer6;
          doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
          doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
        }
        *parameter1 = (double)-(floatValue1 * (float)*parameter1);
        parameter1[1] = (double)-(floatValue1 * (float)parameter1[1]);
        parameter1[2] = (double)-(floatValue1 * (float)parameter1[2]);
        return;
      }
    }
  }
  *(uint32_t *)parameter1 = 0;
  *(uint32_t *)(parameter1 + 1) = 0;
  *(uint32_t *)(parameter1 + 2) = 0;
  *(uint32_t *)((int32_t)parameter1 + 4) = 0;
  *(uint32_t *)((int32_t)parameter1 + 0xc) = 0;
  *(uint32_t *)((int32_t)parameter1 + 0x14) = 0;
  return;
}
