/*
 * Project I.G.I. (2000) - decompiled function 0047ED50
 *
 * Name      : Fragment_Smoke
 * Module    : misc
 * Signature : void Fragment_Smoke(Fragment * fragment)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Fragment_Smoke(Fragment * fragment)
{
  int32_t filePtr = (int32_t)igi_guest_addr((const void *)(fragment));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double doubleValue4;
  float floatValue5;
  double doubleValue6;
  uint32_t random;
  uint32_t random2;
  int32_t intValue9;
  uint32_t * uintPtr10;
  double * doublePtr11;
  long double floatValue12;
  long double floatValue13;
  double localVar_58;
  uint32_t localVar_50;
  uint32_t localVar_44;
  uint32_t localVar_40;
  uint32_t localVar_3c;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  floatValue1 = *(float *)(filePtr + 0x110) * 27.0;
  localVar_44 = 0;
  localVar_40 = 0;
  localVar_3c = 0;
  floatValue5 = (float)*(int32_t *)(filePtr + 0x100) * 0.5;
  localVar_50 = (uint32_t)(int64_t)ROUND(floatValue1 * 0.1);
  random2 = localVar_50;
  random = Game_GetRandom();
  floatValue12 = (long double)Random_Float((Random *)(uintptr_t)(random));
  localVar_50 = (uint32_t)(int64_t)ROUND((floatValue12 * (long double)0.2 + (long double)0.8) * (long double)floatValue1);
  if (*(int32_t *)(filePtr + 0x104) == 2) {
    intValue9 = *(int32_t *)(filePtr + 0xfc);
    if (floatValue5 < (float)intValue9) {
      random = Game_GetRandom();
      floatValue12 = (long double)Random_Float((Random *)(uintptr_t)(random));
      random = Game_GetRandom();
      floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(random));
      random = Game_GetRandom();
      floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(random));
      Particle2D_Add((Particle2DTask *)(uintptr_t)((Particle2DTask *)(*(uint32_t *)(filePtr + 0x108))), (const Vec3d *)(uintptr_t)((const Vec3d *)(filePtr + 0x20)), (const float *)(uintptr_t)((const float *)(&localVar_44)), (float)((float)((float)(floatValue12 * (long double)((((float)intValue9 - floatValue5) * 0.2) / floatValue5)))), (float)((float)((float)(((long double)0.5 - floatValue13) * (long double)0.006283186))), (float)((float)0), (float)((float)0), (int)((int)0), (int)((int)0));
    }
    intValue9 = *(int32_t *)(filePtr + 0xfc);
    if ((float)intValue9 < floatValue5 * 1.5) {
      random = Game_GetRandom();
      floatValue12 = (long double)Random_Float((Random *)(uintptr_t)(random));
      random2 = Game_GetRandom();
      floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(random2));
      random2 = Game_GetRandom();
      floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(random2));
      Particle2D_Add((Particle2DTask *)(uintptr_t)((Particle2DTask *)(*(uint32_t *)(filePtr + 0x10c))), (const Vec3d *)(uintptr_t)((const Vec3d *)(filePtr + 0x20)), (const float *)(uintptr_t)((const float *)(&localVar_44)), (float)((float)((float)(floatValue12 * (long double)(((float)intValue9 / (floatValue5 * 1.5)) * 0.2)))), (float)((float)((float)(((long double)0.5 - floatValue13) * (long double)0.006283186))), (float)((float)0), (float)((float)0), (int)((int)0), (int)((int)0));
      return;
    }
  }
  else if ((*(int32_t *)(filePtr + 0x104) == 1) && (floatValue5 < (float)*(int32_t *)(filePtr + 0xfc))) {
    doubleValue6 = (double)*(float *)(filePtr + 0x110) * 4096.0;
    localVar_58 = 0.0;
    doubleValue4 = (double)SQRT(*(float *)(filePtr + 0xf8) * *(float *)(filePtr + 0xf8) +
                         *(float *)(filePtr + 0xf4) * *(float *)(filePtr + 0xf4) +
                         *(float *)(filePtr + 0xf0) * *(float *)(filePtr + 0xf0));
    if (doubleValue4 <= doubleValue6) {
      doubleValue6 = doubleValue4;
    }
    else {
      doubleValue6 = doubleValue4 / doubleValue6;
    }
    floatValue1 = *(float *)(filePtr + 0xf0);
    floatValue2 = *(float *)(filePtr + 0xf4);
    floatValue3 = *(float *)(filePtr + 0xf8);
    uintPtr10 = (uint32_t *)(filePtr + 0x20);
    doublePtr11 = &localVar_20;
    for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
      *(uint32_t *)doublePtr11 = *uintPtr10;
      uintPtr10 = uintPtr10 + 1;
      doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
    }
    localVar_38 = (double)floatValue1 * doubleValue6;
    localVar_30 = (double)floatValue2 * doubleValue6;
    localVar_28 = (double)floatValue3 * doubleValue6;
    if (0.0 < doubleValue4) {
      do {
        intValue9 = *(int32_t *)(filePtr + 0xfc);
        random = Game_GetRandom();
        floatValue12 = (long double)Random_Float((Random *)(uintptr_t)(random));
        random = Game_GetRandom();
        floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(random));
        random = Game_GetRandom();
        floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(random));
        Particle2D_Add((Particle2DTask *)(uintptr_t)((Particle2DTask *)(*(uint32_t *)(filePtr + 0x10c))), (const Vec3d *)(uintptr_t)((const Vec3d *)(&localVar_20)), (const float *)(uintptr_t)((const float *)(&localVar_44)), (float)((float)((float)(floatValue12 * (long double)((((float)intValue9 - floatValue5) * 0.2) / floatValue5)))), (float)((float)((float)(((long double)0.5 - floatValue13) * (long double)0.006283186))), (float)((float)0), (float)((float)0), (int)((int)0), (int)((int)0));
        localVar_20 = localVar_20 + localVar_38;
        localVar_18 = localVar_18 + localVar_30;
        localVar_10 = localVar_10 + localVar_28;
        localVar_58 = doubleValue6 + localVar_58;
      } while (localVar_58 < doubleValue4);
      return;
    }
  }
  return;

}
