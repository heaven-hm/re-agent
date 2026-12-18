/*
 * Project I.G.I. (2000) - decompiled function 0042EF00
 *
 * Name      : Car_UpdateWheels
 * Module    : vehicle
 * Signature : void Car_UpdateWheels(Car * car)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_UpdateWheels(Car * car)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(car));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double doubleValue4;
  bool byteValue5;
  bool byteValue6;
  bool byteValue7;
  uint32_t world;
  int32_t entryOffset;
  int32_t entryOffset2;
  int32_t intValue11;
  double * doublePtr12;
  double * doublePtr13;
  int32_t entryOffset3;
  uint32_t * uintPtr15;
  double * doublePtr16;
  long double radius;
  double * localVar_a9c;
  float localVar_a98;
  float * localVar_a94;
  int32_t localVar_a90;
  int32_t localVar_a88;
  int32_t * localVar_a84;
  double localVar_a78;
  uint64_t localVar_a70;
  double localVar_a68;
  double localVar_a60;
  int32_t localVar_a58;
  int32_t localVar_a54;
  uint8_t localVar_a50 [4];
  int32_t localVar_a4c;
  double localVar_a48 [48];
  int32_t localVar_8c8 [16];
  uint32_t localVar_888 [4];
  double adStack_878 [46];
  uint8_t localVar_708 [96];
  double localVar_6a8 [212];

  entryOffset = 0;
  localVar_a54 = *(int32_t *)(object + 0x1b4);
  intValue11 = *(int32_t *)(*(int32_t *)(object + 0x1b4) + 0x2d4);
  localVar_a90 = 0;
  byteValue7 = false;
  localVar_a60 = -1.7976931348623157e+308;
  localVar_a88 = 0;
  entryOffset3 = 0;
  if (0 < *(int32_t *)(intValue11 + 0x118)) {
    localVar_a9c = (double *)(object + 0x75c);
    localVar_a84 = localVar_8c8;
    localVar_a94 = (float *)(intValue11 + 0x128);
    localVar_a98 = 0.0;
    do {
      floatValue3 = localVar_a94[-1];
      if ((-1 < (int32_t)floatValue3) && (*(char *)localVar_a9c != '\0')) {
        floatValue1 = *localVar_a94;
        doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_a48 + entryOffset));
        entryOffset3 = object + (int32_t)floatValue3 * 0x38;
        *doublePtr13 = (double)*(float *)(uintptr_t)(int64_t)((object + 0x1c8 + (int32_t)floatValue3 * 0x38));
        *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_a48 + entryOffset + 8)) = (double)*(float *)(entryOffset3 + 0x1cc);
        floatValue2 = *(float *)(entryOffset3 + 0x1d0);
        *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_a48 + entryOffset + 0x10)) = (double)floatValue2;
        localVar_a78 = (double)(*(float *)(object + 0x74) *
                             (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_a48 + entryOffset + 8)) +
                            *(float *)(object + 0x78) * floatValue2 +
                            *(float *)(object + 0x70) * (float)*doublePtr13);
        localVar_a70 = (double)(*(float *)(object + 0x80) *
                             (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_a48 + entryOffset + 8)) +
                            *(float *)(object + 0x84) * floatValue2 +
                            *(float *)(object + 0x7c) * (float)*doublePtr13);
        localVar_a68 = (double)(*(float *)(object + 0x8c) *
                             (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_a48 + entryOffset + 8)) +
                            *(float *)(object + 0x90) * floatValue2 +
                            *(float *)(object + 0x88) * (float)*doublePtr13);
        doublePtr12 = &localVar_a78;
        doublePtr16 = doublePtr13;
        for (entryOffset = 6; entryOffset != 0; entryOffset = entryOffset + -1) {
          *(uint32_t *)doublePtr16 = *(uint32_t *)doublePtr12;
          doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
          doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
        }
        *doublePtr13 = *(double *)(object + 0x20) + *doublePtr13;
        *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_a48 + (int32_t)localVar_a98 + 8)) =
             *(double *)(object + 0x28) + *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_a48 + (int32_t)localVar_a98 + 8));
        doubleValue4 = *(double *)(object + 0x30) + *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_a48 + (int32_t)localVar_a98 + 0x10));
        *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_a48 + (int32_t)localVar_a98 + 0x10)) = doubleValue4;
        entryOffset = (int32_t)localVar_a98 + 0x18;
        *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_a48 + (int32_t)localVar_a98 + 0x10)) = (double)*localVar_a94 + doubleValue4 + 4096.0;
        uintPtr15 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_888 + (int32_t)localVar_a98));
        for (entryOffset2 = 6; entryOffset2 != 0; entryOffset2 = entryOffset2 + -1) {
          *uintPtr15 = *(uint32_t *)doublePtr13;
          doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
          uintPtr15 = uintPtr15 + 1;
        }
        *(double *)(uintptr_t)(int64_t)(((int32_t)adStack_878 + (int32_t)localVar_a98)) =
             (double)(((float)*(double *)(uintptr_t)(int64_t)(((int32_t)adStack_878 + (int32_t)localVar_a98)) - (floatValue1 + 2048.0)) -
                     4096.0);
        *(uint8_t *)(entryOffset3 + 0x1d4) = 0;
        *localVar_a84 = localVar_a88;
        localVar_a90 = localVar_a90 + 1;
        localVar_a84 = localVar_a84 + 1;
        localVar_a98 = (float)entryOffset;
      }
      if (*(char *)localVar_a9c == '\0') {
        *(uint8_t *)(uintptr_t)(int64_t)((object + 0x1d4 + (int32_t)floatValue3 * 0x38)) = 1;
      }
      localVar_a9c = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_a9c + 0x1c));
      localVar_a88 = localVar_a88 + 1;
      localVar_a94 = localVar_a94 + 5;
    } while (localVar_a88 < *(int32_t *)(intValue11 + 0x118));
    entryOffset3 = localVar_a90;
  }
  localVar_a4c = object;
  world = Game_GetWorld(localVar_708,localVar_a48,localVar_888,entryOffset3,0xc,localVar_a50,0xffffffff);
  Coll_Lines(world);
  if (entryOffset3 < 1) {
    return;
  }
  localVar_a9c = localVar_6a8;
  localVar_a94 = (float *)localVar_8c8;
  localVar_a88 = entryOffset3;
  do {
    localVar_a98 = 0.0;
    entryOffset3 = (int32_t)*localVar_a94;
    floatValue3 = *(float *)(intValue11 + 0x128 + entryOffset3 * 0x14);
    byteValue5 = false;
    entryOffset = *(int32_t *)(intValue11 + entryOffset3 * 0x14 + 0x124);
    byteValue6 = false;
    localVar_a58 = entryOffset;
    if (*(int32_t *)(localVar_a9c + -1) != 0) {
      if (4096.0 <= *localVar_a9c) {
        if ((*localVar_a9c <= 4096.0) || (floatValue3 + 4096.0 <= (float)*localVar_a9c)) goto label_0042f2c9;
        localVar_a98 = (floatValue3 + 4096.0) - (float)*localVar_a9c;
      }
      else {
        byteValue5 = true;
        byteValue7 = true;
        localVar_a98 = floatValue3;
        if (localVar_a60 < 4096.0 - *localVar_a9c) {
          localVar_a60 = 4096.0 - *localVar_a9c;
        }
      }
      byteValue6 = true;
      localVar_a78 = 0.0;
      floatValue3 = (localVar_a98 / floatValue3) * *(float *)(intValue11 + (entryOffset3 * 5 + 0x4b) * 4) *
              *(float *)(localVar_a54 + 8) * 44.600887;
      if (byteValue5) {
        floatValue3 = (float)(((long double)2.0 - (long double)*localVar_a9c * (long double)0.000244140625) *
                       (long double)floatValue3);
      }
      localVar_a70 = (double)((uint64_t)(((uint64_t)(*(uint32_t *)(object + 0x1c8 + entryOffset * 0x38)) << 32) | ((uint64_t)(floatValue3) & 0xFFFFFFFFULL)));
      localVar_a68 = *(double *)(object + entryOffset * 0x38 + 0x1cc);
      Body_AddForce((Body *)(uintptr_t)(object + 0xf0), (BodyForce *)(uintptr_t)(&localVar_a78));
    }
label_0042f2c9:
    floatValue3 = *(float *)(object + 0x1f0 + entryOffset * 0x38) - localVar_a98;
    entryOffset = object + entryOffset * 0x38;
    if (floatValue3 < 0.0) {
      floatValue3 = -floatValue3;
    }
    if (0.001 < floatValue3) {
      if (localVar_a98 <= *(float *)(entryOffset + 0x1f0)) {
        localVar_a98 = localVar_a98 * 0.95 + *(float *)(entryOffset + 0x1f0) * 0.05;
      }
      *(float *)(entryOffset + 0x1f0) = localVar_a98;
    }
    entryOffset2 = object + entryOffset3 * 0x1c;
    *(bool *)(entryOffset2 + 0x75d) = byteValue6;
    *(bool *)(entryOffset + 0x1d6) = byteValue6;
    if (byteValue6) {
      *(uint32_t *)(entryOffset2 + 0x760) = *(uint32_t *)(localVar_a9c + -5);
      *(uint32_t *)(entryOffset2 + 0x764) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_a9c + -0x24));
      *(uint32_t *)(entryOffset2 + 0x768) = *(uint32_t *)(localVar_a9c + -4);
      if (((*(float *)(entryOffset2 + 0x760) != 0.0) || (*(float *)(entryOffset2 + 0x764) != 0.0)) ||
         (*(float *)(entryOffset2 + 0x768) != 0.0)) {
        floatValue3 = 1.0 / SQRT(*(float *)(entryOffset2 + 0x768) * *(float *)(entryOffset2 + 0x768) +
                           *(float *)(entryOffset2 + 0x764) * *(float *)(entryOffset2 + 0x764) +
                           *(float *)(entryOffset2 + 0x760) * *(float *)(entryOffset2 + 0x760));
        *(float *)(entryOffset2 + 0x760) = *(float *)(entryOffset2 + 0x760) * floatValue3;
        *(float *)(entryOffset2 + 0x764) = *(float *)(entryOffset2 + 0x764) * floatValue3;
        *(float *)(entryOffset2 + 0x768) = *(float *)(entryOffset2 + 0x768) * floatValue3;
      }
      *(uint32_t *)(entryOffset2 + 0x76c) = *(uint32_t *)(entryOffset + 0x1c8);
      *(uint32_t *)(entryOffset2 + 0x770) = *(uint32_t *)(entryOffset + 0x1cc);
      *(uint32_t *)(entryOffset2 + 0x774) = *(uint32_t *)(entryOffset + 0x1d0);
      *(float *)(entryOffset2 + 0x774) = *(float *)(entryOffset2 + 0x774) + 1638.4;
      *(uint32_t *)(object + 0x1b8) = 1;
      Car_UpdateWheel((Car *)(uintptr_t)(object), (int)(entryOffset3), (int)(localVar_a58));
    }
    localVar_a94 = localVar_a94 + 1;
    localVar_a9c = localVar_a9c + 0xe;
    localVar_a88 = localVar_a88 + -1;
    if (localVar_a88 == 0) {
      if (byteValue7) {
        uintPtr15 = (uint32_t *)(object + 0x20);
        doublePtr13 = &localVar_a78;
        for (intValue11 = 6; intValue11 != 0; intValue11 = intValue11 + -1) {
          *(uint32_t *)doublePtr13 = *uintPtr15;
          uintPtr15 = uintPtr15 + 1;
          doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
        }
        localVar_a68 = localVar_a68 + localVar_a60;
        if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
          floatValue3 = *(float *)(object + 0xa0);
        }
        else {
          floatValue3 = *(float *)(object + 0x9c);
        }
        if (*(float *)(object + 0x98) <= floatValue3) {
          if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
            floatValue3 = *(float *)(object + 0xa0);
          }
          else {
            floatValue3 = *(float *)(object + 0x9c);
          }
        }
        else {
          floatValue3 = *(float *)(object + 0x98);
        }
        radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
        world = Game_GetWorld(object,&localVar_a78,(float)(radius * (long double)floatValue3));
        DynCube_Move(world);
        return;
      }
      return;
    }
  } while( true );

}
