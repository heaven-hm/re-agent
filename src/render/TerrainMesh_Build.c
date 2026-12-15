/*
 * Project I.G.I. (2000) - decompiled function 00510010
 *
 * Name      : TerrainMesh_Build
 * Module    : render
 * Signature : void TerrainMesh_Build(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void TerrainMesh_Build(void)
{
  float *floatPointer1;
  int64_t longValue2;
  float floatValue3;
  double doubleValue4;
  int16_t *shortPointer5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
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
  uint32_t unsignedValue24;
  uint32_t unsignedValue25;
  uint32_t *unsignedPointer26;
  uint8_t *unsignedPointer27;
  uint32_t *unsignedPointer28;
  float *floatPointer29;
  uint32_t *unsignedPointer30;
  float *floatPointer31;
  float *floatPointer32;
  float *floatPointer33;
  uint8_t byteValue34;
  int32_t integerValue35;
  int32_t integerValue36;
  uint32_t unsignedValue37;
  uint32_t unsignedValue38;
  int32_t integerValue39;
  uint32_t *unsignedPointer40;
  uint32_t *unsignedPointer41;
  uint32_t *unsignedPointer42;
  float floatValue43;
  uint32_t unsignedValue44;
  int32_t integerValue45;
  uint32_t unsignedValue46;
  float floatValue47;
  float floatValue48;
  float floatValue49;
  uint8_t byteValue50;
  uint32_t unsignedValue51;
  uint32_t unsignedValue52;
  int32_t integerValue53;
  int32_t integerValue54;
  uint32_t *unsignedPointer55;
  float floatValue56;
  double *doublePointer57;
  uint32_t unsignedValue58;
  uint32_t *unsignedPointer59;
  uint32_t localValue_c24;
  uint32_t *localValue_c20;
  int32_t localValue_c1c;
  int32_t localValue_c14;
  uint32_t localValue_c0c;
  int32_t localValue_c04;
  int32_t localValue_bfc;
  float *localValue_bf4;
  int32_t localValue_be8;
  uint32_t localValue_bd8;
  int32_t localValue_bc0;
  int32_t localValue_bbc;
  float localValue_bb8;
  int32_t localValue_ba8;
  float localValue_ba0;
  uint32_t *localValue_b98;
  float localValue_b70;
  float localValue_b6c;
  float localValue_b5c;
  int32_t localValue_b58;
  float localValue_b54;
  float localValue_b50;
  float localValue_b4c;
  uint32_t localValue_b48;
  float localValue_b44;
  float localValue_b40;
  float localValue_b34;
  double localValue_b24;
  double localValue_b1c;
  double localValue_b14;
  int32_t localValue_b08;
  uint32_t localValue_afc;
  float localValue_af8;
  float localValue_af4;
  int32_t localValue_af0;
  float localValue_aec;
  float localValue_ae8;
  float localValue_ae4;
  int32_t localValue_ae0;
  uint32_t localValue_adc;
  uint8_t localValue_ad8 [72];
  uint32_t localValue_a90;
  uint32_t localValue_a78 [32];
  float localValue_9f8 [10];
  uint8_t localValue_9d0 [200];
  float localValue_908;
  float localValue_904 [4];
  int32_t localValue_8f4 [2];
  float localValue_8ec [570];

  unsignedValue25 = _globalData_0054eba4;
  unsignedValue24 = globalData_0054eba0;
  globalData_00c31090 = globalData_00c31090 + globalData_00b16ca4;
  localValue_a90 = 0;
  localValue_b48 = 0xffffffff;
  localValue_b98 = &globalData_00b16ce0;
  localValue_b08 = globalData_00b16ca4;
  localValue_b58 = 0;
  if (0 < globalData_00b16ca4) {
    do {
      integerValue53 = localValue_b98[6];
      unsignedValue51 = localValue_b98[9];
      unsignedValue46 = localValue_b98[7];
      unsignedPointer28 = localValue_b98;
      doublePointer57 = &localValue_b24;
      for (integerValue35 = 6; integerValue35 != 0; integerValue35 = integerValue35 + -1) {
        *(uint32_t *)doublePointer57 = *unsignedPointer28;
        unsignedPointer28 = unsignedPointer28 + 1;
        doublePointer57 = (double *)((int32_t)doublePointer57 + 4);
      }
      integerValue35 = localValue_b98[0xb];
      unsignedValue44 = unsignedValue46 & 1;
      localValue_c20 = (uint32_t *)(unsignedValue51 >> 0x10 & 0xff);
      unsignedValue51 = unsignedValue51 & 0xffff;
      if (globalData_00b12b6c + -3 < globalData_00b12b68) {
        if (globalData_00b12c48 <= globalData_00b12c4c + -3) {
          integerValue36 = *(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40;
          *(int32_t *)(globalData_00b12c54 + integerValue36) = globalData_00b12c48;
          globalData_00b12c48 = globalData_00b12c48 + 1;
          *(int32_t *)(integerValue35 + 0x18) = integerValue36;
          *(uint32_t *)(integerValue35 + 0x14) = 1;
          goto label_005101bf;
        }
        if (globalData_00b16cc8 <= globalData_00b16ccc + -3) {
          integerValue36 = *(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0;
          *(int32_t *)(globalData_00b16cd4 + integerValue36) = globalData_00b16cc8;
          globalData_00b16cc8 = globalData_00b16cc8 + 1;
          *(int32_t *)(integerValue35 + 0x18) = integerValue36;
          *(uint32_t *)(integerValue35 + 0x14) = 2;
          goto label_005101bf;
        }
        *(uint32_t *)(integerValue35 + 0x10) = 0xffffffff;
      }
      else {
        integerValue36 = *(int32_t *)(globalData_00b12b64 + globalData_00b12b68 * 4) * globalData_00b12b70 + globalData_00b12b60;
        *(int32_t *)(globalData_00b12b74 + integerValue36) = globalData_00b12b68;
        globalData_00b12b68 = globalData_00b12b68 + 1;
        *(int32_t *)(integerValue35 + 0x18) = integerValue36;
        *(uint32_t *)(integerValue35 + 0x14) = 0;
label_005101bf:
        shortPointer5 = (int16_t *)localValue_b98[8];
        (&globalData_00b12c60)[globalData_00b16c9c] = *(uint32_t *)(integerValue35 + 0x18);
        globalData_00b16c9c = globalData_00b16c9c + 1;
        unsignedPointer28 = *(uint32_t **)(integerValue35 + 0x18);
        unsignedPointer26 = (uint32_t *)((int32_t)shortPointer5 + shortPointer5[1] + 8);
        if (unsignedValue51 != 0xffff) {
          integerValue36 = unsignedValue51 * 0x30;
          localValue_b44 = *(float *)(&globalData_00ba80b0 + integerValue36) * 0.00390625;
          localValue_af4 = (float)*(double *)(&globalData_00ba80b8 + integerValue36);
          localValue_af8 = (float)*(double *)(&globalData_00ba80c0 + integerValue36);
          localValue_b5c = *(float *)(&globalData_00ba80b4 + integerValue36) * 0.00390625;
          localValue_afc = *(uint32_t *)(&globalData_00ba80c8 + integerValue36);
        }
        if (integerValue53 < 0xe) {
          localValue_c20 = (uint32_t *)0x0;
        }
        else if (localValue_c20 != (uint32_t *)0x0) {
          integerValue36 = (int32_t)localValue_c20 * 0x30;
          localValue_bbc = (&globalData_00ba2058)[(int32_t)localValue_c20 * 0xc];
          localValue_b50 = (float)*(double *)(&globalData_00ba2048 + integerValue36);
          localValue_b4c = (float)*(double *)(&globalData_00ba2050 + integerValue36);
          localValue_ba0 = *(float *)(&globalData_00ba2040 + integerValue36);
          localValue_ba8 = *(int32_t *)(&globalData_00ba203c + integerValue36) + 3;
        }
        unsignedValue38 = localValue_b98[10];
        if (localValue_b48 != unsignedValue38) {
          unsignedPointer27 = localValue_ad8;
          localValue_bc0 = 4;
          unsignedValue52 = unsignedValue38;
          do {
            unsignedValue37 = unsignedValue52 & 0xff;
            unsignedValue52 = (int32_t)unsignedValue52 >> 8;
            if (unsignedValue37 == 0) {
              *(uint32_t *)(unsignedPointer27 + -0x18) = 0;
            }
            else {
              integerValue36 = unsignedValue37 * 0x30;
              *(uint32_t *)(unsignedPointer27 + -4) = *(uint32_t *)(&globalData_00ba5050 + integerValue36);
              doubleValue4 = *(double *)(&globalData_00ba5070 + integerValue36);
              *(uint32_t *)(unsignedPointer27 + -8) = *(uint32_t *)(&globalData_00ba5078 + integerValue36);
              unsignedValue6 = (&globalData_00ba5060)[unsignedValue37 * 0xc];
              *(float *)(unsignedPointer27 + -0xc) = (float)doubleValue4;
              *(float *)(unsignedPointer27 + -0x10) = (float)*(double *)(&globalData_00ba5068 + integerValue36);
              unsignedValue7 = *(uint32_t *)(&globalData_00ba505c + integerValue36);
              *(uint32_t *)(unsignedPointer27 + -0x14) = unsignedValue6;
              *(uint32_t *)(unsignedPointer27 + -0x18) = unsignedValue7;
            }
            unsignedPointer27 = unsignedPointer27 + 0x18;
            localValue_bc0 = localValue_bc0 + -1;
            localValue_b48 = unsignedValue38;
          } while (localValue_bc0 != 0);
        }
        unsignedValue38 = (uint32_t)shortPointer5[2];
        localValue_bd8 = (int32_t)shortPointer5[3] + unsignedValue38;
        integerValue36 = localValue_bd8 * 0x14 + unsignedValue38 * -8;
        unsignedPointer55 = localValue_b98;
        unsignedPointer59 = unsignedPointer28;
        for (integerValue39 = 6; integerValue39 != 0; integerValue39 = integerValue39 + -1) {
          *unsignedPointer59 = *unsignedPointer55;
          unsignedPointer55 = unsignedPointer55 + 1;
          unsignedPointer59 = unsignedPointer59 + 1;
        }
        unsignedPointer28[6] = unsignedValue38 << 0x10 | localValue_bd8;
        unsignedPointer28[7] = integerValue53;
        floatPointer31 = (float *)(unsignedPointer28 + 8);
        byteValue16 = (uint8_t)integerValue53;
        unsignedPointer28 = unsignedPointer28 + 0xc;
        integerValue39 = 0;
        floatValue49 = (float)(1 << (0x1b - byteValue16 & 0x1f));
        unsignedPointer30 = unsignedPointer26;
        do {
          unsignedValue52 = *unsignedPointer30;
          localValue_c24 = ((int32_t)unsignedValue52 >> 0x14 & 0x3fU) - 0x18;
          integerValue45 = ((int32_t)unsignedValue52 >> 0x1a & 0x3fU) - 0x18;
          if ((unsignedValue46 & 4) != 0) {
            integerValue45 = -integerValue45;
          }
          if (unsignedValue44 == 0) {
            if ((unsignedValue46 & 2) != 0) {
              integerValue45 = -integerValue45;
              localValue_c24 = -localValue_c24;
            }
            unsignedValue37 = localValue_c24;
          }
          else if ((unsignedValue46 & 2) == 0) {
            unsignedValue37 = integerValue45;
            integerValue45 = -localValue_c24;
          }
          else {
            unsignedValue37 = -integerValue45;
            integerValue45 = localValue_c24;
          }
          localValue_c24 = unsignedValue37;
          floatValue9 = ((float)integerValue45 * floatValue49) / (float)(double)((uint64_t)(((uint64_t)(unsignedValue25) << 32) | ((uint64_t)(unsignedValue24) & 0xFFFFFFFFULL))) +
                  (float)localValue_b24;
          floatValue43 = ((float)(int32_t)localValue_c24 * floatValue49) / (float)(double)((uint64_t)(((uint64_t)(unsignedValue25) << 32) | ((uint64_t)(unsignedValue24) & 0xFFFFFFFFULL))) +
                   (float)localValue_b1c;
          floatValue3 = ((float)(int32_t)(((int32_t)unsignedValue52 >> 0xe & 0x3fU) - 0x18) * floatValue49) /
                  (float)(double)((uint64_t)(((uint64_t)(unsignedValue25) << 32) | ((uint64_t)(unsignedValue24) & 0xFFFFFFFFULL))) + (float)localValue_b14;
          floatValue8 = 0.0;
          byteValue50 = (uint8_t)localValue_ba8;
          if (localValue_c20 != (uint32_t *)0x0) {
            floatValue8 = (floatValue9 - localValue_b50) * localValue_ba0;
            floatValue11 = (floatValue43 - localValue_b4c) * localValue_ba0;
            localValue_c14 = (int32_t)(int64_t)ROUND(floatValue8);
            localValue_c1c = (int32_t)(int64_t)ROUND(floatValue11);
            floatValue8 = floatValue8 - (float)localValue_c14;
            integerValue45 = localValue_c1c + (localValue_c1c << (byteValue50 & 0x1f));
            floatValue10 = (float)(int32_t)*(char *)(localValue_bbc + integerValue45 + localValue_c14);
            integerValue54 = (localValue_c1c + 1 << (byteValue50 & 0x1f)) + localValue_c1c + 1 + localValue_c14 + 1;
            floatValue12 = (float)(int32_t)*(char *)(localValue_bbc + -1 + integerValue54);
            floatValue10 = ((float)(int32_t)*(char *)(integerValue45 + localValue_c14 + 1 + localValue_bbc) - floatValue10) * floatValue8 +
                     floatValue10;
            floatValue8 = ((((((float)(int32_t)*(char *)(localValue_bbc + integerValue54) - floatValue12) * floatValue8 + floatValue12) -
                      floatValue10) * (floatValue11 - (float)localValue_c1c) + floatValue10) - 64.0) * 256.0;
            if (0xe < integerValue53) {
              floatValue3 = floatValue8 + floatValue3;
              floatValue8 = 0.0;
            }
          }
          unsignedPointer28[-1] = floatValue8;
          unsignedPointer30 = unsignedPointer30 + 1;
          unsignedPointer28[-2] = floatValue3;
          unsignedPointer28[-3] = floatValue43;
          integerValue39 = integerValue39 + 1;
          unsignedPointer28[-4] = floatValue9;
          unsignedPointer28 = unsignedPointer28 + 4;
        } while (integerValue39 < (int32_t)unsignedValue38);
        if (localValue_bd8 != unsignedValue38) {
          do {
            unsignedValue52 = *unsignedPointer30;
            unsignedPointer28[-1] = unsignedValue52 & 0x3f;
            localValue_c24 = ((int32_t)unsignedValue52 >> 0x14 & 0x3fU) - 0x18;
            integerValue45 = ((int32_t)unsignedValue52 >> 0x1a & 0x3fU) - 0x18;
            if ((unsignedValue46 & 4) != 0) {
              integerValue45 = -integerValue45;
            }
            if (unsignedValue44 == 0) {
              if ((unsignedValue46 & 2) != 0) {
                integerValue45 = -integerValue45;
                localValue_c24 = -localValue_c24;
              }
              unsignedValue37 = localValue_c24;
            }
            else if ((unsignedValue46 & 2) == 0) {
              unsignedValue37 = integerValue45;
              integerValue45 = -localValue_c24;
            }
            else {
              unsignedValue37 = -integerValue45;
              integerValue45 = localValue_c24;
            }
            localValue_c24 = unsignedValue37;
            floatValue9 = ((float)integerValue45 * floatValue49) / (float)(double)((uint64_t)(((uint64_t)(unsignedValue25) << 32) | ((uint64_t)(unsignedValue24) & 0xFFFFFFFFULL))) +
                    (float)localValue_b24;
            floatValue43 = ((float)(int32_t)localValue_c24 * floatValue49) / (float)(double)((uint64_t)(((uint64_t)(unsignedValue25) << 32) | ((uint64_t)(unsignedValue24) & 0xFFFFFFFFULL))) +
                     (float)localValue_b1c;
            floatValue8 = ((float)(int32_t)(((int32_t)unsignedValue52 >> 0xe & 0x3fU) - 0x18) * floatValue49) /
                    (float)(double)((uint64_t)(((uint64_t)(unsignedValue25) << 32) | ((uint64_t)(unsignedValue24) & 0xFFFFFFFFULL))) + (float)localValue_b14;
            if (localValue_c20 != (uint32_t *)0x0) {
              floatValue3 = (floatValue9 - localValue_b50) * localValue_ba0;
              floatValue11 = (floatValue43 - localValue_b4c) * localValue_ba0;
              localValue_c14 = (int32_t)(int64_t)ROUND(floatValue3);
              localValue_c1c = (int32_t)(int64_t)ROUND(floatValue11);
              floatValue3 = floatValue3 - (float)localValue_c14;
              integerValue45 = localValue_c1c + (localValue_c1c << (byteValue50 & 0x1f));
              floatValue10 = (float)(int32_t)*(char *)(localValue_bbc + integerValue45 + localValue_c14);
              integerValue54 = (localValue_c1c + 1 << (byteValue50 & 0x1f)) + localValue_c1c + 1 + localValue_c14 + 1;
              floatValue12 = (float)(int32_t)*(char *)(localValue_bbc + -1 + integerValue54);
              floatValue10 = ((float)(int32_t)*(char *)(integerValue45 + localValue_c14 + 1 + localValue_bbc) - floatValue10) * floatValue3
                       + floatValue10;
              floatValue8 = ((((((float)(int32_t)*(char *)(localValue_bbc + integerValue54) - floatValue12) * floatValue3 + floatValue12) -
                        floatValue10) * (floatValue11 - (float)localValue_c1c) + floatValue10) - 64.0) * 256.0 + floatValue8;
            }
            unsignedPointer28[-2] = floatValue8;
            unsignedPointer30 = unsignedPointer30 + 1;
            unsignedPointer28[-3] = floatValue43;
            integerValue39 = integerValue39 + 1;
            unsignedPointer28[-4] = floatValue9;
            unsignedPointer28 = unsignedPointer28 + 4;
          } while (integerValue39 < (int32_t)localValue_bd8);
        }
        unsignedPointer30 = unsignedPointer28 + -4;
        integerValue39 = 0;
        unsignedValue52 = 0;
        floatPointer32 = &localValue_908;
        do {
          floatValue49 = *floatPointer31;
          floatValue8 = floatPointer31[1];
          floatValue9 = floatPointer31[2];
          unsignedValue37 = 0;
          unsignedValue58 = 0xff;
          floatPointer32[7] = (floatValue49 - localValue_af4) * localValue_b44 + localValue_b5c;
          floatPointer32[8] = (floatValue8 - localValue_af8) * localValue_b44 + localValue_b5c;
          if (localValue_af0 == 0) {
            if ((int32_t)unsignedValue38 <= integerValue39) {
              *floatPointer32 = floatPointer31[3];
            }
          }
          else {
            unsignedPointer40 = &localValue_adc;
            longValue2 = (int64_t)ROUND(localValue_aec * (floatValue49 - localValue_ae8));
            localValue_be8 = (int32_t)longValue2;
            integerValue45 = localValue_be8 >> 3;
            localValue_be8 = (int32_t)(int64_t)ROUND(localValue_aec * (floatValue8 - localValue_ae4));
            igi_subpiece8((const void *)&(localValue_c24), 0) = (uint8_t)longValue2;
            byteValue50 = *(char *)(integerValue45 + localValue_ae0 + (localValue_be8 << ((uint8_t)localValue_af0 & 0x1f))) >>
                     ((uint8_t)localValue_c24 & 7);
            while ((byteValue50 & 1) == 0) {
              unsignedPointer41 = unsignedPointer40 + 1;
              floatPointer33 = (float *)(unsignedPointer40 + 2);
              if (*unsignedPointer41 == 0) goto label_00510932;
              floatPointer29 = (float *)(unsignedPointer40 + 3);
              floatPointer1 = (float *)(unsignedPointer40 + 4);
              unsignedPointer42 = unsignedPointer40 + 5;
              unsignedPointer40 = unsignedPointer40 + 6;
              longValue2 = (int64_t)ROUND((floatValue49 - *floatPointer29) * *floatPointer33);
              localValue_be8 = (int32_t)longValue2;
              integerValue45 = localValue_be8;
              localValue_be8 = (int32_t)(int64_t)ROUND((floatValue8 - *floatPointer1) * *floatPointer33);
              igi_subpiece8((const void *)&(localValue_c24), 0) = (uint8_t)longValue2;
              byteValue50 = *(char *)((integerValue45 >> 3) + *unsignedPointer42 + (localValue_be8 << ((uint8_t)*unsignedPointer41 & 0x1f)))
                       >> ((uint8_t)localValue_c24 & 7);
            }
            unsignedValue37 = *unsignedPointer40;
label_00510932:
            if (integerValue39 < (int32_t)unsignedValue38) {
              unsignedValue58 = 0xff;
            }
            else {
              floatValue43 = floatPointer31[3];
              *floatPointer32 = floatValue43;
              unsignedValue58 = localValue_8f4[(int32_t)floatValue43 * 9] >> 0x10;
              if (unsignedValue58 == unsignedValue37) {
                unsignedValue58 = 0xff;
              }
            }
          }
          floatPointer32[1] = floatValue49 - (float)localValue_b24;
          floatPointer32[2] = floatValue8 - (float)localValue_b1c;
          unsignedValue52 = unsignedValue52 | 1 << ((uint8_t)unsignedValue37 & 0x1f);
          floatPointer31 = floatPointer31 + 4;
          floatPointer32[3] = floatValue9 - (float)localValue_b14;
          floatPointer32[5] = (float)(unsignedValue37 << 0x10 | unsignedValue58);
          integerValue39 = integerValue39 + 1;
          floatPointer32 = floatPointer32 + 9;
        } while (integerValue39 < (int32_t)localValue_bd8);
        doubleValue4 = localValue_b24 + _globalData_00b12ba0;
        unsignedValue37 = 0;
        unsignedValue58 = 0;
        localValue_c24 = 0;
        localValue_a78[0] = 0;
        doubleValue20 = localValue_b1c + _globalData_00b12ba8;
        unsignedPointer40 = localValue_a78;
        doubleValue21 = localValue_b14 + _globalData_00b12bb0;
        if (unsignedValue52 != 0) {
          do {
            if ((unsignedValue52 & 1) != 0) {
              *unsignedPointer40 = unsignedValue37;
              unsignedPointer40 = unsignedPointer40 + 1;
              unsignedValue58 = unsignedValue58 + 1;
            }
            unsignedValue37 = unsignedValue37 + 1;
            unsignedValue52 = (int32_t)unsignedValue52 >> 1;
          } while (unsignedValue52 != 0);
          localValue_c24 = unsignedValue58;
        }
        integerValue36 = integerValue36 + 0x3c + ((integerValue36 + 4) * localValue_c24 + localValue_bd8 * 8) * 2;
        if (0x63f < integerValue36) {
          integerValue39 = *(int32_t *)(integerValue35 + 0x14);
          if (integerValue39 == 1) {
            if (0xc7f < integerValue36) goto label_00510a9d;
          }
          else if ((integerValue39 != 2) || (7999 < integerValue36)) {
label_00510a9d:
            byteValue22 = false;
            unsignedPointer28 = *(uint32_t **)(integerValue35 + 0x18);
            if ((integerValue39 < 1) && ((integerValue36 < 0xc80 && (globalData_00b12c48 < globalData_00b12c4c + -2)))) {
              unsignedValue52 = (int32_t)unsignedPointer30 - (int32_t)unsignedPointer28;
              unsignedPointer59 = (uint32_t *)
                        (*(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40);
              *(int32_t *)((int32_t)unsignedPointer59 + globalData_00b12c54) = globalData_00b12c48;
              globalData_00b12c48 = globalData_00b12c48 + 1;
              *(uint32_t **)(integerValue35 + 0x18) = unsignedPointer59;
              unsignedPointer55 = unsignedPointer28;
              for (unsignedValue37 = unsignedValue52 >> 2; unsignedValue37 != 0; unsignedValue37 = unsignedValue37 - 1) {
                *unsignedPointer59 = *unsignedPointer55;
                unsignedPointer55 = unsignedPointer55 + 1;
                unsignedPointer59 = unsignedPointer59 + 1;
              }
              for (unsignedValue37 = unsignedValue52 & 3; unsignedValue37 != 0; unsignedValue37 = unsignedValue37 - 1) {
                *(uint8_t *)unsignedPointer59 = *(uint8_t *)unsignedPointer55;
                unsignedPointer55 = (uint32_t *)((int32_t)unsignedPointer55 + 1);
                unsignedPointer59 = (uint32_t *)((int32_t)unsignedPointer59 + 1);
              }
              *(uint32_t *)(integerValue35 + 0x14) = 1;
              unsignedPointer30 = (uint32_t *)(unsignedValue52 + *(int32_t *)(integerValue35 + 0x18));
              *(int32_t *)(&globalData_00b12c5c + globalData_00b16c9c * 4) = *(int32_t *)(integerValue35 + 0x18);
label_00510bba:
              byteValue22 = true;
            }
            else if (((integerValue39 < 2) && (integerValue36 < 8000)) && (globalData_00b16cc8 < globalData_00b16ccc + -2)) {
              unsignedValue52 = (int32_t)unsignedPointer30 - (int32_t)unsignedPointer28;
              unsignedPointer59 = (uint32_t *)
                        (*(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0);
              *(int32_t *)((int32_t)unsignedPointer59 + globalData_00b16cd4) = globalData_00b16cc8;
              globalData_00b16cc8 = globalData_00b16cc8 + 1;
              *(uint32_t **)(integerValue35 + 0x18) = unsignedPointer59;
              unsignedPointer55 = unsignedPointer28;
              for (unsignedValue37 = unsignedValue52 >> 2; unsignedValue37 != 0; unsignedValue37 = unsignedValue37 - 1) {
                *unsignedPointer59 = *unsignedPointer55;
                unsignedPointer55 = unsignedPointer55 + 1;
                unsignedPointer59 = unsignedPointer59 + 1;
              }
              for (unsignedValue37 = unsignedValue52 & 3; unsignedValue37 != 0; unsignedValue37 = unsignedValue37 - 1) {
                *(uint8_t *)unsignedPointer59 = *(uint8_t *)unsignedPointer55;
                unsignedPointer55 = (uint32_t *)((int32_t)unsignedPointer55 + 1);
                unsignedPointer59 = (uint32_t *)((int32_t)unsignedPointer59 + 1);
              }
              *(uint32_t *)(integerValue35 + 0x14) = 2;
              unsignedPointer30 = (uint32_t *)(unsignedValue52 + *(int32_t *)(integerValue35 + 0x18));
              *(int32_t *)(&globalData_00b12c5c + globalData_00b16c9c * 4) = *(int32_t *)(integerValue35 + 0x18);
              goto label_00510bba;
            }
            if (integerValue39 == 0) {
              globalData_00b12b68 = globalData_00b12b68 + -1;
              integerValue36 = *(int32_t *)(globalData_00b12b74 + (int32_t)unsignedPointer28);
              if (integerValue36 != globalData_00b12b68) {
                integerValue45 = *(int32_t *)(globalData_00b12b64 + globalData_00b12b68 * 4) * globalData_00b12b70 + globalData_00b12b60;
                unsignedValue6 = *(uint32_t *)(globalData_00b12b64 + integerValue36 * 4);
                integerValue39 = *(int32_t *)(integerValue45 + globalData_00b12b74);
                *(uint32_t *)(globalData_00b12b64 + integerValue36 * 4) =
                     *(uint32_t *)(globalData_00b12b64 + integerValue39 * 4);
                *(uint32_t *)(globalData_00b12b64 + integerValue39 * 4) = unsignedValue6;
                integerValue39 = globalData_00b12b74;
label_00510ce2:
                *(int32_t *)(integerValue45 + integerValue39) = integerValue36;
              }
            }
            else if (integerValue39 == 1) {
              globalData_00b12c48 = globalData_00b12c48 + -1;
              integerValue36 = *(int32_t *)(globalData_00b12c54 + (int32_t)unsignedPointer28);
              if (integerValue36 != globalData_00b12c48) {
                integerValue45 = *(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40;
                integerValue39 = *(int32_t *)(integerValue45 + globalData_00b12c54);
                unsignedValue6 = *(uint32_t *)(globalData_00b12c44 + integerValue36 * 4);
                *(uint32_t *)(globalData_00b12c44 + integerValue36 * 4) =
                     *(uint32_t *)(globalData_00b12c44 + integerValue39 * 4);
                *(uint32_t *)(globalData_00b12c44 + integerValue39 * 4) = unsignedValue6;
                integerValue39 = globalData_00b12c54;
                goto label_00510ce2;
              }
            }
            else if (integerValue39 == 2) {
              globalData_00b16cc8 = globalData_00b16cc8 + -1;
              integerValue36 = *(int32_t *)(globalData_00b16cd4 + (int32_t)unsignedPointer28);
              if (integerValue36 != globalData_00b16cc8) {
                integerValue45 = *(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0;
                unsignedValue6 = *(uint32_t *)(globalData_00b16cc4 + integerValue36 * 4);
                integerValue39 = *(int32_t *)(integerValue45 + globalData_00b16cd4);
                *(uint32_t *)(globalData_00b16cc4 + integerValue36 * 4) =
                     *(uint32_t *)(globalData_00b16cc4 + integerValue39 * 4);
                *(uint32_t *)(globalData_00b16cc4 + integerValue39 * 4) = unsignedValue6;
                integerValue39 = globalData_00b16cd4;
                goto label_00510ce2;
              }
            }
            if (!byteValue22) {
              *(uint32_t *)(integerValue35 + 0x18) = 0;
              *(uint32_t *)(integerValue35 + 0x10) = 0xffffffff;
              globalData_00b16c9c = globalData_00b16c9c + -1;
              goto label_005114c4;
            }
          }
        }
        *unsignedPointer30 = unsignedValue46;
        localValue_c0c = 0;
        unsignedPointer30[1] = (uint32_t)(shortPointer5 + 4);
        unsignedPointer30[2] = localValue_c24;
        unsignedPointer30[3] = (int32_t)*shortPointer5;
        unsignedPointer30 = unsignedPointer30 + 4;
        byteValue50 = 0x16 - byteValue16;
        byteValue34 = 0x17 - byteValue16;
        integerValue53 = integerValue53 * 0x1c;
        unsignedPointer40 = localValue_a78;
        floatValue49 = (float)(0x40000000 >> (byteValue16 & 0x1f));
        unsignedPointer27 = localValue_9d0;
        while( true ) {
          unsignedValue46 = *unsignedPointer40;
          unsignedPointer40 = unsignedPointer40 + 1;
          floatValue9 = *(float *)(&globalData_00c28ff8 + unsignedValue46 * 900 + integerValue53);
          floatValue8 = *(float *)(&globalData_00c28ff0 + unsignedValue46 * 900 + integerValue53);
          integerValue35 = unsignedValue46 * 900 + integerValue53;
          localValue_c04 = (int32_t)(int64_t)ROUND(floatValue8 * (float)doubleValue4);
          unsignedValue46 = localValue_c04 >> (byteValue34 & 0x1f);
          localValue_c04 = (int32_t)(int64_t)ROUND(floatValue8 * (float)doubleValue20);
          unsignedValue37 = localValue_c04 >> (byteValue34 & 0x1f);
          localValue_c04 = (int32_t)(int64_t)ROUND(floatValue9 * (float)doubleValue4);
          unsignedValue58 = localValue_c04 >> (byteValue50 & 0x1f);
          localValue_c04 = (int32_t)(int64_t)ROUND(floatValue9 * (float)doubleValue20);
          unsignedValue52 = localValue_c04 >> (byteValue50 & 0x1f);
          *(uint32_t *)(unsignedPointer27 + -4) =
               (uint32_t)(uint8_t)(&globalData_00c30080)
                           [(((int32_t)(unsignedValue37 & 0x7ff) >> 8) +
                            *(int32_t *)(&globalData_00c28fe4 + integerValue35 + 0x10) * 8) * 8 +
                            ((int32_t)(unsignedValue46 & 0x7ff) >> 8)];
          *(uint32_t *)(unsignedPointer27 + -8) =
               (uint32_t)(uint8_t)(&globalData_00c30080)
                           [(((int32_t)(unsignedValue52 & 0x7ff) >> 8) +
                            *(int32_t *)(&globalData_00c28fe4 + integerValue35 + 0x18) * 8) * 8 +
                            ((int32_t)(unsignedValue58 & 0x7ff) >> 8)];
          *(float *)(unsignedPointer27 + -0xc) = (floatValue8 * 0.5) / floatValue49;
          *(float *)(unsignedPointer27 + -0x10) = ((float)(unsignedValue46 & 0xff) + 1.0) * 0.00390625;
          *(float *)(unsignedPointer27 + -0x14) = ((float)(unsignedValue37 & 0xff) + 1.0) * 0.00390625;
          localValue_bfc = (int32_t)(int64_t)ROUND(floatValue8 * (float)doubleValue21);
          *(float *)(unsignedPointer27 + -0x18) =
               ((float)(localValue_bfc >> (byteValue34 & 0x1f) & 0xff) + 1.0) * 0.00390625;
          *(float *)(unsignedPointer27 + -0x1c) = floatValue9 / floatValue49;
          *(float *)(unsignedPointer27 + -0x20) = ((float)(unsignedValue58 & 0xff) + 1.0) * 0.00390625;
          *(float *)(unsignedPointer27 + -0x24) = ((float)(unsignedValue52 & 0xff) + 1.0) * 0.00390625;
          localValue_bfc = (int32_t)(int64_t)ROUND(floatValue9 * (float)doubleValue21);
          localValue_c0c = localValue_c0c + 1;
          *(float *)(unsignedPointer27 + -0x28) =
               ((float)(localValue_bfc >> (byteValue50 & 0x1f) & 0xff) + 1.0) * 0.00390625;
          if ((int32_t)localValue_c24 <= (int32_t)localValue_c0c) break;
          unsignedPointer27 = unsignedPointer27 + 0x28;
        }
        if (0 < (int32_t)localValue_c24) {
          localValue_c20 = localValue_a78;
          localValue_c0c = localValue_c24;
          floatPointer31 = localValue_9f8;
          unsignedPointer40 = unsignedPointer30;
          while( true ) {
            integerValue53 = globalData_00c30060;
            floatValue49 = *floatPointer31;
            floatValue8 = floatPointer31[1];
            floatValue56 = 0.0;
            floatValue9 = floatPointer31[2];
            floatValue43 = floatPointer31[3];
            floatValue3 = floatPointer31[4];
            floatValue10 = floatPointer31[5];
            floatValue11 = floatPointer31[6];
            floatValue12 = floatPointer31[7];
            unsignedValue46 = *localValue_c20;
            floatValue13 = floatPointer31[9];
            *unsignedPointer40 = globalData_00c30060 + 0xc + (int32_t)floatPointer31[8] * 0x24;
            unsignedPointer41 = unsignedPointer40 + unsignedValue38 * -2 + localValue_bd8 * 5 + 1;
            unsignedPointer30 = unsignedPointer41 + unsignedValue38 * -2 + localValue_bd8 * 5 + 1;
            localValue_bf4 = localValue_904;
            *unsignedPointer41 = integerValue53 + 0xc + (int32_t)floatValue13 * 0x24;
            unsignedPointer41 = unsignedPointer41 + 1;
            floatPointer32 = (float *)(unsignedPointer40 + 1);
            localValue_c24 = localValue_bd8;
            unsignedPointer40 = unsignedPointer26;
            do {
              unsignedValue52 = (int32_t)*unsignedPointer40 >> 8 & 3;
              floatValue13 = *localValue_bf4;
              unsignedValue58 = (uint32_t)localValue_bf4[4] & 0xff;
              floatValue48 = localValue_bf4[1];
              unsignedValue37 = (int32_t)*unsignedPointer40 >> 6 & 3;
              if ((int32_t)floatValue56 < (int32_t)unsignedValue38) {
                floatPointer33 = localValue_bf4;
                floatValue23 = floatValue56;
              }
              else {
                floatPointer33 = localValue_904 + (int32_t)localValue_bf4[-1] * 9;
                floatValue23 = localValue_bf4[-1];
              }
              floatValue14 = *floatPointer33;
              floatValue15 = floatPointer33[1];
              if (unsignedValue52 == 0) {
                floatValue17 = floatValue48 * floatValue43 + floatValue8;
                localValue_b40 = floatValue13 * floatValue43 + floatValue9;
                localValue_b70 = (floatValue15 * floatValue43 + floatValue8) - floatValue17;
                floatValue18 = floatValue14 * floatValue43 + floatValue9;
              }
              else {
                if (((unsignedValue52 ^ unsignedValue44) & 1) == 0) {
                  floatValue18 = floatValue9;
                  localValue_bb8 = floatValue14;
                  localValue_b54 = floatValue13;
                }
                else {
                  floatValue18 = floatValue8;
                  localValue_bb8 = floatValue15;
                  localValue_b54 = floatValue48;
                }
                floatValue17 = localValue_bf4[2] * floatValue43 + floatValue49;
                localValue_b40 = localValue_b54 * floatValue43 + floatValue18;
                localValue_b70 = (floatPointer33[2] * floatValue43 + floatValue49) - floatValue17;
                floatValue18 = localValue_bb8 * floatValue43 + floatValue18;
              }
              if (unsignedValue37 == 0) {
                floatValue19 = floatValue13 * floatValue12 + floatValue11;
                localValue_b34 = floatValue48 * floatValue12 + floatValue10;
                localValue_b6c = (floatValue14 * floatValue12 + floatValue11) - floatValue19;
                floatValue13 = floatValue15 * floatValue12 + floatValue10;
              }
              else {
                if (((unsignedValue37 ^ unsignedValue44) & 1) == 0) {
                  floatValue47 = floatValue11;
                  localValue_bb8 = floatValue14;
                }
                else {
                  floatValue47 = floatValue10;
                  floatValue13 = floatValue48;
                  localValue_bb8 = floatValue15;
                }
                floatValue19 = floatValue13 * floatValue12 + floatValue47;
                localValue_b34 = localValue_bf4[2] * floatValue12 + floatValue3;
                localValue_b6c = (localValue_bb8 * floatValue12 + floatValue47) - floatValue19;
                floatValue13 = floatPointer33[2] * floatValue12 + floatValue3;
              }
              integerValue53 = 0;
              if (unsignedValue46 == unsignedValue58) {
                integerValue53 = 8;
              }
              else if (unsignedValue46 == (int32_t)localValue_bf4[4] >> 0x10) {
                integerValue53 = (-(uint32_t)(unsignedValue58 != 0xff) & 0xfffffff8) + 0x18;
              }
              floatValue48 = (float)((int32_t)floatValue23 * 0x20 + integerValue53 | (int32_t)floatValue23 << 0x10);
              *floatPointer32 = floatValue48;
              floatPointer32[1] = localValue_b40;
              floatPointer32[2] = floatValue17;
              *unsignedPointer41 = (int32_t)floatValue48 + 4;
              unsignedPointer41[1] = (uint32_t)floatValue19;
              floatPointer33 = floatPointer32 + 3;
              unsignedPointer41[2] = (uint32_t)localValue_b34;
              unsignedPointer42 = unsignedPointer41 + 3;
              if ((int32_t)unsignedValue38 <= (int32_t)floatValue56) {
                *floatPointer33 = floatValue18 - localValue_b40;
                floatPointer32[4] = localValue_b70;
                unsignedPointer41[3] = (uint32_t)localValue_b6c;
                floatPointer33 = floatPointer32 + 5;
                unsignedPointer41[4] = (uint32_t)(floatValue13 - localValue_b34);
                unsignedPointer42 = unsignedPointer41 + 5;
              }
              localValue_bf4 = localValue_bf4 + 9;
              unsignedPointer40 = unsignedPointer40 + 1;
              floatValue56 = (float)((int32_t)floatValue56 + 1);
              localValue_c24 = localValue_c24 - 1;
              unsignedPointer41 = unsignedPointer42;
              floatPointer32 = floatPointer33;
            } while (localValue_c24 != 0);
            localValue_c20 = localValue_c20 + 1;
            localValue_c0c = localValue_c0c - 1;
            if (localValue_c0c == 0) break;
            floatPointer31 = floatPointer31 + 10;
            unsignedPointer40 = unsignedPointer30;
          }
        }
        if (unsignedValue51 != 0xffff) {
          *unsignedPointer30 = localValue_afc;
          floatPointer31 = &localValue_908;
          floatValue49 = 0.0;
          floatPointer32 = (float *)(unsignedPointer30 + 1);
          do {
            floatValue8 = floatPointer31[7];
            floatValue9 = floatPointer31[8];
            if ((int32_t)floatValue49 < (int32_t)unsignedValue38) {
              floatValue43 = floatValue49;
            }
            else {
              floatValue43 = *floatPointer31;
            }
            floatValue3 = localValue_8ec[(int32_t)floatValue43 * 9];
            floatPointer33 = floatPointer32 + 3;
            floatValue10 = localValue_8ec[(int32_t)floatValue43 * 9 + 1];
            *floatPointer32 = (float)((int32_t)floatValue43 << 5 | (int32_t)floatValue43 << 0x10);
            floatPointer32[1] = floatValue8;
            floatPointer32[2] = floatValue9;
            if ((int32_t)unsignedValue38 <= (int32_t)floatValue49) {
              *floatPointer33 = floatValue3 - floatValue8;
              floatPointer32[4] = floatValue10 - floatValue9;
              floatPointer33 = floatPointer32 + 5;
            }
            floatPointer31 = floatPointer31 + 9;
            floatValue49 = (float)((int32_t)floatValue49 + 1);
            localValue_bd8 = localValue_bd8 - 1;
            floatPointer32 = floatPointer33;
          } while (localValue_bd8 != 0);
        }
        else {
          *unsignedPointer30 = 0;
        }
      }
label_005114c4:
      localValue_b58 = localValue_b58 + 1;
      localValue_b98 = localValue_b98 + 0xc;
    } while (localValue_b58 < localValue_b08);
  }
  return;
}
