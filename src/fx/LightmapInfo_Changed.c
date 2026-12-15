/*
 * Project I.G.I. (2000) - decompiled function 00523930
 *
 * Name      : LightmapInfo_Changed
 * Module    : fx
 * Signature : uint32_t LightmapInfo_Changed(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t LightmapInfo_Changed(int32_t arg1)
{
  uint32_t uVal1;
  int32_t * ptrVal2;
  uint8_t bVal3;
  uint8_t bVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t * ptrVal7;
  int32_t iVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t iVal11;
  int32_t stackI_18;
  int32_t stackI_14;
  int32_t stackI_10;
  int32_t stackI_c;
  uint32_t stackU_8;
  int32_t stackI_4;

  iVal11 = 0;
  iVal10 = *(int32_t *)(arg1 + 0x14);
  bVal3 = 0;
  *(uint32_t *)(arg1 + 0x8c) = 0x3f800000;
  bVal4 = 0;
  stackI_18 = 0;
  if ((*(int32_t *)(arg1 + 0xcc) == 0) && (*(int32_t *)(arg1 + 0x98) != 0x3f800000)) {
    bVal3 = 1;
  }
  if (((*(char *)(arg1 + 0x70) != '\0') || (*(char *)(arg1 + 0x6f) != '\0')) ||
     (*(char *)(arg1 + 0x71) != '\0')) {
    ptrVal7 = *(int32_t **)(arg1 + 0x88);
    stackI_18 = 1;
    if ((ptrVal7 != (int32_t *)0x0) && (iVal8 = *ptrVal7, 0 < iVal8)) {
      ptrVal7 = ptrVal7 + 6;
      do {
        if ((*ptrVal7 != 0) && (*(int32_t *)(*ptrVal7 + 0x38) == 0)) {
          bVal4 = 1;
        }
        ptrVal7 = ptrVal7 + 9;
        iVal8 = iVal8 + -1;
      } while (iVal8 != 0);
    }
  }
  *(uint32_t *)(arg1 + 0xcc) = 0;
  stackU_8 = *(uint32_t *)(arg1 + 0x88);
  stackI_10 = iVal10;
  uVal5 = Mesh3D_GetEvent3();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)])
            (iVal10,&stackU_8);
  if ((((stackI_4 == 0) || (*(float *)(arg1 + 0x98) != *(float *)(arg1 + 0x8c))) ||
      ((bool)(bVal4 | bVal3))) || (*(int32_t *)(arg1 + 0xdc) != 0)) {
    ptrVal7 = *(int32_t **)(arg1 + 0x88);
    if ((ptrVal7 != (int32_t *)0x0) && (0 < *ptrVal7)) {
      iVal10 = 0;
      do {
        iVal8 = *(int32_t *)(iVal10 + 0x18 + (int32_t)ptrVal7);
        if (iVal8 != 0) {
          Lightmaps_Free(iVal8);
          *(uint32_t *)(iVal10 + 0x18 + (int32_t)ptrVal7) = 0;
        }
        ptrVal7 = *(int32_t **)(arg1 + 0x88);
        iVal11 = iVal11 + 1;
        iVal10 = iVal10 + 0x24;
      } while (iVal11 < *ptrVal7);
      iVal10 = stackI_10;
    }
    if (*(int32_t *)(arg1 + 200) != 0) {
      VertexLights_Free(*(int32_t *)(arg1 + 200));
      *(uint32_t *)(arg1 + 200) = 0;
    }
    stackI_14 = *(int32_t *)(arg1 + 0x88);
    iVal11 = AppContext_GetLightmapsUsed();
    if (iVal11 != 0) {
      uVal5 = Mesh3D_GetEvent1();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal10 + 0x1c)])
                (iVal10,&stackI_14);
    }
    *(int32_t *)(arg1 + 0x88) = stackI_14;
    if (stackI_14 != 0) {
      *(uint32_t *)(arg1 + 0xa8) = 0;
      *(uint32_t *)(arg1 + 0xac) = 0;
      globalData_00a83b4c = 0;
      globalData_00a839f4 = 0;
      ptrVal7 = *(int32_t **)(arg1 + 0x88);
      stackI_10 = 0;
      if (0 < *ptrVal7) {
        iVal10 = 0;
        do {
          iVal11 = stackI_10;
          if ((((bool)(bVal4 | bVal3)) || (*(int32_t *)(arg1 + 0xdc) != 0)) || (stackI_18 != 0)) {
            uVal6 = 1;
          }
          else {
            uVal6 = 0;
          }
          uVal1 = *(uint32_t *)((int32_t)ptrVal7 + iVal10 + 0x30);
          stackI_c = 1 << ((uint8_t)uVal1 & 0x1f);
          iVal8 = Lightmap_BuildLod(*(uint32_t *)((int32_t)ptrVal7 + iVal10 + 0x1c),uVal1,
                                    (float)stackI_c * *(float *)(arg1 + 0x8c) * 4096.0,
                                    arg1 + 0x78,stackI_10,uVal6,stackI_18,
                                    *(uint32_t *)(arg1 + 0x94));
          iVal9 = 0;
          *(int32_t *)((int32_t)ptrVal7 + iVal10 + 0x18) = iVal8;
          *(uint32_t *)((int32_t)ptrVal7 + iVal10 + 0x38) = 0;
          if ((iVal8 != 0) && (0 < *(int32_t *)(iVal8 + 0x2c))) {
            iVal11 = 0;
            do {
              *(int32_t *)(arg1 + 0xac) =
                   *(int32_t *)(arg1 + 0xac) +
                   (int32_t)*(int16_t *)(iVal11 + 0x66 + iVal8) * (int32_t)*(int16_t *)(iVal11 + 100 + iVal8);
              iVal8 = *(int32_t *)((int32_t)ptrVal7 + iVal10 + 0x18) + iVal11;
              iVal11 = iVal11 + 0x2c;
              iVal9 = iVal9 + 1;
              *(int32_t *)(arg1 + 0xa8) =
                   *(int32_t *)(arg1 + 0xa8) +
                   (int32_t)*(int16_t *)(iVal8 + 0x66) * (int32_t)*(int16_t *)(iVal8 + 100);
              iVal8 = *(int32_t *)((int32_t)ptrVal7 + iVal10 + 0x18);
            } while (iVal9 < *(int32_t *)(iVal8 + 0x2c));
            iVal11 = stackI_10;
          }
          ptrVal7 = *(int32_t **)(arg1 + 0x88);
          stackI_10 = iVal11 + 1;
          iVal10 = iVal10 + 0x24;
        } while (stackI_10 < *ptrVal7);
      }
      iVal10 = 0;
      *(uint32_t *)(arg1 + 0xc0) = globalData_00a83b4c;
      *(uint32_t *)(arg1 + 0xc4) = globalData_00a839f4;
      ptrVal7 = *(int32_t **)(arg1 + 0x88);
      if (0 < *ptrVal7) {
        iVal11 = 0;
        do {
          iVal8 = (int32_t)ptrVal7 + iVal11 + 0x18;
          if (iVal8 != 0) {
            iVal8 = *(int32_t *)(iVal8 + 8);
            uVal5 = Mesh3D_GetEvent4();
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c)])
                      (iVal8,0);
          }
          ptrVal7 = *(int32_t **)(arg1 + 0x88);
          iVal10 = iVal10 + 1;
          iVal11 = iVal11 + 0x24;
        } while (iVal10 < *ptrVal7);
      }
      Task_Nothing(*(uint32_t *)(arg1 + 0x88));
    }
  }
  *(uint32_t *)(arg1 + 0x98) = *(uint32_t *)(arg1 + 0x8c);
  *(uint32_t *)(arg1 + 0xdc) = 0;
  if (*(int32_t *)(arg1 + 0x88) != 0) {
    if ((*(char *)(arg1 + 0x6f) != '\0') || (*(char *)(arg1 + 0x70) != '\0')) {
      uVal6 = Hemicube_New(*(uint32_t *)(arg1 + 0xa4));
      *(uint32_t *)(arg1 + 0xbc) = uVal6;
      if (*(int32_t *)(arg1 + 200) != 0) {
        VertexLights_Free(*(int32_t *)(arg1 + 200));
        *(uint32_t *)(arg1 + 200) = 0;
      }
      ptrVal7 = (int32_t *)Qvm_GetArgLine(arg1);
      *(int32_t **)(arg1 + 200) = ptrVal7;
      if (ptrVal7 == (int32_t *)0x0) {
        *(uint32_t *)(arg1 + 0xb0) = 0;
      }
      else {
        iVal10 = 0;
        *(int32_t *)(arg1 + 0xb0) = *ptrVal7 * 0xc + 4;
        ptrVal2 = ptrVal7;
        if (0 < *ptrVal7) {
          do {
            iVal10 = iVal10 + 1;
            *(int32_t *)(arg1 + 0xb0) = *(int32_t *)(arg1 + 0xb0) + ptrVal2[3] * 8 + 4;
            ptrVal2 = ptrVal2 + 3;
          } while (iVal10 < *ptrVal7);
        }
      }
      Hemicube_Free(*(uint32_t *)(arg1 + 0xbc));
      *(uint32_t *)(arg1 + 0xbc) = 0;
    }
    if (*(char *)(arg1 + 0x71) != '\0') {
      Task_Nothing(arg1,*(uint32_t *)(arg1 + 0xb4));
    }
  }
  return;
}
