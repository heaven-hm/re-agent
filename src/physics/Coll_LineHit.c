/*
 * Project I.G.I. (2000) - decompiled function 004CC810
 *
 * Name      : Coll_LineHit
 * Module    : physics
 * Signature : uint32_t Coll_LineHit(uint32_t param1, uint32_t * param2, uint32_t param3, double * param4, double * param5, uint32_t param6, int32_t param7, int32_t param8, int32_t param9, double param10, double param11, double param12, int32_t param13, uint32_t * param14, int32_t * param15, int32_t param16, double param17, double * param18, double param19, int32_t param20, uint32_t param21, double param22, double param23, double param24, int32_t param25, int32_t param26, int32_t param27, uint32_t param28, int32_t param29, int32_t param30, int32_t param31, int32_t param32, int32_t param33, uint32_t param34, uint32_t param35, int32_t param36, uint32_t param37, int32_t param38, int32_t param39, int32_t param40, int32_t param41, uint32_t param42, uint32_t param43, double param44, double param45, double param46, double param47, double param48, double param49, uint32_t param50, uint32_t param51, uint32_t param52, double param53, uint32_t param54, uint32_t param55, double param56, double param57, double param58)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_LineHit(uint32_t param1, uint32_t * param2, uint32_t param3, double * param4, double * param5, uint32_t param6, int32_t param7, int32_t param8, int32_t param9, double param10, double param11, double param12, int32_t param13, uint32_t * param14, int32_t * param15, int32_t param16, double param17, double * param18, double param19, int32_t param20, uint32_t param21, double param22, double param23, double param24, int32_t param25, int32_t param26, int32_t param27, uint32_t param28, int32_t param29, int32_t param30, int32_t param31, int32_t param32, int32_t param33, uint32_t param34, uint32_t param35, int32_t param36, uint32_t param37, int32_t param38, int32_t param39, int32_t param40, int32_t param41, uint32_t param42, uint32_t param43, double param44, double param45, double param46, double param47, double param48, double param49, uint32_t param50, uint32_t param51, uint32_t param52, double param53, uint32_t param54, uint32_t param55, double param56, double param57, double param58)
{
  uint32_t register0x00000010;
  float floatValue1;
  double doubleValue2;
  uint8_t byteValue3;
  uint8_t byteValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  uint32_t uintValue8;
  int32_t intValue9;
  uint32_t * uintPtr10;
  uint32_t uintValue11;
  uint32_t uintValue12;
  int32_t intValue13;
  int32_t intValue14;
  uint32_t uintValue15;
  uint32_t * uintPtr16;
  uint32_t * uintPtr17;
  uint32_t * uintPtr18;
  uint32_t * uintPtr19;
  long double floatValue20;
  float floatValue21;
  double inStack00000130;
  double inStack00000138;
  double inStack00000140;
  double inStack00000148;
  double inStack00000150;
  uint32_t inStack00000158;
  uint32_t uStack00000164;
  uint32_t uStack0000017c;
  uint32_t uStack0000019c;
  float afStack_7ffffffc [536870906];
  float stackFloat_8;

  Unresolved_004A54A0();
  intValue9 = param2[7];
  param16 = intValue9;
  Coll_SaveMods();
  param3 = 0;
  if (*param5 <= *param4) {
    doubleValue2 = *param5;
  }
  else {
    doubleValue2 = *param4;
  }
  param31 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(intValue9 + 0xde0);
  if (param5[1] <= param4[1]) {
    doubleValue2 = param5[1];
  }
  else {
    doubleValue2 = param4[1];
  }
  param32 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(intValue9 + 0xde4);
  if (param5[2] <= param4[2]) {
    doubleValue2 = param5[2];
  }
  else {
    doubleValue2 = param4[2];
  }
  param33 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(intValue9 + 0xde8);
  if (*param4 <= *param5) {
    doubleValue2 = *param5;
  }
  else {
    doubleValue2 = *param4;
  }
  param25 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(intValue9 + 0xde0);
  if (param4[1] <= param5[1]) {
    doubleValue2 = param5[1];
  }
  else {
    doubleValue2 = param4[1];
  }
  param26 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(intValue9 + 0xde4);
  if (param4[2] <= param5[2]) {
    doubleValue2 = param5[2];
  }
  else {
    doubleValue2 = param4[2];
  }
  param27 = (int32_t)(int64_t)ROUND(doubleValue2) + *(int32_t *)(intValue9 + 0xde8);
  floatValue1 = (float)((long double)*param5 - (long double)*param4);
  param10 = floatValue1;
  floatValue21 = (float)((long double)param5[1] - (long double)param4[1]);
  param11 = floatValue21;
  param12 = (float)((long double)param5[2] - (long double)param4[2]);
  if (floatValue1 < 0.0) {
    floatValue1 = -floatValue1;
  }
  if (floatValue21 < 0.0) {
    floatValue21 = -floatValue21;
  }
  if (0.0 <= param12) {
    param1 = param12;
  }
  else {
    param1 = -param12;
  }
  if ((floatValue1 <= floatValue21) || (floatValue1 <= param1)) {
    if (floatValue21 <= param1) {
      intValue9 = 2;
      param7 = 2;
      if (floatValue21 < floatValue1) {
        param9 = 1;
        param8 = 0;
        goto label_004cca63;
      }
      param8 = 1;
    }
    else {
      intValue9 = 1;
      param7 = 1;
      if (param1 < floatValue1) {
        param9 = 2;
        param8 = 0;
        goto label_004cca63;
      }
      param8 = 2;
    }
    param9 = 0;
  }
  else {
    intValue9 = 0;
    param7 = 0;
    if (floatValue21 <= param1) {
      param9 = 1;
      param8 = 2;
    }
    else {
      param9 = 2;
      param8 = 1;
    }
  }
label_004cca63:
  param1 = (float)(uint32_t)(0.0 < param12);
  param17 = afStack_7ffffffc[intValue9 + 0x1ffffffe];
  param19 = afStack_7ffffffc[param9 + 0x1ffffffe];
  uintValue5 = 0;
  intValue9 = param9;
  uintPtr10 = &uStack0000017c;
  while( true ) {
    uintValue15 = (int32_t)uintValue5 >> 2;
    uintValue11 = (int32_t)uintValue5 >> 1;
    uintValue12 = uintValue5 & 1;
    uintValue5 = uintValue5 + 1;
    *uintPtr10 = (uintValue15 & 1 ^ (uint32_t)param19) << (sbyte)intValue9 |
               (uintValue11 & 1 ^ (uint32_t)afStack_7ffffffc[param8 + 0x1ffffffe]) << (sbyte)param8 |
               (uintValue12 ^ (uint32_t)param17) << (sbyte)param7;
    if (7 < (int32_t)uintValue5) break;
    intValue9 = param9;
    uintPtr10 = uintPtr10 + 1;
  }
  uintPtr10 = (uint32_t *)((int32_t)register0x00000010 + 0x39c);
  uintPtr17 = (uint32_t *)((int32_t)register0x00000010 + 0x39c);
  for (intValue9 = 9; intValue9 != 0; intValue9 = intValue9 + -1) {
    *uintPtr17 = *param2;
    param2 = param2 + 1;
    uintPtr17 = uintPtr17 + 1;
  }
  uStack0000019c = 1;
  param2 = uintPtr10;
  do {
    if ((int32_t)(0x1e - uintPtr10[1]) < 0x10) {
      uintValue5 = uintPtr10[8];
      if ((&uStack0000019c)[param3] == 0) {
        if (((globalData_00b97d20 != 0) && (uintValue5 != 0)) && ((*(uint8_t *)(uintValue5 + 0x39) & 1) != 0)) {
          intValue9 = *(int32_t *)(uintValue5 + 0x2c);
          do {
            if ((*(uint8_t *)(intValue9 + 0x5d) & 1) != 0) {
              (**(CodePointer **)(&globalData_00a9cae0 + (uint32_t)*(uint16_t *)(intValue9 + 0x1c) * 4))();
            }
            intValue9 = *(int32_t *)(intValue9 + 0x58);
          } while (intValue9 != 0);
        }
        uintPtr10 = uintPtr10 + -9;
        param3 = param3 + -1;
        param2 = uintPtr10;
      }
      else {
        if (((globalData_00b97d20 != 0) && (uintValue5 != 0)) && ((*(uint8_t *)(uintValue5 + 0x38) & 0x80) != 0)) {
          intValue9 = *(int32_t *)(uintValue5 + 0x2c);
          do {
            if ((*(uint8_t *)(intValue9 + 0x5c) & 0x80) != 0) {
              (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(intValue9 + 0x1c) * 4))();
            }
            intValue9 = *(int32_t *)(intValue9 + 0x58);
          } while (intValue9 != 0);
        }
        (&uStack0000019c)[param3] = 0;
        uintPtr16 = uintPtr10;
        uintPtr18 = &param35;
        for (intValue9 = 9; intValue9 != 0; intValue9 = intValue9 + -1) {
          *uintPtr18 = *uintPtr16;
          uintPtr16 = uintPtr16 + 1;
          uintPtr18 = uintPtr18 + 1;
        }
        param14 = &uStack0000017c;
        param4 = (double *)0x8;
        byteValue3 = *(uint8_t *)(param41 + 0x18);
        param34 = (uint32_t)byteValue3;
        do {
          param21 = *param14;
          param20 = *(int32_t *)(&globalData_00548060 + (param21 + param37 * 8) * 4);
          if (((uint32_t)byteValue3 & 1 << ((uint8_t)param20 & 0x1f)) != 0) {
            param28 = (uint32_t)*(uint16_t *)(param41 + param20 * 2) * 0x20 + *(int32_t *)(param42 + 0xc);
            uintValue12 = param35 >> 1;
            inStack00000158 = ((param21 & 1) * 2 + -1) * uintValue12 + param38;
            uintValue15 = ((param21 & 2) - 1) * uintValue12 + param39;
            uintValue11 = (((int32_t)param21 >> 1 & 2U) - 1) * uintValue12 + param40;
            if (((param31 <= (int32_t)(inStack00000158 + uintValue12)) &&
                ((int32_t)(inStack00000158 - uintValue12) <= param25)) &&
               ((param32 <= (int32_t)(uintValue15 + uintValue12) &&
                ((((int32_t)(uintValue15 - uintValue12) <= param26 &&
                  (param33 <= (int32_t)(uintValue11 + 0x4001 + uintValue12))) &&
                 ((int32_t)((uintValue11 - uintValue12) + -0x4001) <= param27)))))) {
              param18 = (double *)(uintptr_t)(int64_t)((float)uintValue12);
              param19 = igi_pointer_float(param18) + 16385.0;
              intValue9 = inStack00000158 - *(int32_t *)(param16 + 0xde0);
              intValue13 = uintValue15 - *(int32_t *)(param16 + 0xde4);
              param22 = (double)intValue9;
              intValue14 = uintValue11 - *(int32_t *)(param16 + 0xde8);
              param15 = &param7;
              param23 = (double)intValue13;
              stackFloat_8 = 0.0;
              param24 = (double)intValue14;
              param47 = (double)((float)intValue9 - igi_pointer_float(param18));
              param48 = (double)((float)intValue13 - igi_pointer_float(param18));
              param49 = (double)((float)intValue14 - param19);
              param44 = (double)(igi_pointer_float(param18) + (float)intValue9);
              param45 = (double)(igi_pointer_float(param18) + (float)intValue13);
              param46 = (double)(param19 + (float)intValue14);
              do {
                if (*param15 == 0) {
                  doubleValue2 = (double)uintValue12;
                  if (param10 < 0.0) {
                    doubleValue2 = -doubleValue2;
                  }
                  doubleValue2 = ((doubleValue2 + (double)intValue9) - *param4) / (*param18 - *param4);
                  inStack00000130 = (param18[1] - param4[1]) * doubleValue2 + param4[1];
                  doubleValue2 = (param18[2] - param4[2]) * doubleValue2 + param4[2];
                  inStack00000138 = doubleValue2;
                  if ((param48 <= inStack00000130) && (inStack00000130 <= param45)) {
joined_r0x004cd02c:
                    if (((double)((float)intValue14 - param19) <= doubleValue2) &&
                       (doubleValue2 <= (double)(param19 + (float)intValue14))) goto label_004cd160;
                  }
                }
                else if (*param15 == 1) {
                  doubleValue2 = (double)uintValue12;
                  if (param11 < 0.0) {
                    doubleValue2 = -doubleValue2;
                  }
                  doubleValue2 = ((doubleValue2 + (double)intValue13) - param4[1]) / (param18[1] - param4[1]);
                  param53 = (*param18 - *param4) * doubleValue2 + *param4;
                  doubleValue2 = (param18[2] - param4[2]) * doubleValue2 + param4[2];
                  param56 = doubleValue2;
                  if ((param47 <= param53) && (param53 <= param44)) goto joined_r0x004cd02c;
                }
                else {
                  param13 = uintValue12 + 0x4001;
                  if (param12 < 0.0) {
                    doubleValue2 = -(double)param13;
                  }
                  else {
                    doubleValue2 = (double)param13;
                  }
                  doubleValue2 = ((doubleValue2 + (double)intValue14) - param4[2]) / (param18[2] - param4[2]);
                  param57 = (*param18 - *param4) * doubleValue2 + *param4;
                  param58 = (param18[1] - param4[1]) * doubleValue2 + param4[1];
                  if ((((param47 <= param57) && (param57 <= param44)) && (param48 <= param58))
                     && (param58 <= param45)) {
label_004cd160:
                    uintPtr10 = param2 + 9;
                    param3 = param3 + 1;
                    (&uStack0000019c)[param3] = 1;
                    if ((int32_t)param37 < 4) {
                      byteValue4 = *(uint8_t *)(param41 + 0x10 + param20);
                      uintValue6 = (byteValue4 & 4) + (byteValue4 + param37 & 3);
                      uintValue8 = inStack00000158;
                    }
                    else {
                      byteValue4 = *(uint8_t *)(param41 + 0x10 + param20);
                      uintValue6 = (byteValue4 & 4 ^ param37 & 4) + (param37 - byteValue4 & 3);
                      uintValue8 = inStack00000158;
                    }
                    param2[0xb] = uintValue6;
                    param2[0xc] = uintValue8;
                    param2[10] = param36 - 1;
                    param2[0xe] = uintValue11;
                    *uintPtr10 = uintValue12;
                    param2[0xd] = uintValue15;
                    param2[0xf] = param28;
                    param2[0x10] = param42;
                    if (param3 == 0) {
                      uintValue11 = 7 - param21;
                    }
                    else {
                      uintValue11 = param21;
                    }
                    if ((globalData_00b97d20 == 0) || (uintValue5 == 0)) {
                      param2[0x11] = 0;
                      param2 = uintPtr10;
                    }
                    else {
                      param2[0x11] = *(uint32_t *)(uintValue5 + 0xc + uintValue11 * 4);
                      param2 = uintPtr10;
                    }
                    goto label_004cd129;
                  }
                }
                stackFloat_8 = (float)((int32_t)stackFloat_8 + 1);
                param15 = param15 + 1;
              } while ((int32_t)stackFloat_8 < 3);
            }
            uintPtr10 = param2;
          }
label_004cd129:
          param4 = (double *)(uintptr_t)(int64_t)(((int32_t)param4 + -1));
          param14 = param14 + 1;
        } while (param4 != (double *)0x0);
      }
    }
    else {
      uintValue5 = uintPtr10[7];
      inStack00000140 = (double)(int32_t)(uintPtr10[3] - *(int32_t *)(uintValue5 + 0xde0));
      inStack00000148 = (double)(int32_t)(uintPtr10[4] - *(int32_t *)(uintValue5 + 0xde4));
      inStack00000150 = (double)(int32_t)(uintPtr10[5] - *(int32_t *)(uintValue5 + 0xde8));
      intValue9 = Coll_LeafLineHit((const short *)(uintptr_t)((const short *)0), (const Vec3d *)(uintptr_t)((const Vec3d *)0), (const Vec3d *)(uintptr_t)((const Vec3d *)0), (const Vec3d *)(uintptr_t)((const Vec3d *)0), (Vec3d *)(uintptr_t)((Vec3d *)0), (int)((int)0), (int *)(uintptr_t)((int *)0), (int *)(uintptr_t)((int *)0), (unsigned int)((unsigned int)0), (Vec3f *)(uintptr_t)((Vec3f *)0));
      if (intValue9 != 0) {
        *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 0x38)) = param50;
        *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 0x3c)) = param51;
        *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 0x40)) = param52;
        uintPtr17 = &uStack00000164;
        uintPtr19 = (uint32_t *)((int32_t)param1 + 8);
        for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
          *uintPtr19 = *uintPtr17;
          uintPtr17 = uintPtr17 + 1;
          uintPtr19 = uintPtr19 + 1;
        }
        if (param29 == 0) {
          uintValue7 = 0;
        }
        else {
          uintValue7 = *(uint32_t *)(param16 + 0xd3c + param29 * 4);
        }
        *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 0x4c)) = uintValue7;
        if (param30 == 0) {
          uintValue7 = 0;
        }
        else {
          uintValue7 = *(uint32_t *)(param16 + 0xd3c + param30 * 4);
        }
        *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 0x50)) = uintValue7;
        floatValue20 = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)((const Vec3d *)0), (const Vec3d *)(uintptr_t)((const Vec3d *)0));
        *(double *)igi_ptr((uintptr_t)((intptr_t)param1 + 0x60)) = (double)floatValue20;
        Coll_RestoreMods();
        return 1;
      }
      uintPtr10 = uintPtr10 + -9;
      param3 = param3 + -1;
      param2 = uintPtr10;
    }
    if (uintPtr10 < (uint32_t *)((int32_t)register0x00000010 + 0x39cU)) {
      Coll_RestoreMods();
      return 0;
    }
  } while( true );
}
