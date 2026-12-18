/*
 * Project I.G.I. (2000) - decompiled function 00523930
 *
 * Name      : LightmapInfo_Changed
 * Module    : fx
 * Signature : void LightmapInfo_Changed(LightmapInfo * lightmapInfo)
 * Evidence  : CFG gate PASS, structural score 0.909, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void LightmapInfo_Changed(LightmapInfo * lightmapInfo)
{
  int32_t info = (int32_t)igi_guest_addr((const void *)(lightmapInfo));
  uint32_t uintValue1;
  int32_t * ptrVal2;
  uint8_t byteValue3;
  uint8_t byteValue4;
  uint32_t event3;
  uint32_t uintValue6;
  int32_t * ptrVal7;
  int32_t intValue8;
  int32_t intValue9;
  int32_t intValue10;
  int32_t lightmapsUsed;
  int32_t stackInt_18;
  int32_t stackInt_14;
  int32_t stackInt_10;
  int32_t stackInt_c;
  uint32_t stackUint_8;
  int32_t stackInt_4;

  lightmapsUsed = 0;
  intValue10 = *(int32_t *)(info + 0x14);
  byteValue3 = 0;
  *(uint32_t *)(info + 0x8c) = 0x3f800000;
  byteValue4 = 0;
  stackInt_18 = 0;
  if ((*(int32_t *)(info + 0xcc) == 0) && (*(int32_t *)(info + 0x98) != 0x3f800000)) {
    byteValue3 = 1;
  }
  if (((*(char *)(info + 0x70) != '\0') || (*(char *)(info + 0x6f) != '\0')) ||
     (*(char *)(info + 0x71) != '\0')) {
    ptrVal7 = *(int32_t **)(info + 0x88);
    stackInt_18 = 1;
    if ((ptrVal7 != (int32_t *)0x0) && (intValue8 = *ptrVal7, 0 < intValue8)) {
      ptrVal7 = ptrVal7 + 6;
      do {
        if ((*ptrVal7 != 0) && (*(int32_t *)(*ptrVal7 + 0x38) == 0)) {
          byteValue4 = 1;
        }
        ptrVal7 = ptrVal7 + 9;
        intValue8 = intValue8 + -1;
      } while (intValue8 != 0);
    }
  }
  *(uint32_t *)(info + 0xcc) = 0;
  stackUint_8 = *(uint32_t *)(info + 0x88);
  stackInt_10 = intValue10;
  event3 = Mesh3D_GetEvent3();
  (*(CodePointer *)(&globalData_00a96ae0)[(event3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue10 + 0x1c)])
            (intValue10,&stackUint_8);
  if ((((stackInt_4 == 0) || (*(float *)(info + 0x98) != *(float *)(info + 0x8c))) ||
      ((bool)(byteValue4 | byteValue3))) || (*(int32_t *)(info + 0xdc) != 0)) {
    ptrVal7 = *(int32_t **)(info + 0x88);
    if ((ptrVal7 != (int32_t *)0x0) && (0 < *ptrVal7)) {
      intValue10 = 0;
      do {
        intValue8 = *(int32_t *)igi_ptr((uintptr_t)(intValue10 + 0x18 + (intptr_t)ptrVal7));
        if (intValue8 != 0) {
          Lightmaps_Free((Lightmaps *)(uintptr_t)(intValue8));
          *(uint32_t *)igi_ptr((uintptr_t)(intValue10 + 0x18 + (intptr_t)ptrVal7)) = 0;
        }
        ptrVal7 = *(int32_t **)(info + 0x88);
        lightmapsUsed = lightmapsUsed + 1;
        intValue10 = intValue10 + 0x24;
      } while (lightmapsUsed < *ptrVal7);
      intValue10 = stackInt_10;
    }
    if (*(int32_t *)(info + 200) != 0) {
      VertexLights_Free((VertexLights *)(uintptr_t)(*(int32_t *)(info + 200)));
      *(uint32_t *)(info + 200) = 0;
    }
    stackInt_14 = *(int32_t *)(info + 0x88);
    lightmapsUsed = AppContext_GetLightmapsUsed();
    if (lightmapsUsed != 0) {
      event3 = Mesh3D_GetEvent1();
      (*(CodePointer *)(&globalData_00a96ae0)[(event3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue10 + 0x1c)])
                (intValue10,&stackInt_14);
    }
    *(int32_t *)(info + 0x88) = stackInt_14;
    if (stackInt_14 != 0) {
      *(uint32_t *)(info + 0xa8) = 0;
      *(uint32_t *)(info + 0xac) = 0;
      globalData_00a83b4c = 0;
      globalData_00a839f4 = 0;
      ptrVal7 = *(int32_t **)(info + 0x88);
      stackInt_10 = 0;
      if (0 < *ptrVal7) {
        intValue10 = 0;
        do {
          lightmapsUsed = stackInt_10;
          if ((((bool)(byteValue4 | byteValue3)) || (*(int32_t *)(info + 0xdc) != 0)) || (stackInt_18 != 0)) {
            uintValue6 = 1;
          }
          else {
            uintValue6 = 0;
          }
          uintValue1 = *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal7 + intValue10 + 0x30));
          stackInt_c = 1 << ((uint8_t)uintValue1 & 0x1f);
          intValue8 = Lightmap_BuildLod(*(uint32_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal7 + intValue10 + 0x1c)),uintValue1,
                                    (float)stackInt_c * *(float *)(info + 0x8c) * 4096.0,
                                    info + 0x78,stackInt_10,uintValue6,stackInt_18,
                                    *(uint32_t *)(info + 0x94));
          intValue9 = 0;
          *(int32_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal7 + intValue10 + 0x18)) = intValue8;
          *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal7 + intValue10 + 0x38)) = 0;
          if ((intValue8 != 0) && (0 < *(int32_t *)(intValue8 + 0x2c))) {
            lightmapsUsed = 0;
            do {
              *(int32_t *)(info + 0xac) =
                   *(int32_t *)(info + 0xac) +
                   (int32_t)*(int16_t *)(lightmapsUsed + 0x66 + intValue8) * (int32_t)*(int16_t *)(lightmapsUsed + 100 + intValue8);
              intValue8 = *(int32_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal7 + intValue10 + 0x18)) + lightmapsUsed;
              lightmapsUsed = lightmapsUsed + 0x2c;
              intValue9 = intValue9 + 1;
              *(int32_t *)(info + 0xa8) =
                   *(int32_t *)(info + 0xa8) +
                   (int32_t)*(int16_t *)(intValue8 + 0x66) * (int32_t)*(int16_t *)(intValue8 + 100);
              intValue8 = *(int32_t *)igi_ptr((uintptr_t)((intptr_t)ptrVal7 + intValue10 + 0x18));
            } while (intValue9 < *(int32_t *)(intValue8 + 0x2c));
            lightmapsUsed = stackInt_10;
          }
          ptrVal7 = *(int32_t **)(info + 0x88);
          stackInt_10 = lightmapsUsed + 1;
          intValue10 = intValue10 + 0x24;
        } while (stackInt_10 < *ptrVal7);
      }
      intValue10 = 0;
      *(uint32_t *)(info + 0xc0) = globalData_00a83b4c;
      *(uint32_t *)(info + 0xc4) = globalData_00a839f4;
      ptrVal7 = *(int32_t **)(info + 0x88);
      if (0 < *ptrVal7) {
        lightmapsUsed = 0;
        do {
          intValue8 = (int32_t)ptrVal7 + lightmapsUsed + 0x18;
          if (intValue8 != 0) {
            intValue8 = *(int32_t *)(intValue8 + 8);
            event3 = Mesh3D_GetEvent4();
            (*(CodePointer *)(&globalData_00a96ae0)[(event3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue8 + 0x1c)])
                      (intValue8,0);
          }
          ptrVal7 = *(int32_t **)(info + 0x88);
          intValue10 = intValue10 + 1;
          lightmapsUsed = lightmapsUsed + 0x24;
        } while (intValue10 < *ptrVal7);
      }
      Task_Nothing(*(uint32_t *)(info + 0x88));
    }
  }
  *(uint32_t *)(info + 0x98) = *(uint32_t *)(info + 0x8c);
  *(uint32_t *)(info + 0xdc) = 0;
  if (*(int32_t *)(info + 0x88) != 0) {
    if ((*(char *)(info + 0x6f) != '\0') || (*(char *)(info + 0x70) != '\0')) {
      uintValue6 = Hemicube_New((int)(*(uint32_t *)(info + 0xa4)));
      *(uint32_t *)(info + 0xbc) = uintValue6;
      if (*(int32_t *)(info + 200) != 0) {
        VertexLights_Free((VertexLights *)(uintptr_t)(*(int32_t *)(info + 200)));
        *(uint32_t *)(info + 200) = 0;
      }
      ptrVal7 = (int32_t *)Qvm_GetArgLine(info);
      *(int32_t **)(info + 200) = ptrVal7;
      if (ptrVal7 == (int32_t *)0x0) {
        *(uint32_t *)(info + 0xb0) = 0;
      }
      else {
        intValue10 = 0;
        *(int32_t *)(info + 0xb0) = *ptrVal7 * 0xc + 4;
        ptrVal2 = ptrVal7;
        if (0 < *ptrVal7) {
          do {
            intValue10 = intValue10 + 1;
            *(int32_t *)(info + 0xb0) = *(int32_t *)(info + 0xb0) + ptrVal2[3] * 8 + 4;
            ptrVal2 = ptrVal2 + 3;
          } while (intValue10 < *ptrVal7);
        }
      }
      Hemicube_Free((Hemicube *)(uintptr_t)(*(uint32_t *)(info + 0xbc)));
      *(uint32_t *)(info + 0xbc) = 0;
    }
    if (*(char *)(info + 0x71) != '\0') {
      Task_Nothing(info,*(uint32_t *)(info + 0xb4));
    }
  }
  return;

}
