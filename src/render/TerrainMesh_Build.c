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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t TerrainMesh_Build(void)
{
  float * fPtr1;
  int64_t lVal2;
  float fVal3;
  double dVal4;
  int16_t * sPtr5;
  uint32_t uVal6;
  uint32_t uVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  float fVal12;
  float fVal13;
  float fVal14;
  float fVal15;
  uint8_t bVal16;
  float fVal17;
  float fVal18;
  float fVal19;
  double dVal20;
  double dVal21;
  bool bVal22;
  float fVal23;
  uint32_t uVal24;
  uint32_t uVal25;
  uint32_t * uPtr26;
  uint8_t * uPtr27;
  uint32_t * uPtr28;
  float * fPtr29;
  uint32_t * uPtr30;
  float * fPtr31;
  float * fPtr32;
  float * fPtr33;
  uint8_t bVal34;
  int32_t iVal35;
  int32_t iVal36;
  uint32_t uVal37;
  uint32_t uVal38;
  int32_t iVal39;
  uint32_t * uPtr40;
  uint32_t * uPtr41;
  uint32_t * uPtr42;
  float fVal43;
  uint32_t uVal44;
  int32_t iVal45;
  uint32_t uVal46;
  float fVal47;
  float fVal48;
  float fVal49;
  uint8_t bVal50;
  uint32_t uVal51;
  uint32_t uVal52;
  int32_t iVal53;
  int32_t iVal54;
  uint32_t * uPtr55;
  float fVal56;
  double * dPtr57;
  uint32_t uVal58;
  uint32_t * uPtr59;
  uint32_t local_c24;
  uint32_t * local_c20;
  int32_t local_c1c;
  int32_t local_c14;
  uint32_t local_c0c;
  int32_t local_c04;
  int32_t local_bfc;
  float * local_bf4;
  int32_t local_be8;
  uint32_t local_bd8;
  int32_t local_bc0;
  int32_t local_bbc;
  float local_bb8;
  int32_t local_ba8;
  float local_ba0;
  uint32_t * local_b98;
  float local_b70;
  float local_b6c;
  float local_b5c;
  int32_t local_b58;
  float local_b54;
  float local_b50;
  float local_b4c;
  uint32_t local_b48;
  float local_b44;
  float local_b40;
  float local_b34;
  double local_b24;
  double local_b1c;
  double local_b14;
  int32_t local_b08;
  uint32_t local_afc;
  float local_af8;
  float local_af4;
  int32_t local_af0;
  float local_aec;
  float local_ae8;
  float local_ae4;
  int32_t local_ae0;
  uint32_t local_adc;
  uint8_t local_ad8 [72];
  uint32_t local_a90;
  uint32_t local_a78 [32];
  float local_9f8 [10];
  uint8_t local_9d0 [200];
  float local_908;
  float local_904 [4];
  int32_t local_8f4 [2];
  float local_8ec [570];

  uVal25 = _globalData_0054eba4;
  uVal24 = globalData_0054eba0;
  globalData_00c31090 = globalData_00c31090 + globalData_00b16ca4;
  local_a90 = 0;
  local_b48 = 0xffffffff;
  local_b98 = &globalData_00b16ce0;
  local_b08 = globalData_00b16ca4;
  local_b58 = 0;
  if (0 < globalData_00b16ca4) {
    do {
      iVal53 = local_b98[6];
      uVal51 = local_b98[9];
      uVal46 = local_b98[7];
      uPtr28 = local_b98;
      dPtr57 = &local_b24;
      for (iVal35 = 6; iVal35 != 0; iVal35 = iVal35 + -1) {
        *(uint32_t *)dPtr57 = *uPtr28;
        uPtr28 = uPtr28 + 1;
        dPtr57 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr57 + 4));
      }
      iVal35 = local_b98[0xb];
      uVal44 = uVal46 & 1;
      local_c20 = (uint32_t *)(uVal51 >> 0x10 & 0xff);
      uVal51 = uVal51 & 0xffff;
      if (globalData_00b12b6c + -3 < globalData_00b12b68) {
        if (globalData_00b12c48 <= globalData_00b12c4c + -3) {
          iVal36 = *(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40;
          *(int32_t *)(globalData_00b12c54 + iVal36) = globalData_00b12c48;
          globalData_00b12c48 = globalData_00b12c48 + 1;
          *(int32_t *)(iVal35 + 0x18) = iVal36;
          *(uint32_t *)(iVal35 + 0x14) = 1;
          goto label_005101bf;
        }
        if (globalData_00b16cc8 <= globalData_00b16ccc + -3) {
          iVal36 = *(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0;
          *(int32_t *)(globalData_00b16cd4 + iVal36) = globalData_00b16cc8;
          globalData_00b16cc8 = globalData_00b16cc8 + 1;
          *(int32_t *)(iVal35 + 0x18) = iVal36;
          *(uint32_t *)(iVal35 + 0x14) = 2;
          goto label_005101bf;
        }
        *(uint32_t *)(iVal35 + 0x10) = 0xffffffff;
      }
      else {
        iVal36 = *(int32_t *)(globalData_00b12b64 + globalData_00b12b68 * 4) * globalData_00b12b70 + globalData_00b12b60;
        *(int32_t *)(globalData_00b12b74 + iVal36) = globalData_00b12b68;
        globalData_00b12b68 = globalData_00b12b68 + 1;
        *(int32_t *)(iVal35 + 0x18) = iVal36;
        *(uint32_t *)(iVal35 + 0x14) = 0;
label_005101bf:
        sPtr5 = (int16_t *)local_b98[8];
        (&globalData_00b12c60)[globalData_00b16c9c] = *(uint32_t *)(iVal35 + 0x18);
        globalData_00b16c9c = globalData_00b16c9c + 1;
        uPtr28 = *(uint32_t **)(iVal35 + 0x18);
        uPtr26 = (uint32_t *)((int32_t)sPtr5 + sPtr5[1] + 8);
        if (uVal51 != 0xffff) {
          iVal36 = uVal51 * 0x30;
          local_b44 = *(float *)(&globalData_00ba80b0 + iVal36) * 0.00390625;
          local_af4 = (float)*(double *)(&globalData_00ba80b8 + iVal36);
          local_af8 = (float)*(double *)(&globalData_00ba80c0 + iVal36);
          local_b5c = *(float *)(&globalData_00ba80b4 + iVal36) * 0.00390625;
          local_afc = *(uint32_t *)(&globalData_00ba80c8 + iVal36);
        }
        if (iVal53 < 0xe) {
          local_c20 = (uint32_t *)0x0;
        }
        else if (local_c20 != (uint32_t *)0x0) {
          iVal36 = (int32_t)local_c20 * 0x30;
          local_bbc = (&globalData_00ba2058)[(int32_t)local_c20 * 0xc];
          local_b50 = (float)*(double *)(&globalData_00ba2048 + iVal36);
          local_b4c = (float)*(double *)(&globalData_00ba2050 + iVal36);
          local_ba0 = *(float *)(&globalData_00ba2040 + iVal36);
          local_ba8 = *(int32_t *)(&globalData_00ba203c + iVal36) + 3;
        }
        uVal38 = local_b98[10];
        if (local_b48 != uVal38) {
          uPtr27 = local_ad8;
          local_bc0 = 4;
          uVal52 = uVal38;
          do {
            uVal37 = uVal52 & 0xff;
            uVal52 = (int32_t)uVal52 >> 8;
            if (uVal37 == 0) {
              *(uint32_t *)(uPtr27 + -0x18) = 0;
            }
            else {
              iVal36 = uVal37 * 0x30;
              *(uint32_t *)(uPtr27 + -4) = *(uint32_t *)(&globalData_00ba5050 + iVal36);
              dVal4 = *(double *)(&globalData_00ba5070 + iVal36);
              *(uint32_t *)(uPtr27 + -8) = *(uint32_t *)(&globalData_00ba5078 + iVal36);
              uVal6 = (&globalData_00ba5060)[uVal37 * 0xc];
              *(float *)(uPtr27 + -0xc) = (float)dVal4;
              *(float *)(uPtr27 + -0x10) = (float)*(double *)(&globalData_00ba5068 + iVal36);
              uVal7 = *(uint32_t *)(&globalData_00ba505c + iVal36);
              *(uint32_t *)(uPtr27 + -0x14) = uVal6;
              *(uint32_t *)(uPtr27 + -0x18) = uVal7;
            }
            uPtr27 = uPtr27 + 0x18;
            local_bc0 = local_bc0 + -1;
            local_b48 = uVal38;
          } while (local_bc0 != 0);
        }
        uVal38 = (uint32_t)sPtr5[2];
        local_bd8 = (int32_t)sPtr5[3] + uVal38;
        iVal36 = local_bd8 * 0x14 + uVal38 * -8;
        uPtr55 = local_b98;
        uPtr59 = uPtr28;
        for (iVal39 = 6; iVal39 != 0; iVal39 = iVal39 + -1) {
          *uPtr59 = *uPtr55;
          uPtr55 = uPtr55 + 1;
          uPtr59 = uPtr59 + 1;
        }
        uPtr28[6] = uVal38 << 0x10 | local_bd8;
        uPtr28[7] = iVal53;
        fPtr31 = (float *)(uPtr28 + 8);
        bVal16 = (uint8_t)iVal53;
        uPtr28 = uPtr28 + 0xc;
        iVal39 = 0;
        fVal49 = (float)(1 << (0x1b - bVal16 & 0x1f));
        uPtr30 = uPtr26;
        do {
          uVal52 = *uPtr30;
          local_c24 = ((int32_t)uVal52 >> 0x14 & 0x3fU) - 0x18;
          iVal45 = ((int32_t)uVal52 >> 0x1a & 0x3fU) - 0x18;
          if ((uVal46 & 4) != 0) {
            iVal45 = -iVal45;
          }
          if (uVal44 == 0) {
            if ((uVal46 & 2) != 0) {
              iVal45 = -iVal45;
              local_c24 = -local_c24;
            }
            uVal37 = local_c24;
          }
          else if ((uVal46 & 2) == 0) {
            uVal37 = iVal45;
            iVal45 = -local_c24;
          }
          else {
            uVal37 = -iVal45;
            iVal45 = local_c24;
          }
          local_c24 = uVal37;
          fVal9 = ((float)iVal45 * fVal49) / (float)(double)((uint64_t)(((uint64_t)(uVal25) << 32) | ((uint64_t)(uVal24) & 0xFFFFFFFFULL))) +
                  (float)local_b24;
          fVal43 = ((float)(int32_t)local_c24 * fVal49) / (float)(double)((uint64_t)(((uint64_t)(uVal25) << 32) | ((uint64_t)(uVal24) & 0xFFFFFFFFULL))) +
                   (float)local_b1c;
          fVal3 = ((float)(int32_t)(((int32_t)uVal52 >> 0xe & 0x3fU) - 0x18) * fVal49) /
                  (float)(double)((uint64_t)(((uint64_t)(uVal25) << 32) | ((uint64_t)(uVal24) & 0xFFFFFFFFULL))) + (float)local_b14;
          fVal8 = 0.0;
          bVal50 = (uint8_t)local_ba8;
          if (local_c20 != (uint32_t *)0x0) {
            fVal8 = (fVal9 - local_b50) * local_ba0;
            fVal11 = (fVal43 - local_b4c) * local_ba0;
            local_c14 = (int32_t)(int64_t)ROUND(fVal8);
            local_c1c = (int32_t)(int64_t)ROUND(fVal11);
            fVal8 = fVal8 - (float)local_c14;
            iVal45 = local_c1c + (local_c1c << (bVal50 & 0x1f));
            fVal10 = (float)(int32_t)*(char *)(local_bbc + iVal45 + local_c14);
            iVal54 = (local_c1c + 1 << (bVal50 & 0x1f)) + local_c1c + 1 + local_c14 + 1;
            fVal12 = (float)(int32_t)*(char *)(local_bbc + -1 + iVal54);
            fVal10 = ((float)(int32_t)*(char *)(iVal45 + local_c14 + 1 + local_bbc) - fVal10) * fVal8 +
                     fVal10;
            fVal8 = ((((((float)(int32_t)*(char *)(local_bbc + iVal54) - fVal12) * fVal8 + fVal12) -
                      fVal10) * (fVal11 - (float)local_c1c) + fVal10) - 64.0) * 256.0;
            if (0xe < iVal53) {
              fVal3 = fVal8 + fVal3;
              fVal8 = 0.0;
            }
          }
          uPtr28[-1] = fVal8;
          uPtr30 = uPtr30 + 1;
          uPtr28[-2] = fVal3;
          uPtr28[-3] = fVal43;
          iVal39 = iVal39 + 1;
          uPtr28[-4] = fVal9;
          uPtr28 = uPtr28 + 4;
        } while (iVal39 < (int32_t)uVal38);
        if (local_bd8 != uVal38) {
          do {
            uVal52 = *uPtr30;
            uPtr28[-1] = uVal52 & 0x3f;
            local_c24 = ((int32_t)uVal52 >> 0x14 & 0x3fU) - 0x18;
            iVal45 = ((int32_t)uVal52 >> 0x1a & 0x3fU) - 0x18;
            if ((uVal46 & 4) != 0) {
              iVal45 = -iVal45;
            }
            if (uVal44 == 0) {
              if ((uVal46 & 2) != 0) {
                iVal45 = -iVal45;
                local_c24 = -local_c24;
              }
              uVal37 = local_c24;
            }
            else if ((uVal46 & 2) == 0) {
              uVal37 = iVal45;
              iVal45 = -local_c24;
            }
            else {
              uVal37 = -iVal45;
              iVal45 = local_c24;
            }
            local_c24 = uVal37;
            fVal9 = ((float)iVal45 * fVal49) / (float)(double)((uint64_t)(((uint64_t)(uVal25) << 32) | ((uint64_t)(uVal24) & 0xFFFFFFFFULL))) +
                    (float)local_b24;
            fVal43 = ((float)(int32_t)local_c24 * fVal49) / (float)(double)((uint64_t)(((uint64_t)(uVal25) << 32) | ((uint64_t)(uVal24) & 0xFFFFFFFFULL))) +
                     (float)local_b1c;
            fVal8 = ((float)(int32_t)(((int32_t)uVal52 >> 0xe & 0x3fU) - 0x18) * fVal49) /
                    (float)(double)((uint64_t)(((uint64_t)(uVal25) << 32) | ((uint64_t)(uVal24) & 0xFFFFFFFFULL))) + (float)local_b14;
            if (local_c20 != (uint32_t *)0x0) {
              fVal3 = (fVal9 - local_b50) * local_ba0;
              fVal11 = (fVal43 - local_b4c) * local_ba0;
              local_c14 = (int32_t)(int64_t)ROUND(fVal3);
              local_c1c = (int32_t)(int64_t)ROUND(fVal11);
              fVal3 = fVal3 - (float)local_c14;
              iVal45 = local_c1c + (local_c1c << (bVal50 & 0x1f));
              fVal10 = (float)(int32_t)*(char *)(local_bbc + iVal45 + local_c14);
              iVal54 = (local_c1c + 1 << (bVal50 & 0x1f)) + local_c1c + 1 + local_c14 + 1;
              fVal12 = (float)(int32_t)*(char *)(local_bbc + -1 + iVal54);
              fVal10 = ((float)(int32_t)*(char *)(iVal45 + local_c14 + 1 + local_bbc) - fVal10) * fVal3
                       + fVal10;
              fVal8 = ((((((float)(int32_t)*(char *)(local_bbc + iVal54) - fVal12) * fVal3 + fVal12) -
                        fVal10) * (fVal11 - (float)local_c1c) + fVal10) - 64.0) * 256.0 + fVal8;
            }
            uPtr28[-2] = fVal8;
            uPtr30 = uPtr30 + 1;
            uPtr28[-3] = fVal43;
            iVal39 = iVal39 + 1;
            uPtr28[-4] = fVal9;
            uPtr28 = uPtr28 + 4;
          } while (iVal39 < (int32_t)local_bd8);
        }
        uPtr30 = uPtr28 + -4;
        iVal39 = 0;
        uVal52 = 0;
        fPtr32 = &local_908;
        do {
          fVal49 = *fPtr31;
          fVal8 = fPtr31[1];
          fVal9 = fPtr31[2];
          uVal37 = 0;
          uVal58 = 0xff;
          fPtr32[7] = (fVal49 - local_af4) * local_b44 + local_b5c;
          fPtr32[8] = (fVal8 - local_af8) * local_b44 + local_b5c;
          if (local_af0 == 0) {
            if ((int32_t)uVal38 <= iVal39) {
              *fPtr32 = fPtr31[3];
            }
          }
          else {
            uPtr40 = &local_adc;
            lVal2 = (int64_t)ROUND(local_aec * (fVal49 - local_ae8));
            local_be8 = (int32_t)lVal2;
            iVal45 = local_be8 >> 3;
            local_be8 = (int32_t)(int64_t)ROUND(local_aec * (fVal8 - local_ae4));
            igi_store_subpiece8((void *)&((__typeof__((const void *)&(local_c24))){(const void *)&(local_c24)}), 0, (uint8_t)lVal2);
            bVal50 = *(char *)(iVal45 + local_ae0 + (local_be8 << ((uint8_t)local_af0 & 0x1f))) >>
                     ((uint8_t)local_c24 & 7);
            while ((bVal50 & 1) == 0) {
              uPtr41 = uPtr40 + 1;
              fPtr33 = (float *)(uPtr40 + 2);
              if (*uPtr41 == 0) goto label_00510932;
              fPtr29 = (float *)(uPtr40 + 3);
              fPtr1 = (float *)(uPtr40 + 4);
              uPtr42 = uPtr40 + 5;
              uPtr40 = uPtr40 + 6;
              lVal2 = (int64_t)ROUND((fVal49 - *fPtr29) * *fPtr33);
              local_be8 = (int32_t)lVal2;
              iVal45 = local_be8;
              local_be8 = (int32_t)(int64_t)ROUND((fVal8 - *fPtr1) * *fPtr33);
              igi_store_subpiece8((void *)&((__typeof__((const void *)&(local_c24))){(const void *)&(local_c24)}), 0, (uint8_t)lVal2);
              bVal50 = *(char *)((iVal45 >> 3) + *uPtr42 + (local_be8 << ((uint8_t)*uPtr41 & 0x1f)))
                       >> ((uint8_t)local_c24 & 7);
            }
            uVal37 = *uPtr40;
label_00510932:
            if (iVal39 < (int32_t)uVal38) {
              uVal58 = 0xff;
            }
            else {
              fVal43 = fPtr31[3];
              *fPtr32 = fVal43;
              uVal58 = local_8f4[(int32_t)fVal43 * 9] >> 0x10;
              if (uVal58 == uVal37) {
                uVal58 = 0xff;
              }
            }
          }
          fPtr32[1] = fVal49 - (float)local_b24;
          fPtr32[2] = fVal8 - (float)local_b1c;
          uVal52 = uVal52 | 1 << ((uint8_t)uVal37 & 0x1f);
          fPtr31 = fPtr31 + 4;
          fPtr32[3] = fVal9 - (float)local_b14;
          fPtr32[5] = (float)(uVal37 << 0x10 | uVal58);
          iVal39 = iVal39 + 1;
          fPtr32 = fPtr32 + 9;
        } while (iVal39 < (int32_t)local_bd8);
        dVal4 = local_b24 + _globalData_00b12ba0;
        uVal37 = 0;
        uVal58 = 0;
        local_c24 = 0;
        local_a78[0] = 0;
        dVal20 = local_b1c + _globalData_00b12ba8;
        uPtr40 = local_a78;
        dVal21 = local_b14 + _globalData_00b12bb0;
        if (uVal52 != 0) {
          do {
            if ((uVal52 & 1) != 0) {
              *uPtr40 = uVal37;
              uPtr40 = uPtr40 + 1;
              uVal58 = uVal58 + 1;
            }
            uVal37 = uVal37 + 1;
            uVal52 = (int32_t)uVal52 >> 1;
          } while (uVal52 != 0);
          local_c24 = uVal58;
        }
        iVal36 = iVal36 + 0x3c + ((iVal36 + 4) * local_c24 + local_bd8 * 8) * 2;
        if (0x63f < iVal36) {
          iVal39 = *(int32_t *)(iVal35 + 0x14);
          if (iVal39 == 1) {
            if (0xc7f < iVal36) goto label_00510a9d;
          }
          else if ((iVal39 != 2) || (7999 < iVal36)) {
label_00510a9d:
            bVal22 = false;
            uPtr28 = *(uint32_t **)(iVal35 + 0x18);
            if ((iVal39 < 1) && ((iVal36 < 0xc80 && (globalData_00b12c48 < globalData_00b12c4c + -2)))) {
              uVal52 = (int32_t)uPtr30 - (int32_t)uPtr28;
              uPtr59 = (uint32_t *)
                        (*(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40);
              *(int32_t *)((int32_t)uPtr59 + globalData_00b12c54) = globalData_00b12c48;
              globalData_00b12c48 = globalData_00b12c48 + 1;
              *(uint32_t **)(iVal35 + 0x18) = uPtr59;
              uPtr55 = uPtr28;
              for (uVal37 = uVal52 >> 2; uVal37 != 0; uVal37 = uVal37 - 1) {
                *uPtr59 = *uPtr55;
                uPtr55 = uPtr55 + 1;
                uPtr59 = uPtr59 + 1;
              }
              for (uVal37 = uVal52 & 3; uVal37 != 0; uVal37 = uVal37 - 1) {
                *(uint8_t *)uPtr59 = *(uint8_t *)uPtr55;
                uPtr55 = (uint32_t *)((int32_t)uPtr55 + 1);
                uPtr59 = (uint32_t *)((int32_t)uPtr59 + 1);
              }
              *(uint32_t *)(iVal35 + 0x14) = 1;
              uPtr30 = (uint32_t *)(uVal52 + *(int32_t *)(iVal35 + 0x18));
              *(int32_t *)(&globalData_00b12c5c + globalData_00b16c9c * 4) = *(int32_t *)(iVal35 + 0x18);
label_00510bba:
              bVal22 = true;
            }
            else if (((iVal39 < 2) && (iVal36 < 8000)) && (globalData_00b16cc8 < globalData_00b16ccc + -2)) {
              uVal52 = (int32_t)uPtr30 - (int32_t)uPtr28;
              uPtr59 = (uint32_t *)
                        (*(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0);
              *(int32_t *)((int32_t)uPtr59 + globalData_00b16cd4) = globalData_00b16cc8;
              globalData_00b16cc8 = globalData_00b16cc8 + 1;
              *(uint32_t **)(iVal35 + 0x18) = uPtr59;
              uPtr55 = uPtr28;
              for (uVal37 = uVal52 >> 2; uVal37 != 0; uVal37 = uVal37 - 1) {
                *uPtr59 = *uPtr55;
                uPtr55 = uPtr55 + 1;
                uPtr59 = uPtr59 + 1;
              }
              for (uVal37 = uVal52 & 3; uVal37 != 0; uVal37 = uVal37 - 1) {
                *(uint8_t *)uPtr59 = *(uint8_t *)uPtr55;
                uPtr55 = (uint32_t *)((int32_t)uPtr55 + 1);
                uPtr59 = (uint32_t *)((int32_t)uPtr59 + 1);
              }
              *(uint32_t *)(iVal35 + 0x14) = 2;
              uPtr30 = (uint32_t *)(uVal52 + *(int32_t *)(iVal35 + 0x18));
              *(int32_t *)(&globalData_00b12c5c + globalData_00b16c9c * 4) = *(int32_t *)(iVal35 + 0x18);
              goto label_00510bba;
            }
            if (iVal39 == 0) {
              globalData_00b12b68 = globalData_00b12b68 + -1;
              iVal36 = *(int32_t *)(globalData_00b12b74 + (int32_t)uPtr28);
              if (iVal36 != globalData_00b12b68) {
                iVal45 = *(int32_t *)(globalData_00b12b64 + globalData_00b12b68 * 4) * globalData_00b12b70 + globalData_00b12b60;
                uVal6 = *(uint32_t *)(globalData_00b12b64 + iVal36 * 4);
                iVal39 = *(int32_t *)(iVal45 + globalData_00b12b74);
                *(uint32_t *)(globalData_00b12b64 + iVal36 * 4) =
                     *(uint32_t *)(globalData_00b12b64 + iVal39 * 4);
                *(uint32_t *)(globalData_00b12b64 + iVal39 * 4) = uVal6;
                iVal39 = globalData_00b12b74;
label_00510ce2:
                *(int32_t *)(iVal45 + iVal39) = iVal36;
              }
            }
            else if (iVal39 == 1) {
              globalData_00b12c48 = globalData_00b12c48 + -1;
              iVal36 = *(int32_t *)(globalData_00b12c54 + (int32_t)uPtr28);
              if (iVal36 != globalData_00b12c48) {
                iVal45 = *(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40;
                iVal39 = *(int32_t *)(iVal45 + globalData_00b12c54);
                uVal6 = *(uint32_t *)(globalData_00b12c44 + iVal36 * 4);
                *(uint32_t *)(globalData_00b12c44 + iVal36 * 4) =
                     *(uint32_t *)(globalData_00b12c44 + iVal39 * 4);
                *(uint32_t *)(globalData_00b12c44 + iVal39 * 4) = uVal6;
                iVal39 = globalData_00b12c54;
                goto label_00510ce2;
              }
            }
            else if (iVal39 == 2) {
              globalData_00b16cc8 = globalData_00b16cc8 + -1;
              iVal36 = *(int32_t *)(globalData_00b16cd4 + (int32_t)uPtr28);
              if (iVal36 != globalData_00b16cc8) {
                iVal45 = *(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0;
                uVal6 = *(uint32_t *)(globalData_00b16cc4 + iVal36 * 4);
                iVal39 = *(int32_t *)(iVal45 + globalData_00b16cd4);
                *(uint32_t *)(globalData_00b16cc4 + iVal36 * 4) =
                     *(uint32_t *)(globalData_00b16cc4 + iVal39 * 4);
                *(uint32_t *)(globalData_00b16cc4 + iVal39 * 4) = uVal6;
                iVal39 = globalData_00b16cd4;
                goto label_00510ce2;
              }
            }
            if (!bVal22) {
              *(uint32_t *)(iVal35 + 0x18) = 0;
              *(uint32_t *)(iVal35 + 0x10) = 0xffffffff;
              globalData_00b16c9c = globalData_00b16c9c + -1;
              goto label_005114c4;
            }
          }
        }
        *uPtr30 = uVal46;
        local_c0c = 0;
        uPtr30[1] = (uint32_t)(sPtr5 + 4);
        uPtr30[2] = local_c24;
        uPtr30[3] = (int32_t)*sPtr5;
        uPtr30 = uPtr30 + 4;
        bVal50 = 0x16 - bVal16;
        bVal34 = 0x17 - bVal16;
        iVal53 = iVal53 * 0x1c;
        uPtr40 = local_a78;
        fVal49 = (float)(0x40000000 >> (bVal16 & 0x1f));
        uPtr27 = local_9d0;
        while( true ) {
          uVal46 = *uPtr40;
          uPtr40 = uPtr40 + 1;
          fVal9 = *(float *)(&globalData_00c28ff8 + uVal46 * 900 + iVal53);
          fVal8 = *(float *)(&globalData_00c28ff0 + uVal46 * 900 + iVal53);
          iVal35 = uVal46 * 900 + iVal53;
          local_c04 = (int32_t)(int64_t)ROUND(fVal8 * (float)dVal4);
          uVal46 = local_c04 >> (bVal34 & 0x1f);
          local_c04 = (int32_t)(int64_t)ROUND(fVal8 * (float)dVal20);
          uVal37 = local_c04 >> (bVal34 & 0x1f);
          local_c04 = (int32_t)(int64_t)ROUND(fVal9 * (float)dVal4);
          uVal58 = local_c04 >> (bVal50 & 0x1f);
          local_c04 = (int32_t)(int64_t)ROUND(fVal9 * (float)dVal20);
          uVal52 = local_c04 >> (bVal50 & 0x1f);
          *(uint32_t *)(uPtr27 + -4) =
               (uint32_t)(uint8_t)(&globalData_00c30080)
                           [(((int32_t)(uVal37 & 0x7ff) >> 8) +
                            *(int32_t *)(&globalData_00c28fe4 + iVal35 + 0x10) * 8) * 8 +
                            ((int32_t)(uVal46 & 0x7ff) >> 8)];
          *(uint32_t *)(uPtr27 + -8) =
               (uint32_t)(uint8_t)(&globalData_00c30080)
                           [(((int32_t)(uVal52 & 0x7ff) >> 8) +
                            *(int32_t *)(&globalData_00c28fe4 + iVal35 + 0x18) * 8) * 8 +
                            ((int32_t)(uVal58 & 0x7ff) >> 8)];
          *(float *)(uPtr27 + -0xc) = (fVal8 * 0.5) / fVal49;
          *(float *)(uPtr27 + -0x10) = ((float)(uVal46 & 0xff) + 1.0) * 0.00390625;
          *(float *)(uPtr27 + -0x14) = ((float)(uVal37 & 0xff) + 1.0) * 0.00390625;
          local_bfc = (int32_t)(int64_t)ROUND(fVal8 * (float)dVal21);
          *(float *)(uPtr27 + -0x18) =
               ((float)(local_bfc >> (bVal34 & 0x1f) & 0xff) + 1.0) * 0.00390625;
          *(float *)(uPtr27 + -0x1c) = fVal9 / fVal49;
          *(float *)(uPtr27 + -0x20) = ((float)(uVal58 & 0xff) + 1.0) * 0.00390625;
          *(float *)(uPtr27 + -0x24) = ((float)(uVal52 & 0xff) + 1.0) * 0.00390625;
          local_bfc = (int32_t)(int64_t)ROUND(fVal9 * (float)dVal21);
          local_c0c = local_c0c + 1;
          *(float *)(uPtr27 + -0x28) =
               ((float)(local_bfc >> (bVal50 & 0x1f) & 0xff) + 1.0) * 0.00390625;
          if ((int32_t)local_c24 <= (int32_t)local_c0c) break;
          uPtr27 = uPtr27 + 0x28;
        }
        if (0 < (int32_t)local_c24) {
          local_c20 = local_a78;
          local_c0c = local_c24;
          fPtr31 = local_9f8;
          uPtr40 = uPtr30;
          while( true ) {
            iVal53 = globalData_00c30060;
            fVal49 = *fPtr31;
            fVal8 = fPtr31[1];
            fVal56 = 0.0;
            fVal9 = fPtr31[2];
            fVal43 = fPtr31[3];
            fVal3 = fPtr31[4];
            fVal10 = fPtr31[5];
            fVal11 = fPtr31[6];
            fVal12 = fPtr31[7];
            uVal46 = *local_c20;
            fVal13 = fPtr31[9];
            *uPtr40 = globalData_00c30060 + 0xc + (int32_t)fPtr31[8] * 0x24;
            uPtr41 = uPtr40 + uVal38 * -2 + local_bd8 * 5 + 1;
            uPtr30 = uPtr41 + uVal38 * -2 + local_bd8 * 5 + 1;
            local_bf4 = local_904;
            *uPtr41 = iVal53 + 0xc + (int32_t)fVal13 * 0x24;
            uPtr41 = uPtr41 + 1;
            fPtr32 = (float *)(uPtr40 + 1);
            local_c24 = local_bd8;
            uPtr40 = uPtr26;
            do {
              uVal52 = (int32_t)*uPtr40 >> 8 & 3;
              fVal13 = *local_bf4;
              uVal58 = (uint32_t)local_bf4[4] & 0xff;
              fVal48 = local_bf4[1];
              uVal37 = (int32_t)*uPtr40 >> 6 & 3;
              if ((int32_t)fVal56 < (int32_t)uVal38) {
                fPtr33 = local_bf4;
                fVal23 = fVal56;
              }
              else {
                fPtr33 = local_904 + (int32_t)local_bf4[-1] * 9;
                fVal23 = local_bf4[-1];
              }
              fVal14 = *fPtr33;
              fVal15 = fPtr33[1];
              if (uVal52 == 0) {
                fVal17 = fVal48 * fVal43 + fVal8;
                local_b40 = fVal13 * fVal43 + fVal9;
                local_b70 = (fVal15 * fVal43 + fVal8) - fVal17;
                fVal18 = fVal14 * fVal43 + fVal9;
              }
              else {
                if (((uVal52 ^ uVal44) & 1) == 0) {
                  fVal18 = fVal9;
                  local_bb8 = fVal14;
                  local_b54 = fVal13;
                }
                else {
                  fVal18 = fVal8;
                  local_bb8 = fVal15;
                  local_b54 = fVal48;
                }
                fVal17 = local_bf4[2] * fVal43 + fVal49;
                local_b40 = local_b54 * fVal43 + fVal18;
                local_b70 = (fPtr33[2] * fVal43 + fVal49) - fVal17;
                fVal18 = local_bb8 * fVal43 + fVal18;
              }
              if (uVal37 == 0) {
                fVal19 = fVal13 * fVal12 + fVal11;
                local_b34 = fVal48 * fVal12 + fVal10;
                local_b6c = (fVal14 * fVal12 + fVal11) - fVal19;
                fVal13 = fVal15 * fVal12 + fVal10;
              }
              else {
                if (((uVal37 ^ uVal44) & 1) == 0) {
                  fVal47 = fVal11;
                  local_bb8 = fVal14;
                }
                else {
                  fVal47 = fVal10;
                  fVal13 = fVal48;
                  local_bb8 = fVal15;
                }
                fVal19 = fVal13 * fVal12 + fVal47;
                local_b34 = local_bf4[2] * fVal12 + fVal3;
                local_b6c = (local_bb8 * fVal12 + fVal47) - fVal19;
                fVal13 = fPtr33[2] * fVal12 + fVal3;
              }
              iVal53 = 0;
              if (uVal46 == uVal58) {
                iVal53 = 8;
              }
              else if (uVal46 == (int32_t)local_bf4[4] >> 0x10) {
                iVal53 = (-(uint32_t)(uVal58 != 0xff) & 0xfffffff8) + 0x18;
              }
              fVal48 = (float)((int32_t)fVal23 * 0x20 + iVal53 | (int32_t)fVal23 << 0x10);
              *fPtr32 = fVal48;
              fPtr32[1] = local_b40;
              fPtr32[2] = fVal17;
              *uPtr41 = (int32_t)fVal48 + 4;
              uPtr41[1] = (uint32_t)fVal19;
              fPtr33 = fPtr32 + 3;
              uPtr41[2] = (uint32_t)local_b34;
              uPtr42 = uPtr41 + 3;
              if ((int32_t)uVal38 <= (int32_t)fVal56) {
                *fPtr33 = fVal18 - local_b40;
                fPtr32[4] = local_b70;
                uPtr41[3] = (uint32_t)local_b6c;
                fPtr33 = fPtr32 + 5;
                uPtr41[4] = (uint32_t)(fVal13 - local_b34);
                uPtr42 = uPtr41 + 5;
              }
              local_bf4 = local_bf4 + 9;
              uPtr40 = uPtr40 + 1;
              fVal56 = (float)((int32_t)fVal56 + 1);
              local_c24 = local_c24 - 1;
              uPtr41 = uPtr42;
              fPtr32 = fPtr33;
            } while (local_c24 != 0);
            local_c20 = local_c20 + 1;
            local_c0c = local_c0c - 1;
            if (local_c0c == 0) break;
            fPtr31 = fPtr31 + 10;
            uPtr40 = uPtr30;
          }
        }
        if (uVal51 != 0xffff) {
          *uPtr30 = local_afc;
          fPtr31 = &local_908;
          fVal49 = 0.0;
          fPtr32 = (float *)(uPtr30 + 1);
          do {
            fVal8 = fPtr31[7];
            fVal9 = fPtr31[8];
            if ((int32_t)fVal49 < (int32_t)uVal38) {
              fVal43 = fVal49;
            }
            else {
              fVal43 = *fPtr31;
            }
            fVal3 = local_8ec[(int32_t)fVal43 * 9];
            fPtr33 = fPtr32 + 3;
            fVal10 = local_8ec[(int32_t)fVal43 * 9 + 1];
            *fPtr32 = (float)((int32_t)fVal43 << 5 | (int32_t)fVal43 << 0x10);
            fPtr32[1] = fVal8;
            fPtr32[2] = fVal9;
            if ((int32_t)uVal38 <= (int32_t)fVal49) {
              *fPtr33 = fVal3 - fVal8;
              fPtr32[4] = fVal10 - fVal9;
              fPtr33 = fPtr32 + 5;
            }
            fPtr31 = fPtr31 + 9;
            fVal49 = (float)((int32_t)fVal49 + 1);
            local_bd8 = local_bd8 - 1;
            fPtr32 = fPtr33;
          } while (local_bd8 != 0);
        }
        else {
          *uPtr30 = 0;
        }
      }
label_005114c4:
      local_b58 = local_b58 + 1;
      local_b98 = local_b98 + 0xc;
    } while (local_b58 < local_b08);
  }
  return;
}
