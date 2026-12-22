/*
 * Project I.G.I. (2000) - decompiled function 0045D5B0
 *
 * Name      : Soldier_GetDeathVelocity
 * Module    : human
 * Signature : void Soldier_GetDeathVelocity(double * doublePtr, Human * human2, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Soldier_GetDeathVelocity(double * doublePtr, Human * human2, int intValue, int intValue2)
{
  double * out = (double *)igi_ptr((uintptr_t)(doublePtr));
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t model = (uint32_t)(intValue);
  uint32_t anim = (uint32_t)(intValue2);
  float floatValue1;
  char zero;
  int32_t posKeyCount;
  uint32_t event8;
  int32_t intValue5;
  double * doublePtr6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  double * doublePtr9;
  long double lengthSeconds;
  long double floatValue11;
  int32_t localVar_678;
  int32_t localVar_674;
  float localVar_670;
  float localVar_66c;
  float localVar_668;
  float localVar_664;
  int32_t localVar_660;
  double localVar_65c;
  double localVar_654;
  double localVar_64c;
  float localVar_644;
  double localVar_640;
  double localVar_638;
  double localVar_630;
  int32_t localVar_628;
  float localVar_624;
  float localVar_620;
  float localVar_61c;
  double localVar_618;
  double localVar_610;
  double localVar_608;
  float localVar_600;
  float localVar_5fc;
  float localVar_5f8;
  float localVar_5f4;
  float localVar_5f0;
  float localVar_5ec;
  float localVar_5e8;
  float localVar_5e4;
  float localVar_5e0;
  float localVar_5d8;
  float localVar_5d4;
  float localVar_5d0;
  float localVar_5cc;
  float localVar_5c8;
  float localVar_5c4;
  float localVar_5c0;
  float localVar_5bc;
  float localVar_5b8;
  uint8_t localVar_5b0 [4];
  int32_t localVar_5ac;
  double localVar_5a8 [27];
  double localVar_4d0 [27];
  uint8_t localVar_3f8 [8];
  double adStack_3f0 [11];
  double localVar_398 [114];

  localVar_674 = -1;
  Anim_GetPosKey(&localVar_624,0,human + 0x68,anim,0);
  localVar_61c = 0.0;
  posKeyCount = Anim_GetPosKeyCount((int)(model), (int)(anim));
  Anim_GetPosKey(&localVar_66c,0,human + 0x68,anim,posKeyCount + -1);
  localVar_66c = localVar_66c - localVar_624;
  localVar_668 = localVar_668 - localVar_620;
  floatValue1 = -localVar_61c;
  localVar_664 = SQRT(localVar_668 * localVar_668 + localVar_66c * localVar_66c + floatValue1 * floatValue1);
  if (0.0 < localVar_664) {
    localVar_664 = (localVar_664 + 4096.0) / localVar_664;
    localVar_66c = localVar_664 * localVar_66c;
    localVar_668 = localVar_664 * localVar_668;
    localVar_664 = localVar_664 * floatValue1;
    localVar_644 = SQRT(localVar_668 * localVar_668 + localVar_66c * localVar_66c + localVar_664 * localVar_664);
    localVar_65c = (double)localVar_66c;
    localVar_654 = (double)localVar_668;
    localVar_64c = (double)localVar_664;
    Matrix_SetRotZ((Matrix *)(uintptr_t)(&localVar_5d8), (float)(*(uint32_t *)(human + 0x50c)));
    localVar_670 = -3276.8;
    localVar_628 = 0;
    localVar_640 = (double)(localVar_5d8 * (float)localVar_65c +
                        localVar_5d4 * (float)localVar_654 + localVar_5d0 * (float)localVar_64c);
    localVar_638 = (double)(localVar_5cc * (float)localVar_65c +
                        localVar_5c8 * (float)localVar_654 + localVar_5c4 * (float)localVar_64c);
    localVar_630 = (double)(localVar_5c0 * (float)localVar_65c +
                        localVar_5bc * (float)localVar_654 + localVar_5b8 * (float)localVar_64c);
    doublePtr6 = &localVar_640;
    doublePtr9 = &localVar_65c;
    for (posKeyCount = 6; posKeyCount != 0; posKeyCount = posKeyCount + -1) {
      *(uint32_t *)doublePtr9 = *(uint32_t *)doublePtr6;
      doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    }
    localVar_678 = 3;
    do {
      localVar_660 = -1;
      posKeyCount = localVar_628;
      localVar_628 = localVar_628 + 0x48;
      do {
        Matrix_SetRotZ((Matrix *)(uintptr_t)(&localVar_600), (float)((float)localVar_660 * 22.0 * 0.017453292));
        doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)localVar_5a8 + posKeyCount));
        uintPtr7 = (uint32_t *)(human + 0x20);
        uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)localVar_4d0 + posKeyCount));
        for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
          *uintPtr8 = *uintPtr7;
          uintPtr7 = uintPtr7 + 1;
          uintPtr8 = uintPtr8 + 1;
        }
        localVar_610 = (double)(localVar_5f4 * (float)localVar_640 +
                            localVar_5f0 * (float)localVar_638 + localVar_5ec * (float)localVar_630);
        uintPtr7 = (uint32_t *)(human + 0x20);
        doublePtr9 = doublePtr6;
        for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
          *(uint32_t *)doublePtr9 = *uintPtr7;
          uintPtr7 = uintPtr7 + 1;
          doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
        }
        floatValue1 = localVar_5e8 * (float)localVar_640 +
                localVar_5e4 * (float)localVar_638 + localVar_5e0 * (float)localVar_630;
        localVar_608 = (double)floatValue1;
        *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_4d0 + posKeyCount + 0x10)) =
             (double)(localVar_670 + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_4d0 + posKeyCount + 0x10)));
        *doublePtr6 = (double)(localVar_600 * (float)localVar_640 +
                           localVar_5fc * (float)localVar_638 + localVar_5f8 * (float)localVar_630 +
                          (float)*doublePtr6);
        localVar_660 = localVar_660 + 1;
        *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_5a8 + posKeyCount + 8)) =
             localVar_610 + *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_5a8 + posKeyCount + 8));
        *(double *)(uintptr_t)(int64_t)(((int32_t)localVar_5a8 + posKeyCount + 0x10)) =
             (double)(localVar_670 + (float)*(double *)(uintptr_t)(int64_t)(((int32_t)localVar_5a8 + posKeyCount + 0x10)) + floatValue1);
        posKeyCount = posKeyCount + 0x18;
      } while (localVar_660 < 2);
      localVar_670 = localVar_670 + 1638.4;
      localVar_678 = localVar_678 + -1;
    } while (localVar_678 != 0);
    localVar_5ac = human;
    event8 = Game_GetEvent8(localVar_5b0,0xffffffff);
    event8 = Game_GetWorld(localVar_3f8,localVar_4d0,localVar_5a8,9,event8);
    Coll_Lines(event8);
    posKeyCount = 0;
    doublePtr6 = localVar_398;
    do {
      if ((*(int32_t *)(doublePtr6 + -1) != 0) &&
         ((localVar_674 == -1 || (*doublePtr6 < localVar_398[localVar_674 * 0xe])))) {
        localVar_674 = posKeyCount;
      }
      posKeyCount = posKeyCount + 1;
      doublePtr6 = doublePtr6 + 0xe;
    } while (posKeyCount < 9);
    if (-1 < localVar_674) {
      localVar_608 = (double)((uint64_t)localVar_608 & 0xffffffff00000000);
      localVar_608 = 0.0;
      localVar_618 = localVar_4d0[localVar_674 * 3] - adStack_3f0[localVar_674 * 0xe];
      localVar_610 = localVar_4d0[localVar_674 * 3 + 1] - adStack_3f0[localVar_674 * 0xe + 1];
      lengthSeconds = (long double)Anim_GetLengthSeconds(model,anim);
      zero = Vec3d_IsZero(&localVar_618);
      if (zero != '\0') {
        floatValue1 = 1.0 / (float)(lengthSeconds * (long double)30.0);
        doublePtr6 = &localVar_640;
        doublePtr9 = out;
        for (posKeyCount = 6; posKeyCount != 0; posKeyCount = posKeyCount + -1) {
          *(uint32_t *)doublePtr9 = *(uint32_t *)doublePtr6;
          doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
          doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
        }
        *out = (double)-(floatValue1 * (float)*out);
        out[1] = (double)-(floatValue1 * (float)out[1]);
        out[2] = (double)-(floatValue1 * (float)out[2]);
        return;
      }
      floatValue11 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_618));
      if (floatValue11 <= (long double)localVar_644) {
        floatValue11 = (long double)1.0 - floatValue11 / (long double)localVar_644;
        localVar_65c = (double)(floatValue11 * (long double)localVar_640);
        localVar_654 = (double)(floatValue11 * (long double)localVar_654);
        localVar_64c = (double)(floatValue11 * (long double)localVar_64c);
        floatValue1 = 1.0 / (float)(lengthSeconds * (long double)30.0);
        doublePtr6 = &localVar_65c;
        doublePtr9 = out;
        for (posKeyCount = 6; posKeyCount != 0; posKeyCount = posKeyCount + -1) {
          *(uint32_t *)doublePtr9 = *(uint32_t *)doublePtr6;
          doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
          doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
        }
        *out = (double)-(floatValue1 * (float)*out);
        out[1] = (double)-(floatValue1 * (float)out[1]);
        out[2] = (double)-(floatValue1 * (float)out[2]);
        return;
      }
    }
  }
  *(uint32_t *)out = 0;
  *(uint32_t *)(out + 1) = 0;
  *(uint32_t *)(out + 2) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)out + 4)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)out + 0xc)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)out + 0x14)) = 0;
  return;

}
