/*
 * Project I.G.I. (2000) - decompiled function 00405980
 *
 * Name      : Config_FixDisplayModes
 * Module    : config
 * Signature : uint32_t Config_FixDisplayModes(void)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_FixDisplayModes(void)
{
  char cVal1;
  uint8_t bVal2;
  uint8_t * bPtr3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  uint32_t uVal8;
  int32_t * ptrVal9;
  uint8_t * bPtr10;
  char * cPtr11;
  int32_t * ptrVal12;
  uint8_t * bPtr13;
  char * cPtr14;
  bool bVal15;
  int32_t local_14;
  int32_t local_10;
  int32_t * local_c;

  local_10 = 0;
  if (0 < globalData_00bc2380) {
    local_c = &globalData_00bc2394;
    do {
      if (globalData_00567c90 == 0) {
        Error_Show(string_No_D3D_drivers_with_hardware_acc_005382e8);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      local_14 = 0;
      if (0 < globalData_00567c90) {
        bPtr13 = &globalData_00567c98;
        do {
          bPtr3 = (uint8_t *)((int32_t)local_c + 0x13);
          bPtr10 = bPtr13;
          do {
            bVal2 = *bPtr3;
            bVal15 = bVal2 < *bPtr10;
            if (bVal2 != *bPtr10) {
label_004059eb:
              iVal4 = (1 - (uint32_t)bVal15) - (uint32_t)(bVal15 != 0);
              goto label_004059f0;
            }
            if (bVal2 == 0) break;
            bVal2 = bPtr3[1];
            bVal15 = bVal2 < bPtr10[1];
            if (bVal2 != bPtr10[1]) goto label_004059eb;
            bPtr3 = bPtr3 + 2;
            bPtr10 = bPtr10 + 2;
          } while (bVal2 != 0);
          iVal4 = 0;
label_004059f0:
          if (iVal4 == 0) goto label_00405a5c;
          bPtr13 = bPtr13 + 0x404;
          local_14 = local_14 + 1;
        } while (local_14 < globalData_00567c90);
      }
      uVal5 = 0xffffffff;
      cPtr11 = &globalData_00567d18;
      do {
        cPtr14 = cPtr11;
        if (uVal5 == 0) break;
        uVal5 = uVal5 - 1;
        cPtr14 = cPtr11 + 1;
        cVal1 = *cPtr11;
        cPtr11 = cPtr14;
      } while (cVal1 != '\0');
      uVal5 = ~uVal5;
      cPtr11 = cPtr14 + -uVal5;
      cPtr14 = (char *)((int32_t)local_c + 0x113);
      for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
        *(uint32_t *)cPtr14 = *(uint32_t *)cPtr11;
        cPtr11 = cPtr11 + 4;
        cPtr14 = cPtr14 + 4;
      }
      for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
        *cPtr14 = *cPtr11;
        cPtr11 = cPtr11 + 1;
        cPtr14 = cPtr14 + 1;
      }
      uVal5 = 0xffffffff;
      cPtr11 = &globalData_00567c98;
      do {
        cPtr14 = cPtr11;
        if (uVal5 == 0) break;
        uVal5 = uVal5 - 1;
        cPtr14 = cPtr11 + 1;
        cVal1 = *cPtr11;
        cPtr11 = cPtr14;
      } while (cVal1 != '\0');
      uVal5 = ~uVal5;
      cPtr11 = cPtr14 + -uVal5;
      cPtr14 = (char *)((int32_t)local_c + 0x13);
      for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
        *(uint32_t *)cPtr14 = *(uint32_t *)cPtr11;
        cPtr11 = cPtr11 + 4;
        cPtr14 = cPtr14 + 4;
      }
      for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
        *cPtr14 = *cPtr11;
        cPtr11 = cPtr11 + 1;
        cPtr14 = cPtr14 + 1;
      }
      local_14 = 0;
label_00405a5c:
      ptrVal9 = (int32_t *)0x0;
      iVal4 = 0x7fffffff;
      ptrVal12 = (int32_t *)(&globalData_00567d98 + local_14 * 0x404);
      local_14 = (&globalData_00568098)[local_14 * 0x101];
      if (0 < local_14) {
        do {
          uVal5 = ptrVal12[2] - local_c[2] >> 0x1f;
          uVal6 = ptrVal12[1] - local_c[1] >> 0x1f;
          uVal8 = *ptrVal12 - *local_c >> 0x1f;
          iVal7 = ((ptrVal12[2] - local_c[2] ^ uVal5) - uVal5) * 0x1000000 +
                  ((ptrVal12[1] - local_c[1] ^ uVal6) - uVal6) +
                  ((*ptrVal12 - *local_c ^ uVal8) - uVal8);
          if (iVal7 < iVal4) {
            ptrVal9 = ptrVal12;
            iVal4 = iVal7;
          }
          ptrVal12 = ptrVal12 + 3;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      iVal4 = ptrVal9[1];
      *local_c = *ptrVal9;
      iVal7 = ptrVal9[2];
      local_c[1] = iVal4;
      local_c[2] = iVal7;
      local_10 = local_10 + 1;
      local_c = local_c + 0x159;
    } while (local_10 < globalData_00bc2380);
  }
  return;
}
