/*
 * Project I.G.I. (2000) - decompiled function 00510010
 *
 * Name      : TerrainMesh_Build
 * Module    : render
 * Signature : uint32_t TerrainMesh_Build(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TerrainMesh_Build(void)
{
  float * floatPtr1;
  int64_t longValue2;
  float floatValue3;
  double doubleValue4;
  int16_t * shortPtr5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  uint8_t byteValue16;
  float floatValue17;
  float floatValue18;
  float floatValue19;
  double doubleValue20;
  double doubleValue21;
  bool byteValue22;
  float floatValue23;
  uint32_t uintValue24;
  uint32_t uintValue25;
  uint32_t * uintPtr26;
  uint8_t * uintPtr27;
  uint32_t * uintPtr28;
  float * floatPtr29;
  uint32_t * uintPtr30;
  float * floatPtr31;
  float * floatPtr32;
  float * floatPtr33;
  uint8_t byteValue34;
  int32_t intValue35;
  int32_t entryOffset;
  uint32_t uintValue37;
  uint32_t uintValue38;
  int32_t intValue39;
  uint32_t * uintPtr40;
  uint32_t * uintPtr41;
  uint32_t * uintPtr42;
  float floatValue43;
  uint32_t uintValue44;
  int32_t intValue45;
  uint32_t uintValue46;
  float floatValue47;
  float floatValue48;
  float floatValue49;
  uint8_t byteValue50;
  uint32_t uintValue51;
  uint32_t uintValue52;
  int32_t entryOffset2;
  int32_t intValue54;
  uint32_t * uintPtr55;
  float floatValue56;
  double * doublePtr57;
  uint32_t uintValue58;
  uint32_t * uintPtr59;
  uint32_t localVar_c24;
  uint32_t * localVar_c20;
  int32_t localVar_c1c;
  int32_t localVar_c14;
  uint32_t localVar_c0c;
  int32_t localVar_c04;
  int32_t localVar_bfc;
  float * localVar_bf4;
  int32_t localVar_be8;
  uint32_t localVar_bd8;
  int32_t localVar_bc0;
  int32_t localVar_bbc;
  float localVar_bb8;
  int32_t localVar_ba8;
  float localVar_ba0;
  uint32_t * localVar_b98;
  float localVar_b70;
  float localVar_b6c;
  float localVar_b5c;
  int32_t localVar_b58;
  float localVar_b54;
  float localVar_b50;
  float localVar_b4c;
  uint32_t localVar_b48;
  float localVar_b44;
  float localVar_b40;
  float localVar_b34;
  double localVar_b24;
  double localVar_b1c;
  double localVar_b14;
  int32_t localVar_b08;
  uint32_t localVar_afc;
  float localVar_af8;
  float localVar_af4;
  int32_t localVar_af0;
  float localVar_aec;
  float localVar_ae8;
  float localVar_ae4;
  int32_t localVar_ae0;
  uint32_t localVar_adc;
  uint8_t localVar_ad8 [72];
  uint32_t localVar_a90;
  uint32_t localVar_a78 [32];
  float localVar_9f8 [10];
  uint8_t localVar_9d0 [200];
  float localVar_908;
  float localVar_904 [4];
  int32_t localVar_8f4 [2];
  float localVar_8ec [570];

  uintValue25 = _globalData_0054eba4;
  uintValue24 = globalData_0054eba0;
  globalData_00c31090 = globalData_00c31090 + globalData_00b16ca4;
  localVar_a90 = 0;
  localVar_b48 = 0xffffffff;
  localVar_b98 = &globalData_00b16ce0;
  localVar_b08 = globalData_00b16ca4;
  localVar_b58 = 0;
  if (0 < globalData_00b16ca4) {
    do {
      entryOffset2 = localVar_b98[6];
      uintValue51 = localVar_b98[9];
      uintValue46 = localVar_b98[7];
      uintPtr28 = localVar_b98;
      doublePtr57 = &localVar_b24;
      for (intValue35 = 6; intValue35 != 0; intValue35 = intValue35 + -1) {
        *(uint32_t *)doublePtr57 = *uintPtr28;
        uintPtr28 = uintPtr28 + 1;
        doublePtr57 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr57 + 4));
      }
      intValue35 = localVar_b98[0xb];
      uintValue44 = uintValue46 & 1;
      localVar_c20 = (uint32_t *)(uintValue51 >> 0x10 & 0xff);
      uintValue51 = uintValue51 & 0xffff;
      if (globalData_00b12b6c + -3 < globalData_00b12b68) {
        if (globalData_00b12c48 <= globalData_00b12c4c + -3) {
          entryOffset = *(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40;
          *(int32_t *)(globalData_00b12c54 + entryOffset) = globalData_00b12c48;
          globalData_00b12c48 = globalData_00b12c48 + 1;
          *(int32_t *)(intValue35 + 0x18) = entryOffset;
          *(uint32_t *)(intValue35 + 0x14) = 1;
          goto label_005101bf;
        }
        if (globalData_00b16cc8 <= globalData_00b16ccc + -3) {
          entryOffset = *(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0;
          *(int32_t *)(globalData_00b16cd4 + entryOffset) = globalData_00b16cc8;
          globalData_00b16cc8 = globalData_00b16cc8 + 1;
          *(int32_t *)(intValue35 + 0x18) = entryOffset;
          *(uint32_t *)(intValue35 + 0x14) = 2;
          goto label_005101bf;
        }
        *(uint32_t *)(intValue35 + 0x10) = 0xffffffff;
      }
      else {
        entryOffset = *(int32_t *)(globalData_00b12b64 + globalData_00b12b68 * 4) * globalData_00b12b70 + globalData_00b12b60;
        *(int32_t *)(globalData_00b12b74 + entryOffset) = globalData_00b12b68;
        globalData_00b12b68 = globalData_00b12b68 + 1;
        *(int32_t *)(intValue35 + 0x18) = entryOffset;
        *(uint32_t *)(intValue35 + 0x14) = 0;
label_005101bf:
        shortPtr5 = (int16_t *)localVar_b98[8];
        (&globalData_00b12c60)[globalData_00b16c9c] = *(uint32_t *)(intValue35 + 0x18);
        globalData_00b16c9c = globalData_00b16c9c + 1;
        uintPtr28 = *(uint32_t **)(intValue35 + 0x18);
        uintPtr26 = (uint32_t *)((int32_t)shortPtr5 + shortPtr5[1] + 8);
        if (uintValue51 != 0xffff) {
          entryOffset = uintValue51 * 0x30;
          localVar_b44 = *(float *)(&globalData_00ba80b0 + entryOffset) * 0.00390625;
          localVar_af4 = (float)*(double *)(&globalData_00ba80b8 + entryOffset);
          localVar_af8 = (float)*(double *)(&globalData_00ba80c0 + entryOffset);
          localVar_b5c = *(float *)(&globalData_00ba80b4 + entryOffset) * 0.00390625;
          localVar_afc = *(uint32_t *)(&globalData_00ba80c8 + entryOffset);
        }
        if (entryOffset2 < 0xe) {
          localVar_c20 = (uint32_t *)0x0;
        }
        else if (localVar_c20 != (uint32_t *)0x0) {
          entryOffset = (int32_t)localVar_c20 * 0x30;
          localVar_bbc = (&globalData_00ba2058)[(int32_t)localVar_c20 * 0xc];
          localVar_b50 = (float)*(double *)(&globalData_00ba2048 + entryOffset);
          localVar_b4c = (float)*(double *)(&globalData_00ba2050 + entryOffset);
          localVar_ba0 = *(float *)(&globalData_00ba2040 + entryOffset);
          localVar_ba8 = *(int32_t *)(&globalData_00ba203c + entryOffset) + 3;
        }
        uintValue38 = localVar_b98[10];
        if (localVar_b48 != uintValue38) {
          uintPtr27 = localVar_ad8;
          localVar_bc0 = 4;
          uintValue52 = uintValue38;
          do {
            uintValue37 = uintValue52 & 0xff;
            uintValue52 = (int32_t)uintValue52 >> 8;
            if (uintValue37 == 0) {
              *(uint32_t *)(uintPtr27 + -0x18) = 0;
            }
            else {
              entryOffset = uintValue37 * 0x30;
              *(uint32_t *)(uintPtr27 + -4) = *(uint32_t *)(&globalData_00ba5050 + entryOffset);
              doubleValue4 = *(double *)(&globalData_00ba5070 + entryOffset);
              *(uint32_t *)(uintPtr27 + -8) = *(uint32_t *)(&globalData_00ba5078 + entryOffset);
              uintValue6 = (&globalData_00ba5060)[uintValue37 * 0xc];
              *(float *)(uintPtr27 + -0xc) = (float)doubleValue4;
              *(float *)(uintPtr27 + -0x10) = (float)*(double *)(&globalData_00ba5068 + entryOffset);
              uintValue7 = *(uint32_t *)(&globalData_00ba505c + entryOffset);
              *(uint32_t *)(uintPtr27 + -0x14) = uintValue6;
              *(uint32_t *)(uintPtr27 + -0x18) = uintValue7;
            }
            uintPtr27 = uintPtr27 + 0x18;
            localVar_bc0 = localVar_bc0 + -1;
            localVar_b48 = uintValue38;
          } while (localVar_bc0 != 0);
        }
        uintValue38 = (uint32_t)shortPtr5[2];
        localVar_bd8 = (int32_t)shortPtr5[3] + uintValue38;
        entryOffset = localVar_bd8 * 0x14 + uintValue38 * -8;
        uintPtr55 = localVar_b98;
        uintPtr59 = uintPtr28;
        for (intValue39 = 6; intValue39 != 0; intValue39 = intValue39 + -1) {
          *uintPtr59 = *uintPtr55;
          uintPtr55 = uintPtr55 + 1;
          uintPtr59 = uintPtr59 + 1;
        }
        uintPtr28[6] = uintValue38 << 0x10 | localVar_bd8;
        uintPtr28[7] = entryOffset2;
        floatPtr31 = (float *)(uintPtr28 + 8);
        byteValue16 = (uint8_t)entryOffset2;
        uintPtr28 = uintPtr28 + 0xc;
        intValue39 = 0;
        floatValue49 = (float)(1 << (0x1b - byteValue16 & 0x1f));
        uintPtr30 = uintPtr26;
        do {
          uintValue52 = *uintPtr30;
          localVar_c24 = ((int32_t)uintValue52 >> 0x14 & 0x3fU) - 0x18;
          intValue45 = ((int32_t)uintValue52 >> 0x1a & 0x3fU) - 0x18;
          if ((uintValue46 & 4) != 0) {
            intValue45 = -intValue45;
          }
          if (uintValue44 == 0) {
            if ((uintValue46 & 2) != 0) {
              intValue45 = -intValue45;
              localVar_c24 = -localVar_c24;
            }
            uintValue37 = localVar_c24;
          }
          else if ((uintValue46 & 2) == 0) {
            uintValue37 = intValue45;
            intValue45 = -localVar_c24;
          }
          else {
            uintValue37 = -intValue45;
            intValue45 = localVar_c24;
          }
          localVar_c24 = uintValue37;
          floatValue9 = ((float)intValue45 * floatValue49) / (float)(double)((uint64_t)(((uint64_t)(uintValue25) << 32) | ((uint64_t)(uintValue24) & 0xFFFFFFFFULL))) +
                  (float)localVar_b24;
          floatValue43 = ((float)(int32_t)localVar_c24 * floatValue49) / (float)(double)((uint64_t)(((uint64_t)(uintValue25) << 32) | ((uint64_t)(uintValue24) & 0xFFFFFFFFULL))) +
                   (float)localVar_b1c;
          floatValue3 = ((float)(int32_t)(((int32_t)uintValue52 >> 0xe & 0x3fU) - 0x18) * floatValue49) /
                  (float)(double)((uint64_t)(((uint64_t)(uintValue25) << 32) | ((uint64_t)(uintValue24) & 0xFFFFFFFFULL))) + (float)localVar_b14;
          floatValue8 = 0.0;
          byteValue50 = (uint8_t)localVar_ba8;
          if (localVar_c20 != (uint32_t *)0x0) {
            floatValue8 = (floatValue9 - localVar_b50) * localVar_ba0;
            floatValue11 = (floatValue43 - localVar_b4c) * localVar_ba0;
            localVar_c14 = (int32_t)(int64_t)ROUND(floatValue8);
            localVar_c1c = (int32_t)(int64_t)ROUND(floatValue11);
            floatValue8 = floatValue8 - (float)localVar_c14;
            intValue45 = localVar_c1c + (localVar_c1c << (byteValue50 & 0x1f));
            floatValue10 = (float)(int32_t)*(char *)(localVar_bbc + intValue45 + localVar_c14);
            intValue54 = (localVar_c1c + 1 << (byteValue50 & 0x1f)) + localVar_c1c + 1 + localVar_c14 + 1;
            floatValue12 = (float)(int32_t)*(char *)(localVar_bbc + -1 + intValue54);
            floatValue10 = ((float)(int32_t)*(char *)(intValue45 + localVar_c14 + 1 + localVar_bbc) - floatValue10) * floatValue8 +
                     floatValue10;
            floatValue8 = ((((((float)(int32_t)*(char *)(localVar_bbc + intValue54) - floatValue12) * floatValue8 + floatValue12) -
                      floatValue10) * (floatValue11 - (float)localVar_c1c) + floatValue10) - 64.0) * 256.0;
            if (0xe < entryOffset2) {
              floatValue3 = floatValue8 + floatValue3;
              floatValue8 = 0.0;
            }
          }
          uintPtr28[-1] = floatValue8;
          uintPtr30 = uintPtr30 + 1;
          uintPtr28[-2] = floatValue3;
          uintPtr28[-3] = floatValue43;
          intValue39 = intValue39 + 1;
          uintPtr28[-4] = floatValue9;
          uintPtr28 = uintPtr28 + 4;
        } while (intValue39 < (int32_t)uintValue38);
        if (localVar_bd8 != uintValue38) {
          do {
            uintValue52 = *uintPtr30;
            uintPtr28[-1] = uintValue52 & 0x3f;
            localVar_c24 = ((int32_t)uintValue52 >> 0x14 & 0x3fU) - 0x18;
            intValue45 = ((int32_t)uintValue52 >> 0x1a & 0x3fU) - 0x18;
            if ((uintValue46 & 4) != 0) {
              intValue45 = -intValue45;
            }
            if (uintValue44 == 0) {
              if ((uintValue46 & 2) != 0) {
                intValue45 = -intValue45;
                localVar_c24 = -localVar_c24;
              }
              uintValue37 = localVar_c24;
            }
            else if ((uintValue46 & 2) == 0) {
              uintValue37 = intValue45;
              intValue45 = -localVar_c24;
            }
            else {
              uintValue37 = -intValue45;
              intValue45 = localVar_c24;
            }
            localVar_c24 = uintValue37;
            floatValue9 = ((float)intValue45 * floatValue49) / (float)(double)((uint64_t)(((uint64_t)(uintValue25) << 32) | ((uint64_t)(uintValue24) & 0xFFFFFFFFULL))) +
                    (float)localVar_b24;
            floatValue43 = ((float)(int32_t)localVar_c24 * floatValue49) / (float)(double)((uint64_t)(((uint64_t)(uintValue25) << 32) | ((uint64_t)(uintValue24) & 0xFFFFFFFFULL))) +
                     (float)localVar_b1c;
            floatValue8 = ((float)(int32_t)(((int32_t)uintValue52 >> 0xe & 0x3fU) - 0x18) * floatValue49) /
                    (float)(double)((uint64_t)(((uint64_t)(uintValue25) << 32) | ((uint64_t)(uintValue24) & 0xFFFFFFFFULL))) + (float)localVar_b14;
            if (localVar_c20 != (uint32_t *)0x0) {
              floatValue3 = (floatValue9 - localVar_b50) * localVar_ba0;
              floatValue11 = (floatValue43 - localVar_b4c) * localVar_ba0;
              localVar_c14 = (int32_t)(int64_t)ROUND(floatValue3);
              localVar_c1c = (int32_t)(int64_t)ROUND(floatValue11);
              floatValue3 = floatValue3 - (float)localVar_c14;
              intValue45 = localVar_c1c + (localVar_c1c << (byteValue50 & 0x1f));
              floatValue10 = (float)(int32_t)*(char *)(localVar_bbc + intValue45 + localVar_c14);
              intValue54 = (localVar_c1c + 1 << (byteValue50 & 0x1f)) + localVar_c1c + 1 + localVar_c14 + 1;
              floatValue12 = (float)(int32_t)*(char *)(localVar_bbc + -1 + intValue54);
              floatValue10 = ((float)(int32_t)*(char *)(intValue45 + localVar_c14 + 1 + localVar_bbc) - floatValue10) * floatValue3
                       + floatValue10;
              floatValue8 = ((((((float)(int32_t)*(char *)(localVar_bbc + intValue54) - floatValue12) * floatValue3 + floatValue12) -
                        floatValue10) * (floatValue11 - (float)localVar_c1c) + floatValue10) - 64.0) * 256.0 + floatValue8;
            }
            uintPtr28[-2] = floatValue8;
            uintPtr30 = uintPtr30 + 1;
            uintPtr28[-3] = floatValue43;
            intValue39 = intValue39 + 1;
            uintPtr28[-4] = floatValue9;
            uintPtr28 = uintPtr28 + 4;
          } while (intValue39 < (int32_t)localVar_bd8);
        }
        uintPtr30 = uintPtr28 + -4;
        intValue39 = 0;
        uintValue52 = 0;
        floatPtr32 = &localVar_908;
        do {
          floatValue49 = *floatPtr31;
          floatValue8 = floatPtr31[1];
          floatValue9 = floatPtr31[2];
          uintValue37 = 0;
          uintValue58 = 0xff;
          floatPtr32[7] = (floatValue49 - localVar_af4) * localVar_b44 + localVar_b5c;
          floatPtr32[8] = (floatValue8 - localVar_af8) * localVar_b44 + localVar_b5c;
          if (localVar_af0 == 0) {
            if ((int32_t)uintValue38 <= intValue39) {
              *floatPtr32 = floatPtr31[3];
            }
          }
          else {
            uintPtr40 = &localVar_adc;
            longValue2 = (int64_t)ROUND(localVar_aec * (floatValue49 - localVar_ae8));
            localVar_be8 = (int32_t)longValue2;
            intValue45 = localVar_be8 >> 3;
            localVar_be8 = (int32_t)(int64_t)ROUND(localVar_aec * (floatValue8 - localVar_ae4));
            igi_store_subpiece8((void *)&((__typeof__((const void *)&(localVar_c24))){(const void *)&(localVar_c24)}), 0, (uint8_t)longValue2);
            byteValue50 = *(char *)(intValue45 + localVar_ae0 + (localVar_be8 << ((uint8_t)localVar_af0 & 0x1f))) >>
                     ((uint8_t)localVar_c24 & 7);
            while ((byteValue50 & 1) == 0) {
              uintPtr41 = uintPtr40 + 1;
              floatPtr33 = (float *)(uintPtr40 + 2);
              if (*uintPtr41 == 0) goto label_00510932;
              floatPtr29 = (float *)(uintPtr40 + 3);
              floatPtr1 = (float *)(uintPtr40 + 4);
              uintPtr42 = uintPtr40 + 5;
              uintPtr40 = uintPtr40 + 6;
              longValue2 = (int64_t)ROUND((floatValue49 - *floatPtr29) * *floatPtr33);
              localVar_be8 = (int32_t)longValue2;
              intValue45 = localVar_be8;
              localVar_be8 = (int32_t)(int64_t)ROUND((floatValue8 - *floatPtr1) * *floatPtr33);
              igi_store_subpiece8((void *)&((__typeof__((const void *)&(localVar_c24))){(const void *)&(localVar_c24)}), 0, (uint8_t)longValue2);
              byteValue50 = *(char *)((intValue45 >> 3) + *uintPtr42 + (localVar_be8 << ((uint8_t)*uintPtr41 & 0x1f)))
                       >> ((uint8_t)localVar_c24 & 7);
            }
            uintValue37 = *uintPtr40;
label_00510932:
            if (intValue39 < (int32_t)uintValue38) {
              uintValue58 = 0xff;
            }
            else {
              floatValue43 = floatPtr31[3];
              *floatPtr32 = floatValue43;
              uintValue58 = localVar_8f4[(int32_t)floatValue43 * 9] >> 0x10;
              if (uintValue58 == uintValue37) {
                uintValue58 = 0xff;
              }
            }
          }
          floatPtr32[1] = floatValue49 - (float)localVar_b24;
          floatPtr32[2] = floatValue8 - (float)localVar_b1c;
          uintValue52 = uintValue52 | 1 << ((uint8_t)uintValue37 & 0x1f);
          floatPtr31 = floatPtr31 + 4;
          floatPtr32[3] = floatValue9 - (float)localVar_b14;
          floatPtr32[5] = (float)(uintValue37 << 0x10 | uintValue58);
          intValue39 = intValue39 + 1;
          floatPtr32 = floatPtr32 + 9;
        } while (intValue39 < (int32_t)localVar_bd8);
        doubleValue4 = localVar_b24 + _globalData_00b12ba0;
        uintValue37 = 0;
        uintValue58 = 0;
        localVar_c24 = 0;
        localVar_a78[0] = 0;
        doubleValue20 = localVar_b1c + _globalData_00b12ba8;
        uintPtr40 = localVar_a78;
        doubleValue21 = localVar_b14 + _globalData_00b12bb0;
        if (uintValue52 != 0) {
          do {
            if ((uintValue52 & 1) != 0) {
              *uintPtr40 = uintValue37;
              uintPtr40 = uintPtr40 + 1;
              uintValue58 = uintValue58 + 1;
            }
            uintValue37 = uintValue37 + 1;
            uintValue52 = (int32_t)uintValue52 >> 1;
          } while (uintValue52 != 0);
          localVar_c24 = uintValue58;
        }
        entryOffset = entryOffset + 0x3c + ((entryOffset + 4) * localVar_c24 + localVar_bd8 * 8) * 2;
        if (0x63f < entryOffset) {
          intValue39 = *(int32_t *)(intValue35 + 0x14);
          if (intValue39 == 1) {
            if (0xc7f < entryOffset) goto label_00510a9d;
          }
          else if ((intValue39 != 2) || (7999 < entryOffset)) {
label_00510a9d:
            byteValue22 = false;
            uintPtr28 = *(uint32_t **)(intValue35 + 0x18);
            if ((intValue39 < 1) && ((entryOffset < 0xc80 && (globalData_00b12c48 < globalData_00b12c4c + -2)))) {
              uintValue52 = (int32_t)uintPtr30 - (int32_t)uintPtr28;
              uintPtr59 = (uint32_t *)
                        (*(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40);
              *(int32_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr59 + globalData_00b12c54)) = globalData_00b12c48;
              globalData_00b12c48 = globalData_00b12c48 + 1;
              *(uint32_t **)(intValue35 + 0x18) = uintPtr59;
              uintPtr55 = uintPtr28;
              for (uintValue37 = uintValue52 >> 2; uintValue37 != 0; uintValue37 = uintValue37 - 1) {
                *uintPtr59 = *uintPtr55;
                uintPtr55 = uintPtr55 + 1;
                uintPtr59 = uintPtr59 + 1;
              }
              for (uintValue37 = uintValue52 & 3; uintValue37 != 0; uintValue37 = uintValue37 - 1) {
                *(uint8_t *)uintPtr59 = *(uint8_t *)uintPtr55;
                uintPtr55 = (uint32_t *)((int32_t)uintPtr55 + 1);
                uintPtr59 = (uint32_t *)((int32_t)uintPtr59 + 1);
              }
              *(uint32_t *)(intValue35 + 0x14) = 1;
              uintPtr30 = (uint32_t *)(uintValue52 + *(int32_t *)(intValue35 + 0x18));
              *(int32_t *)(&globalData_00b12c5c + globalData_00b16c9c * 4) = *(int32_t *)(intValue35 + 0x18);
label_00510bba:
              byteValue22 = true;
            }
            else if (((intValue39 < 2) && (entryOffset < 8000)) && (globalData_00b16cc8 < globalData_00b16ccc + -2)) {
              uintValue52 = (int32_t)uintPtr30 - (int32_t)uintPtr28;
              uintPtr59 = (uint32_t *)
                        (*(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0);
              *(int32_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr59 + globalData_00b16cd4)) = globalData_00b16cc8;
              globalData_00b16cc8 = globalData_00b16cc8 + 1;
              *(uint32_t **)(intValue35 + 0x18) = uintPtr59;
              uintPtr55 = uintPtr28;
              for (uintValue37 = uintValue52 >> 2; uintValue37 != 0; uintValue37 = uintValue37 - 1) {
                *uintPtr59 = *uintPtr55;
                uintPtr55 = uintPtr55 + 1;
                uintPtr59 = uintPtr59 + 1;
              }
              for (uintValue37 = uintValue52 & 3; uintValue37 != 0; uintValue37 = uintValue37 - 1) {
                *(uint8_t *)uintPtr59 = *(uint8_t *)uintPtr55;
                uintPtr55 = (uint32_t *)((int32_t)uintPtr55 + 1);
                uintPtr59 = (uint32_t *)((int32_t)uintPtr59 + 1);
              }
              *(uint32_t *)(intValue35 + 0x14) = 2;
              uintPtr30 = (uint32_t *)(uintValue52 + *(int32_t *)(intValue35 + 0x18));
              *(int32_t *)(&globalData_00b12c5c + globalData_00b16c9c * 4) = *(int32_t *)(intValue35 + 0x18);
              goto label_00510bba;
            }
            if (intValue39 == 0) {
              globalData_00b12b68 = globalData_00b12b68 + -1;
              entryOffset = *(int32_t *)igi_ptr((uintptr_t)(globalData_00b12b74 + (intptr_t)uintPtr28));
              if (entryOffset != globalData_00b12b68) {
                intValue45 = *(int32_t *)(globalData_00b12b64 + globalData_00b12b68 * 4) * globalData_00b12b70 + globalData_00b12b60;
                uintValue6 = *(uint32_t *)(globalData_00b12b64 + entryOffset * 4);
                intValue39 = *(int32_t *)(intValue45 + globalData_00b12b74);
                *(uint32_t *)(globalData_00b12b64 + entryOffset * 4) =
                     *(uint32_t *)(globalData_00b12b64 + intValue39 * 4);
                *(uint32_t *)(globalData_00b12b64 + intValue39 * 4) = uintValue6;
                intValue39 = globalData_00b12b74;
label_00510ce2:
                *(int32_t *)(intValue45 + intValue39) = entryOffset;
              }
            }
            else if (intValue39 == 1) {
              globalData_00b12c48 = globalData_00b12c48 + -1;
              entryOffset = *(int32_t *)igi_ptr((uintptr_t)(globalData_00b12c54 + (intptr_t)uintPtr28));
              if (entryOffset != globalData_00b12c48) {
                intValue45 = *(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40;
                intValue39 = *(int32_t *)(intValue45 + globalData_00b12c54);
                uintValue6 = *(uint32_t *)(globalData_00b12c44 + entryOffset * 4);
                *(uint32_t *)(globalData_00b12c44 + entryOffset * 4) =
                     *(uint32_t *)(globalData_00b12c44 + intValue39 * 4);
                *(uint32_t *)(globalData_00b12c44 + intValue39 * 4) = uintValue6;
                intValue39 = globalData_00b12c54;
                goto label_00510ce2;
              }
            }
            else if (intValue39 == 2) {
              globalData_00b16cc8 = globalData_00b16cc8 + -1;
              entryOffset = *(int32_t *)igi_ptr((uintptr_t)(globalData_00b16cd4 + (intptr_t)uintPtr28));
              if (entryOffset != globalData_00b16cc8) {
                intValue45 = *(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0;
                uintValue6 = *(uint32_t *)(globalData_00b16cc4 + entryOffset * 4);
                intValue39 = *(int32_t *)(intValue45 + globalData_00b16cd4);
                *(uint32_t *)(globalData_00b16cc4 + entryOffset * 4) =
                     *(uint32_t *)(globalData_00b16cc4 + intValue39 * 4);
                *(uint32_t *)(globalData_00b16cc4 + intValue39 * 4) = uintValue6;
                intValue39 = globalData_00b16cd4;
                goto label_00510ce2;
              }
            }
            if (!byteValue22) {
              *(uint32_t *)(intValue35 + 0x18) = 0;
              *(uint32_t *)(intValue35 + 0x10) = 0xffffffff;
              globalData_00b16c9c = globalData_00b16c9c + -1;
              goto label_005114c4;
            }
          }
        }
        *uintPtr30 = uintValue46;
        localVar_c0c = 0;
        uintPtr30[1] = (uint32_t)(shortPtr5 + 4);
        uintPtr30[2] = localVar_c24;
        uintPtr30[3] = (int32_t)*shortPtr5;
        uintPtr30 = uintPtr30 + 4;
        byteValue50 = 0x16 - byteValue16;
        byteValue34 = 0x17 - byteValue16;
        entryOffset2 = entryOffset2 * 0x1c;
        uintPtr40 = localVar_a78;
        floatValue49 = (float)(0x40000000 >> (byteValue16 & 0x1f));
        uintPtr27 = localVar_9d0;
        while( true ) {
          uintValue46 = *uintPtr40;
          uintPtr40 = uintPtr40 + 1;
          floatValue9 = *(float *)(&globalData_00c28ff8 + uintValue46 * 900 + entryOffset2);
          floatValue8 = *(float *)(&globalData_00c28ff0 + uintValue46 * 900 + entryOffset2);
          intValue35 = uintValue46 * 900 + entryOffset2;
          localVar_c04 = (int32_t)(int64_t)ROUND(floatValue8 * (float)doubleValue4);
          uintValue46 = localVar_c04 >> (byteValue34 & 0x1f);
          localVar_c04 = (int32_t)(int64_t)ROUND(floatValue8 * (float)doubleValue20);
          uintValue37 = localVar_c04 >> (byteValue34 & 0x1f);
          localVar_c04 = (int32_t)(int64_t)ROUND(floatValue9 * (float)doubleValue4);
          uintValue58 = localVar_c04 >> (byteValue50 & 0x1f);
          localVar_c04 = (int32_t)(int64_t)ROUND(floatValue9 * (float)doubleValue20);
          uintValue52 = localVar_c04 >> (byteValue50 & 0x1f);
          *(uint32_t *)(uintPtr27 + -4) =
               (uint32_t)(uint8_t)(&globalData_00c30080)
                           [(((int32_t)(uintValue37 & 0x7ff) >> 8) +
                            *(int32_t *)(&globalData_00c28fe4 + intValue35 + 0x10) * 8) * 8 +
                            ((int32_t)(uintValue46 & 0x7ff) >> 8)];
          *(uint32_t *)(uintPtr27 + -8) =
               (uint32_t)(uint8_t)(&globalData_00c30080)
                           [(((int32_t)(uintValue52 & 0x7ff) >> 8) +
                            *(int32_t *)(&globalData_00c28fe4 + intValue35 + 0x18) * 8) * 8 +
                            ((int32_t)(uintValue58 & 0x7ff) >> 8)];
          *(float *)(uintPtr27 + -0xc) = (floatValue8 * 0.5) / floatValue49;
          *(float *)(uintPtr27 + -0x10) = ((float)(uintValue46 & 0xff) + 1.0) * 0.00390625;
          *(float *)(uintPtr27 + -0x14) = ((float)(uintValue37 & 0xff) + 1.0) * 0.00390625;
          localVar_bfc = (int32_t)(int64_t)ROUND(floatValue8 * (float)doubleValue21);
          *(float *)(uintPtr27 + -0x18) =
               ((float)(localVar_bfc >> (byteValue34 & 0x1f) & 0xff) + 1.0) * 0.00390625;
          *(float *)(uintPtr27 + -0x1c) = floatValue9 / floatValue49;
          *(float *)(uintPtr27 + -0x20) = ((float)(uintValue58 & 0xff) + 1.0) * 0.00390625;
          *(float *)(uintPtr27 + -0x24) = ((float)(uintValue52 & 0xff) + 1.0) * 0.00390625;
          localVar_bfc = (int32_t)(int64_t)ROUND(floatValue9 * (float)doubleValue21);
          localVar_c0c = localVar_c0c + 1;
          *(float *)(uintPtr27 + -0x28) =
               ((float)(localVar_bfc >> (byteValue50 & 0x1f) & 0xff) + 1.0) * 0.00390625;
          if ((int32_t)localVar_c24 <= (int32_t)localVar_c0c) break;
          uintPtr27 = uintPtr27 + 0x28;
        }
        if (0 < (int32_t)localVar_c24) {
          localVar_c20 = localVar_a78;
          localVar_c0c = localVar_c24;
          floatPtr31 = localVar_9f8;
          uintPtr40 = uintPtr30;
          while( true ) {
            entryOffset2 = globalData_00c30060;
            floatValue49 = *floatPtr31;
            floatValue8 = floatPtr31[1];
            floatValue56 = 0.0;
            floatValue9 = floatPtr31[2];
            floatValue43 = floatPtr31[3];
            floatValue3 = floatPtr31[4];
            floatValue10 = floatPtr31[5];
            floatValue11 = floatPtr31[6];
            floatValue12 = floatPtr31[7];
            uintValue46 = *localVar_c20;
            floatValue13 = floatPtr31[9];
            *uintPtr40 = globalData_00c30060 + 0xc + (int32_t)floatPtr31[8] * 0x24;
            uintPtr41 = uintPtr40 + uintValue38 * -2 + localVar_bd8 * 5 + 1;
            uintPtr30 = uintPtr41 + uintValue38 * -2 + localVar_bd8 * 5 + 1;
            localVar_bf4 = localVar_904;
            *uintPtr41 = entryOffset2 + 0xc + (int32_t)floatValue13 * 0x24;
            uintPtr41 = uintPtr41 + 1;
            floatPtr32 = (float *)(uintPtr40 + 1);
            localVar_c24 = localVar_bd8;
            uintPtr40 = uintPtr26;
            do {
              uintValue52 = (int32_t)*uintPtr40 >> 8 & 3;
              floatValue13 = *localVar_bf4;
              uintValue58 = (uint32_t)localVar_bf4[4] & 0xff;
              floatValue48 = localVar_bf4[1];
              uintValue37 = (int32_t)*uintPtr40 >> 6 & 3;
              if ((int32_t)floatValue56 < (int32_t)uintValue38) {
                floatPtr33 = localVar_bf4;
                floatValue23 = floatValue56;
              }
              else {
                floatPtr33 = localVar_904 + (int32_t)localVar_bf4[-1] * 9;
                floatValue23 = localVar_bf4[-1];
              }
              floatValue14 = *floatPtr33;
              floatValue15 = floatPtr33[1];
              if (uintValue52 == 0) {
                floatValue17 = floatValue48 * floatValue43 + floatValue8;
                localVar_b40 = floatValue13 * floatValue43 + floatValue9;
                localVar_b70 = (floatValue15 * floatValue43 + floatValue8) - floatValue17;
                floatValue18 = floatValue14 * floatValue43 + floatValue9;
              }
              else {
                if (((uintValue52 ^ uintValue44) & 1) == 0) {
                  floatValue18 = floatValue9;
                  localVar_bb8 = floatValue14;
                  localVar_b54 = floatValue13;
                }
                else {
                  floatValue18 = floatValue8;
                  localVar_bb8 = floatValue15;
                  localVar_b54 = floatValue48;
                }
                floatValue17 = localVar_bf4[2] * floatValue43 + floatValue49;
                localVar_b40 = localVar_b54 * floatValue43 + floatValue18;
                localVar_b70 = (floatPtr33[2] * floatValue43 + floatValue49) - floatValue17;
                floatValue18 = localVar_bb8 * floatValue43 + floatValue18;
              }
              if (uintValue37 == 0) {
                floatValue19 = floatValue13 * floatValue12 + floatValue11;
                localVar_b34 = floatValue48 * floatValue12 + floatValue10;
                localVar_b6c = (floatValue14 * floatValue12 + floatValue11) - floatValue19;
                floatValue13 = floatValue15 * floatValue12 + floatValue10;
              }
              else {
                if (((uintValue37 ^ uintValue44) & 1) == 0) {
                  floatValue47 = floatValue11;
                  localVar_bb8 = floatValue14;
                }
                else {
                  floatValue47 = floatValue10;
                  floatValue13 = floatValue48;
                  localVar_bb8 = floatValue15;
                }
                floatValue19 = floatValue13 * floatValue12 + floatValue47;
                localVar_b34 = localVar_bf4[2] * floatValue12 + floatValue3;
                localVar_b6c = (localVar_bb8 * floatValue12 + floatValue47) - floatValue19;
                floatValue13 = floatPtr33[2] * floatValue12 + floatValue3;
              }
              entryOffset2 = 0;
              if (uintValue46 == uintValue58) {
                entryOffset2 = 8;
              }
              else if (uintValue46 == (int32_t)localVar_bf4[4] >> 0x10) {
                entryOffset2 = (-(uint32_t)(uintValue58 != 0xff) & 0xfffffff8) + 0x18;
              }
              floatValue48 = (float)((int32_t)floatValue23 * 0x20 + entryOffset2 | (int32_t)floatValue23 << 0x10);
              *floatPtr32 = floatValue48;
              floatPtr32[1] = localVar_b40;
              floatPtr32[2] = floatValue17;
              *uintPtr41 = (int32_t)floatValue48 + 4;
              uintPtr41[1] = (uint32_t)floatValue19;
              floatPtr33 = floatPtr32 + 3;
              uintPtr41[2] = (uint32_t)localVar_b34;
              uintPtr42 = uintPtr41 + 3;
              if ((int32_t)uintValue38 <= (int32_t)floatValue56) {
                *floatPtr33 = floatValue18 - localVar_b40;
                floatPtr32[4] = localVar_b70;
                uintPtr41[3] = (uint32_t)localVar_b6c;
                floatPtr33 = floatPtr32 + 5;
                uintPtr41[4] = (uint32_t)(floatValue13 - localVar_b34);
                uintPtr42 = uintPtr41 + 5;
              }
              localVar_bf4 = localVar_bf4 + 9;
              uintPtr40 = uintPtr40 + 1;
              floatValue56 = (float)((int32_t)floatValue56 + 1);
              localVar_c24 = localVar_c24 - 1;
              uintPtr41 = uintPtr42;
              floatPtr32 = floatPtr33;
            } while (localVar_c24 != 0);
            localVar_c20 = localVar_c20 + 1;
            localVar_c0c = localVar_c0c - 1;
            if (localVar_c0c == 0) break;
            floatPtr31 = floatPtr31 + 10;
            uintPtr40 = uintPtr30;
          }
        }
        if (uintValue51 != 0xffff) {
          *uintPtr30 = localVar_afc;
          floatPtr31 = &localVar_908;
          floatValue49 = 0.0;
          floatPtr32 = (float *)(uintPtr30 + 1);
          do {
            floatValue8 = floatPtr31[7];
            floatValue9 = floatPtr31[8];
            if ((int32_t)floatValue49 < (int32_t)uintValue38) {
              floatValue43 = floatValue49;
            }
            else {
              floatValue43 = *floatPtr31;
            }
            floatValue3 = localVar_8ec[(int32_t)floatValue43 * 9];
            floatPtr33 = floatPtr32 + 3;
            floatValue10 = localVar_8ec[(int32_t)floatValue43 * 9 + 1];
            *floatPtr32 = (float)((int32_t)floatValue43 << 5 | (int32_t)floatValue43 << 0x10);
            floatPtr32[1] = floatValue8;
            floatPtr32[2] = floatValue9;
            if ((int32_t)uintValue38 <= (int32_t)floatValue49) {
              *floatPtr33 = floatValue3 - floatValue8;
              floatPtr32[4] = floatValue10 - floatValue9;
              floatPtr33 = floatPtr32 + 5;
            }
            floatPtr31 = floatPtr31 + 9;
            floatValue49 = (float)((int32_t)floatValue49 + 1);
            localVar_bd8 = localVar_bd8 - 1;
            floatPtr32 = floatPtr33;
          } while (localVar_bd8 != 0);
        }
        else {
          *uintPtr30 = 0;
        }
      }
label_005114c4:
      localVar_b58 = localVar_b58 + 1;
      localVar_b98 = localVar_b98 + 0xc;
    } while (localVar_b58 < localVar_b08);
  }
  return 0;
}
