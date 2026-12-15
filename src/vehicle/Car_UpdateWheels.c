/*
 * Project I.G.I. (2000) - decompiled function 0042EF00
 *
 * Name      : Car_UpdateWheels
 * Module    : vehicle
 * Signature : void Car_UpdateWheels(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_UpdateWheels(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double doubleValue4;
  bool byteValue5;
  bool byteValue6;
  bool byteValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  double *doublePointer12;
  double *doublePointer13;
  int32_t integerValue14;
  uint32_t *unsignedPointer15;
  double *doublePointer16;
  long double floatValue17;
  double *localValue_a9c;
  float localValue_a98;
  float *localValue_a94;
  int32_t localValue_a90;
  int32_t localValue_a88;
  int32_t *localValue_a84;
  double localValue_a78;
  uint64_t localValue_a70;
  double localValue_a68;
  double localValue_a60;
  int32_t localValue_a58;
  int32_t localValue_a54;
  uint8_t localValue_a50 [4];
  int32_t localValue_a4c;
  double localValue_a48 [48];
  int32_t localValue_8c8 [16];
  uint32_t localValue_888 [4];
  double adStack_878 [46];
  uint8_t localValue_708 [96];
  double localValue_6a8 [212];

  integerValue9 = 0;
  localValue_a54 = *(int32_t *)(parameter1 + 0x1b4);
  integerValue11 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
  localValue_a90 = 0;
  byteValue7 = false;
  localValue_a60 = -1.7976931348623157e+308;
  localValue_a88 = 0;
  integerValue14 = 0;
  if (0 < *(int32_t *)(integerValue11 + 0x118)) {
    localValue_a9c = (double *)(parameter1 + 0x75c);
    localValue_a84 = localValue_8c8;
    localValue_a94 = (float *)(integerValue11 + 0x128);
    localValue_a98 = 0.0;
    do {
      floatValue3 = localValue_a94[-1];
      if ((-1 < (int32_t)floatValue3) && (*(char *)localValue_a9c != '\0')) {
        floatValue1 = *localValue_a94;
        doublePointer13 = (double *)((int32_t)localValue_a48 + integerValue9);
        integerValue14 = parameter1 + (int32_t)floatValue3 * 0x38;
        *doublePointer13 = (double)*(float *)(parameter1 + 0x1c8 + (int32_t)floatValue3 * 0x38);
        *(double *)((int32_t)localValue_a48 + integerValue9 + 8) = (double)*(float *)(integerValue14 + 0x1cc);
        floatValue2 = *(float *)(integerValue14 + 0x1d0);
        *(double *)((int32_t)localValue_a48 + integerValue9 + 0x10) = (double)floatValue2;
        localValue_a78 = (double)(*(float *)(parameter1 + 0x74) *
                             (float)*(double *)((int32_t)localValue_a48 + integerValue9 + 8) +
                            *(float *)(parameter1 + 0x78) * floatValue2 +
                            *(float *)(parameter1 + 0x70) * (float)*doublePointer13);
        localValue_a70 = (double)(*(float *)(parameter1 + 0x80) *
                             (float)*(double *)((int32_t)localValue_a48 + integerValue9 + 8) +
                            *(float *)(parameter1 + 0x84) * floatValue2 +
                            *(float *)(parameter1 + 0x7c) * (float)*doublePointer13);
        localValue_a68 = (double)(*(float *)(parameter1 + 0x8c) *
                             (float)*(double *)((int32_t)localValue_a48 + integerValue9 + 8) +
                            *(float *)(parameter1 + 0x90) * floatValue2 +
                            *(float *)(parameter1 + 0x88) * (float)*doublePointer13);
        doublePointer12 = &localValue_a78;
        doublePointer16 = doublePointer13;
        for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
          *(uint32_t *)doublePointer16 = *(uint32_t *)doublePointer12;
          doublePointer12 = (double *)((int32_t)doublePointer12 + 4);
          doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
        }
        *doublePointer13 = *(double *)(parameter1 + 0x20) + *doublePointer13;
        *(double *)((int32_t)localValue_a48 + (int32_t)localValue_a98 + 8) =
             *(double *)(parameter1 + 0x28) + *(double *)((int32_t)localValue_a48 + (int32_t)localValue_a98 + 8);
        doubleValue4 = *(double *)(parameter1 + 0x30) + *(double *)((int32_t)localValue_a48 + (int32_t)localValue_a98 + 0x10);
        *(double *)((int32_t)localValue_a48 + (int32_t)localValue_a98 + 0x10) = doubleValue4;
        integerValue9 = (int32_t)localValue_a98 + 0x18;
        *(double *)((int32_t)localValue_a48 + (int32_t)localValue_a98 + 0x10) = (double)*localValue_a94 + doubleValue4 + 4096.0;
        unsignedPointer15 = (uint32_t *)((int32_t)localValue_888 + (int32_t)localValue_a98);
        for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
          *unsignedPointer15 = *(uint32_t *)doublePointer13;
          doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
          unsignedPointer15 = unsignedPointer15 + 1;
        }
        *(double *)((int32_t)adStack_878 + (int32_t)localValue_a98) =
             (double)(((float)*(double *)((int32_t)adStack_878 + (int32_t)localValue_a98) - (floatValue1 + 2048.0)) -
                     4096.0);
        *(uint8_t *)(integerValue14 + 0x1d4) = 0;
        *localValue_a84 = localValue_a88;
        localValue_a90 = localValue_a90 + 1;
        localValue_a84 = localValue_a84 + 1;
        localValue_a98 = (float)integerValue9;
      }
      if (*(char *)localValue_a9c == '\0') {
        *(uint8_t *)(parameter1 + 0x1d4 + (int32_t)floatValue3 * 0x38) = 1;
      }
      localValue_a9c = (double *)((int32_t)localValue_a9c + 0x1c);
      localValue_a88 = localValue_a88 + 1;
      localValue_a94 = localValue_a94 + 5;
    } while (localValue_a88 < *(int32_t *)(integerValue11 + 0x118));
    integerValue14 = localValue_a90;
  }
  localValue_a4c = parameter1;
  unsignedValue8 = Game_GetWorld(localValue_708,localValue_a48,localValue_888,integerValue14,0xc,localValue_a50,0xffffffff);
  Coll_Lines(unsignedValue8);
  if (integerValue14 < 1) {
    return;
  }
  localValue_a9c = localValue_6a8;
  localValue_a94 = (float *)localValue_8c8;
  localValue_a88 = integerValue14;
  do {
    localValue_a98 = 0.0;
    integerValue14 = (int32_t)*localValue_a94;
    floatValue3 = *(float *)(integerValue11 + 0x128 + integerValue14 * 0x14);
    byteValue5 = false;
    integerValue9 = *(int32_t *)(integerValue11 + integerValue14 * 0x14 + 0x124);
    byteValue6 = false;
    localValue_a58 = integerValue9;
    if (*(int32_t *)(localValue_a9c + -1) != 0) {
      if (4096.0 <= *localValue_a9c) {
        if ((*localValue_a9c <= 4096.0) || (floatValue3 + 4096.0 <= (float)*localValue_a9c)) goto label_0042f2c9;
        localValue_a98 = (floatValue3 + 4096.0) - (float)*localValue_a9c;
      }
      else {
        byteValue5 = true;
        byteValue7 = true;
        localValue_a98 = floatValue3;
        if (localValue_a60 < 4096.0 - *localValue_a9c) {
          localValue_a60 = 4096.0 - *localValue_a9c;
        }
      }
      byteValue6 = true;
      localValue_a78 = 0.0;
      floatValue3 = (localValue_a98 / floatValue3) * *(float *)(integerValue11 + (integerValue14 * 5 + 0x4b) * 4) *
              *(float *)(localValue_a54 + 8) * 44.600887;
      if (byteValue5) {
        floatValue3 = (float)(((long double)2.0 - (long double)*localValue_a9c * (long double)0.000244140625) *
                       (long double)floatValue3);
      }
      localValue_a70 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(parameter1 + 0x1c8 + integerValue9 * 0x38)) << 32) | ((uint64_t)(floatValue3) & 0xFFFFFFFFULL)));
      localValue_a68 = *(double *)(parameter1 + integerValue9 * 0x38 + 0x1cc);
      ForceAccumulator_Add(parameter1 + 0xf0,&localValue_a78);
    }
label_0042f2c9:
    floatValue3 = *(float *)(parameter1 + 0x1f0 + integerValue9 * 0x38) - localValue_a98;
    integerValue9 = parameter1 + integerValue9 * 0x38;
    if (floatValue3 < 0.0) {
      floatValue3 = -floatValue3;
    }
    if (0.001 < floatValue3) {
      if (localValue_a98 <= *(float *)(integerValue9 + 0x1f0)) {
        localValue_a98 = localValue_a98 * 0.95 + *(float *)(integerValue9 + 0x1f0) * 0.05;
      }
      *(float *)(integerValue9 + 0x1f0) = localValue_a98;
    }
    integerValue10 = parameter1 + integerValue14 * 0x1c;
    *(bool *)(integerValue10 + 0x75d) = byteValue6;
    *(bool *)(integerValue9 + 0x1d6) = byteValue6;
    if (byteValue6) {
      *(uint32_t *)(integerValue10 + 0x760) = *(uint32_t *)(localValue_a9c + -5);
      *(uint32_t *)(integerValue10 + 0x764) = *(uint32_t *)((int32_t)localValue_a9c + -0x24);
      *(uint32_t *)(integerValue10 + 0x768) = *(uint32_t *)(localValue_a9c + -4);
      if (((*(float *)(integerValue10 + 0x760) != 0.0) || (*(float *)(integerValue10 + 0x764) != 0.0)) ||
         (*(float *)(integerValue10 + 0x768) != 0.0)) {
        floatValue3 = 1.0 / SQRT(*(float *)(integerValue10 + 0x768) * *(float *)(integerValue10 + 0x768) +
                           *(float *)(integerValue10 + 0x764) * *(float *)(integerValue10 + 0x764) +
                           *(float *)(integerValue10 + 0x760) * *(float *)(integerValue10 + 0x760));
        *(float *)(integerValue10 + 0x760) = *(float *)(integerValue10 + 0x760) * floatValue3;
        *(float *)(integerValue10 + 0x764) = *(float *)(integerValue10 + 0x764) * floatValue3;
        *(float *)(integerValue10 + 0x768) = *(float *)(integerValue10 + 0x768) * floatValue3;
      }
      *(uint32_t *)(integerValue10 + 0x76c) = *(uint32_t *)(integerValue9 + 0x1c8);
      *(uint32_t *)(integerValue10 + 0x770) = *(uint32_t *)(integerValue9 + 0x1cc);
      *(uint32_t *)(integerValue10 + 0x774) = *(uint32_t *)(integerValue9 + 0x1d0);
      *(float *)(integerValue10 + 0x774) = *(float *)(integerValue10 + 0x774) + 1638.4;
      *(uint32_t *)(parameter1 + 0x1b8) = 1;
      Car_WheelDrive(parameter1,integerValue14,localValue_a58);
    }
    localValue_a94 = localValue_a94 + 1;
    localValue_a9c = localValue_a9c + 0xe;
    localValue_a88 = localValue_a88 + -1;
    if (localValue_a88 == 0) {
      if (byteValue7) {
        unsignedPointer15 = (uint32_t *)(parameter1 + 0x20);
        doublePointer13 = &localValue_a78;
        for (integerValue11 = 6; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
          *(uint32_t *)doublePointer13 = *unsignedPointer15;
          unsignedPointer15 = unsignedPointer15 + 1;
          doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
        }
        localValue_a68 = localValue_a68 + localValue_a60;
        if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
          floatValue3 = *(float *)(parameter1 + 0xa0);
        }
        else {
          floatValue3 = *(float *)(parameter1 + 0x9c);
        }
        if (*(float *)(parameter1 + 0x98) <= floatValue3) {
          if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
            floatValue3 = *(float *)(parameter1 + 0xa0);
          }
          else {
            floatValue3 = *(float *)(parameter1 + 0x9c);
          }
        }
        else {
          floatValue3 = *(float *)(parameter1 + 0x98);
        }
        floatValue17 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
        unsignedValue8 = Game_GetWorld(parameter1,&localValue_a78,(float)(floatValue17 * (long double)floatValue3));
        WorldObject_CommitTransform(unsignedValue8);
        return;
      }
      return;
    }
  } while( true );
}
