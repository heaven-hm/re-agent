/*
 * Project I.G.I. (2000) - decompiled function 00523930
 *
 * Name      : LightmapInfo_Changed
 * Module    : fx
 * Signature : void LightmapInfo_Changed(int32_t parameter1)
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

void LightmapInfo_Changed(int32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t *pointerValue2;
  uint8_t byteValue3;
  uint8_t byteValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t *pointerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  int32_t stackIntegerValue_18;
  int32_t stackIntegerValue_14;
  int32_t stackIntegerValue_10;
  int32_t stackIntegerValue_c;
  uint32_t stackUnsignedValue_8;
  int32_t stackIntegerValue_4;

  integerValue11 = 0;
  integerValue10 = *(int32_t *)(parameter1 + 0x14);
  byteValue3 = 0;
  *(uint32_t *)(parameter1 + 0x8c) = 0x3f800000;
  byteValue4 = 0;
  stackIntegerValue_18 = 0;
  if ((*(int32_t *)(parameter1 + 0xcc) == 0) && (*(int32_t *)(parameter1 + 0x98) != 0x3f800000)) {
    byteValue3 = 1;
  }
  if (((*(char *)(parameter1 + 0x70) != '\0') || (*(char *)(parameter1 + 0x6f) != '\0')) ||
     (*(char *)(parameter1 + 0x71) != '\0')) {
    pointerValue7 = *(int32_t **)(parameter1 + 0x88);
    stackIntegerValue_18 = 1;
    if ((pointerValue7 != (int32_t *)0x0) && (integerValue8 = *pointerValue7, 0 < integerValue8)) {
      pointerValue7 = pointerValue7 + 6;
      do {
        if ((*pointerValue7 != 0) && (*(int32_t *)(*pointerValue7 + 0x38) == 0)) {
          byteValue4 = 1;
        }
        pointerValue7 = pointerValue7 + 9;
        integerValue8 = integerValue8 + -1;
      } while (integerValue8 != 0);
    }
  }
  *(uint32_t *)(parameter1 + 0xcc) = 0;
  stackUnsignedValue_8 = *(uint32_t *)(parameter1 + 0x88);
  stackIntegerValue_10 = integerValue10;
  unsignedValue5 = Mesh3D_GetEvent3();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)])
            (integerValue10,&stackUnsignedValue_8);
  if ((((stackIntegerValue_4 == 0) || (*(float *)(parameter1 + 0x98) != *(float *)(parameter1 + 0x8c))) ||
      ((bool)(byteValue4 | byteValue3))) || (*(int32_t *)(parameter1 + 0xdc) != 0)) {
    pointerValue7 = *(int32_t **)(parameter1 + 0x88);
    if ((pointerValue7 != (int32_t *)0x0) && (0 < *pointerValue7)) {
      integerValue10 = 0;
      do {
        integerValue8 = *(int32_t *)(integerValue10 + 0x18 + (int32_t)pointerValue7);
        if (integerValue8 != 0) {
          Lightmaps_Free(integerValue8);
          *(uint32_t *)(integerValue10 + 0x18 + (int32_t)pointerValue7) = 0;
        }
        pointerValue7 = *(int32_t **)(parameter1 + 0x88);
        integerValue11 = integerValue11 + 1;
        integerValue10 = integerValue10 + 0x24;
      } while (integerValue11 < *pointerValue7);
      integerValue10 = stackIntegerValue_10;
    }
    if (*(int32_t *)(parameter1 + 200) != 0) {
      VertexLights_Free(*(int32_t *)(parameter1 + 200));
      *(uint32_t *)(parameter1 + 200) = 0;
    }
    stackIntegerValue_14 = *(int32_t *)(parameter1 + 0x88);
    integerValue11 = AppContext_GetLightmapsUsed();
    if (integerValue11 != 0) {
      unsignedValue5 = Mesh3D_GetEvent1();
      (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue10 + 0x1c)])
                (integerValue10,&stackIntegerValue_14);
    }
    *(int32_t *)(parameter1 + 0x88) = stackIntegerValue_14;
    if (stackIntegerValue_14 != 0) {
      *(uint32_t *)(parameter1 + 0xa8) = 0;
      *(uint32_t *)(parameter1 + 0xac) = 0;
      globalData_00a83b4c = 0;
      globalData_00a839f4 = 0;
      pointerValue7 = *(int32_t **)(parameter1 + 0x88);
      stackIntegerValue_10 = 0;
      if (0 < *pointerValue7) {
        integerValue10 = 0;
        do {
          integerValue11 = stackIntegerValue_10;
          if ((((bool)(byteValue4 | byteValue3)) || (*(int32_t *)(parameter1 + 0xdc) != 0)) || (stackIntegerValue_18 != 0)) {
            unsignedValue6 = 1;
          }
          else {
            unsignedValue6 = 0;
          }
          unsignedValue1 = *(uint32_t *)((int32_t)pointerValue7 + integerValue10 + 0x30);
          stackIntegerValue_c = 1 << ((uint8_t)unsignedValue1 & 0x1f);
          integerValue8 = Lightmap_BuildLod(*(uint32_t *)((int32_t)pointerValue7 + integerValue10 + 0x1c),unsignedValue1,
                                    (float)stackIntegerValue_c * *(float *)(parameter1 + 0x8c) * 4096.0,
                                    parameter1 + 0x78,stackIntegerValue_10,unsignedValue6,stackIntegerValue_18,
                                    *(uint32_t *)(parameter1 + 0x94));
          integerValue9 = 0;
          *(int32_t *)((int32_t)pointerValue7 + integerValue10 + 0x18) = integerValue8;
          *(uint32_t *)((int32_t)pointerValue7 + integerValue10 + 0x38) = 0;
          if ((integerValue8 != 0) && (0 < *(int32_t *)(integerValue8 + 0x2c))) {
            integerValue11 = 0;
            do {
              *(int32_t *)(parameter1 + 0xac) =
                   *(int32_t *)(parameter1 + 0xac) +
                   (int32_t)*(int16_t *)(integerValue11 + 0x66 + integerValue8) * (int32_t)*(int16_t *)(integerValue11 + 100 + integerValue8);
              integerValue8 = *(int32_t *)((int32_t)pointerValue7 + integerValue10 + 0x18) + integerValue11;
              integerValue11 = integerValue11 + 0x2c;
              integerValue9 = integerValue9 + 1;
              *(int32_t *)(parameter1 + 0xa8) =
                   *(int32_t *)(parameter1 + 0xa8) +
                   (int32_t)*(int16_t *)(integerValue8 + 0x66) * (int32_t)*(int16_t *)(integerValue8 + 100);
              integerValue8 = *(int32_t *)((int32_t)pointerValue7 + integerValue10 + 0x18);
            } while (integerValue9 < *(int32_t *)(integerValue8 + 0x2c));
            integerValue11 = stackIntegerValue_10;
          }
          pointerValue7 = *(int32_t **)(parameter1 + 0x88);
          stackIntegerValue_10 = integerValue11 + 1;
          integerValue10 = integerValue10 + 0x24;
        } while (stackIntegerValue_10 < *pointerValue7);
      }
      integerValue10 = 0;
      *(uint32_t *)(parameter1 + 0xc0) = globalData_00a83b4c;
      *(uint32_t *)(parameter1 + 0xc4) = globalData_00a839f4;
      pointerValue7 = *(int32_t **)(parameter1 + 0x88);
      if (0 < *pointerValue7) {
        integerValue11 = 0;
        do {
          integerValue8 = (int32_t)pointerValue7 + integerValue11 + 0x18;
          if (integerValue8 != 0) {
            integerValue8 = *(int32_t *)(integerValue8 + 8);
            unsignedValue5 = Mesh3D_GetEvent4();
            (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(integerValue8 + 0x1c)])
                      (integerValue8,0);
          }
          pointerValue7 = *(int32_t **)(parameter1 + 0x88);
          integerValue10 = integerValue10 + 1;
          integerValue11 = integerValue11 + 0x24;
        } while (integerValue10 < *pointerValue7);
      }
      AIGraph_LoadParameters(*(uint32_t *)(parameter1 + 0x88));
    }
  }
  *(uint32_t *)(parameter1 + 0x98) = *(uint32_t *)(parameter1 + 0x8c);
  *(uint32_t *)(parameter1 + 0xdc) = 0;
  if (*(int32_t *)(parameter1 + 0x88) != 0) {
    if ((*(char *)(parameter1 + 0x6f) != '\0') || (*(char *)(parameter1 + 0x70) != '\0')) {
      unsignedValue6 = Hemicube_New(*(uint32_t *)(parameter1 + 0xa4));
      *(uint32_t *)(parameter1 + 0xbc) = unsignedValue6;
      if (*(int32_t *)(parameter1 + 200) != 0) {
        VertexLights_Free(*(int32_t *)(parameter1 + 200));
        *(uint32_t *)(parameter1 + 200) = 0;
      }
      pointerValue7 = (int32_t *)Qvm_GetArgLine(parameter1);
      *(int32_t **)(parameter1 + 200) = pointerValue7;
      if (pointerValue7 == (int32_t *)0x0) {
        *(uint32_t *)(parameter1 + 0xb0) = 0;
      }
      else {
        integerValue10 = 0;
        *(int32_t *)(parameter1 + 0xb0) = *pointerValue7 * 0xc + 4;
        pointerValue2 = pointerValue7;
        if (0 < *pointerValue7) {
          do {
            integerValue10 = integerValue10 + 1;
            *(int32_t *)(parameter1 + 0xb0) = *(int32_t *)(parameter1 + 0xb0) + pointerValue2[3] * 8 + 4;
            pointerValue2 = pointerValue2 + 3;
          } while (integerValue10 < *pointerValue7);
        }
      }
      Hemicube_Free(*(uint32_t *)(parameter1 + 0xbc));
      *(uint32_t *)(parameter1 + 0xbc) = 0;
    }
    if (*(char *)(parameter1 + 0x71) != '\0') {
      AIGraph_LoadParameters(parameter1,*(uint32_t *)(parameter1 + 0xb4));
    }
  }
  return;
}
