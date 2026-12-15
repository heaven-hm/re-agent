/*
 * Project I.G.I. (2000) - decompiled function 004F8780
 *
 * Name      : TerrainLightMap_Setup
 * Module    : world
 * Signature : void TerrainLightMap_Setup(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.636, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void TerrainLightMap_Setup(int32_t parameter1)
{
  char characterValue1;
  double doubleValue2;
  double doubleValue3;
  bool byteValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  int32_t *pointerValue11;
  uint32_t unsignedValue12;
  double *doublePointer13;
  uint32_t *unsignedPointer14;
  double *doublePointer15;
  double *doublePointer16;
  uint32_t *unsignedPointer17;
  long double floatValue18;
  int32_t localValue_388;
  char localValue_381;
  double localValue_380;
  double localValue_370;
  double localValue_368;
  double localValue_360;
  uint64_t localValue_358;
  uint32_t localValue_350 [4];
  double localValue_340;
  uint32_t localValue_338;
  uint32_t localValue_334;
  double localValue_330;
  double localValue_328;
  double localValue_320;
  uint32_t localValue_318 [4];
  double localValue_308;
  double localValue_300;
  uint8_t localValue_2f8 [24];
  uint32_t localValue_2e0;
  uint32_t stackUnsignedValue_2dc;
  int32_t localValue_2a0;
  uint8_t localValue_288 [128];
  uint8_t localValue_208 [128];
  uint8_t localValue_188 [128];
  uint8_t localValue_108 [128];
  uint8_t localValue_88 [132];

  integerValue5 = 0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0xb8) & 0x1f);
  localValue_338 = 0;
  localValue_334 = 0xc1c00000;
  integerValue6 = AppContext_GetTerrainLightmapsUsed();
  if (integerValue6 != 0) {
    characterValue1 = *(char *)(parameter1 + 199);
    *(uint8_t *)(parameter1 + 0xcd) = 1;
    if (*(char *)(parameter1 + 0xca) == '\0') {
      localValue_381 = QHash_ValueGet();
      if (localValue_381 == '\0') {
        QHash_ValueSet();
      }
      if (*(int32_t *)(parameter1 + 0x10c) != 0) {
        QTask_FindType(*(int32_t *)(parameter1 + 0x10c));
        *(uint32_t *)(parameter1 + 0x10c) = 0;
      }
      if (*(char *)(parameter1 + 199) == '\0') {
        integerValue7 = 0;
        integerValue6 = *(int32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xdec);
        *(uint8_t *)(parameter1 + 199) = 1;
        if (0 < integerValue6) {
          pointerValue11 = &globalData_00bc00a0;
          do {
            if (*pointerValue11 == 0) break;
            integerValue7 = integerValue7 + 1;
            pointerValue11 = pointerValue11 + 1;
          } while (integerValue7 < integerValue6);
        }
        *(int32_t *)(parameter1 + 0xd8) = integerValue7;
        (&globalData_00bc00a0)[integerValue7] = parameter1;
        if (integerValue7 == integerValue6) {
          integerValue6 = integerValue6 + 1;
        }
        if (0x7ff < integerValue6) {
          Error_Show(string_Too_many_lightmaps_whene_generat_0054e340);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        *(int32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xdec) = integerValue6;
        integerValue6 = *(int32_t *)(parameter1 + 0xdc);
        if (*(int32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xdf8) == 0) {
          if (integerValue6 != -1) {
            crt_splitpath(&globalData_00b97c20,localValue_188,localValue_208,localValue_108,localValue_88);
            Game_DataSymbolLoad(localValue_288,string_s_slightmap_s_d_lmp_0054e328,localValue_188,localValue_208,
                                localValue_108,*(uint32_t *)(parameter1 + 0xdc));
            integerValue6 = Resource_Exists(localValue_288);
            if (integerValue6 != 0) {
              unsignedValue8 = Resource_Load(localValue_288,0);
              unsignedValue9 = *(uint32_t *)(parameter1 + 0xd4);
              integerValue6 = Texture_GetTMUs();
              if (1 < integerValue6) {
                Texture_SetActiveTMU(1);
              }
              Texture_Create(*(uint32_t *)(parameter1 + 0x108),
                             *(uint32_t *)(*(int32_t *)(parameter1 + 0x68) + 0xdf4),unsignedValue9,unsignedValue9,unsignedValue9,1,0
                             ,0,unsignedValue8);
              integerValue6 = Texture_GetTMUs();
              if (1 < integerValue6) {
                Texture_SetActiveTMU(0xffffffff);
              }
              Resource_Unload(localValue_288);
            }
          }
        }
        else if ((integerValue6 != -1) && ((&globalData_00b81b24)[integerValue6 * 0xb] != 0)) {
          *(uint8_t **)(parameter1 + 0x108) = &globalData_00b81b28 + integerValue6 * 0x2c;
        }
      }
    }
    unsignedPointer14 = (uint32_t *)(parameter1 + 0x70);
    doublePointer16 = &localValue_368;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *(uint32_t *)doublePointer16 = *unsignedPointer14;
      unsignedPointer14 = unsignedPointer14 + 1;
      doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
    }
    if (*(char *)(parameter1 + 0xca) == '\0') {
      unsignedPointer14 = (uint32_t *)(parameter1 + 0x70);
      doublePointer16 = &localValue_330;
      for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *(uint32_t *)doublePointer16 = *unsignedPointer14;
        unsignedPointer14 = unsignedPointer14 + 1;
        doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
      }
      localValue_320 = localValue_320 + 268435456.0;
      localValue_2a0 = 0;
      integerValue6 = 0;
      do {
        if (4 < integerValue6) {
          if (localValue_2a0 == 0) goto label_004f8a43;
          break;
        }
        Coll_DropPointsMat(*(uint32_t *)(parameter1 + 0x68),localValue_2f8,&localValue_330,1,&localValue_338,0xff,0,
                           0x80000000);
        integerValue6 = integerValue6 + 1;
      } while (localValue_2a0 == 0);
      localValue_358 = (double)((uint64_t)(((uint64_t)(stackUnsignedValue_2dc) << 32) | ((uint64_t)(localValue_2e0) & 0xFFFFFFFFULL)));
    }
label_004f8a43:
    integerValue6 = *(int32_t *)(parameter1 + 0x68);
    unsignedValue10 = integerValue5 * -2;
    localValue_368 = (double)*(int32_t *)(integerValue6 + 0xde0) + localValue_368;
    localValue_360 = (double)*(int32_t *)(integerValue6 + 0xde4) + localValue_360;
    localValue_358 = (double)*(int32_t *)(integerValue6 + 0xde8) + localValue_358;
    igi_subpiece32((const void *)&(localValue_380), 0) = (uint32_t)(int64_t)ROUND(localValue_368);
    unsignedValue12 = igi_subpiece32((const void *)&(localValue_380), 0) & unsignedValue10;
    doublePointer16 = (double *)(parameter1 + 0x88);
    *doublePointer16 = (double)(int32_t)unsignedValue12;
    igi_subpiece32((const void *)&(localValue_380), 0) = (uint32_t)(int64_t)ROUND(localValue_360);
    localValue_300 = (double)(int32_t)(igi_subpiece32((const void *)&(localValue_380), 0) & unsignedValue10);
    *(double *)(parameter1 + 0x90) = localValue_300;
    igi_subpiece32((const void *)&(localValue_380), 0) = (uint32_t)(int64_t)ROUND(localValue_358);
    *(double *)(parameter1 + 0x98) = (double)(int32_t)(igi_subpiece32((const void *)&(localValue_380), 0) & unsignedValue10);
    doubleValue2 = (double)(integerValue5 * 2);
    doublePointer13 = doublePointer16;
    doublePointer15 = &localValue_368;
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *(uint32_t *)doublePointer15 = *(uint32_t *)doublePointer13;
      doublePointer13 = (double *)((int32_t)doublePointer13 + 4);
      doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
    }
    *(double *)(parameter1 + 0xa0) = doubleValue2 + (double)(int32_t)unsignedValue12;
    doublePointer13 = (double *)(parameter1 + 0xa0);
    *(double *)(parameter1 + 0xa8) = doubleValue2 + localValue_300;
    *(double *)(parameter1 + 0xb0) = doubleValue2 + (double)(int32_t)(igi_subpiece32((const void *)&(localValue_380), 0) & unsignedValue10);
    doubleValue2 = doubleValue2 * 0.5;
    localValue_368 = (doubleValue2 + localValue_368) - (double)*(int32_t *)(integerValue6 + 0xde0);
    localValue_360 = (doubleValue2 + localValue_360) - (double)*(int32_t *)(integerValue6 + 0xde4);
    localValue_358 = (doubleValue2 + localValue_358) - (double)*(int32_t *)(integerValue6 + 0xde8);
    *doublePointer16 = *doublePointer16 - (double)*(int32_t *)(integerValue6 + 0xde0);
    *(double *)(parameter1 + 0x90) = *(double *)(parameter1 + 0x90) - (double)*(int32_t *)(integerValue6 + 0xde4);
    *(double *)(parameter1 + 0x98) = *(double *)(parameter1 + 0x98) - (double)*(int32_t *)(integerValue6 + 0xde8);
    *doublePointer13 = *doublePointer13 - (double)*(int32_t *)(integerValue6 + 0xde0);
    *(double *)(parameter1 + 0xa8) = *(double *)(parameter1 + 0xa8) - (double)*(int32_t *)(integerValue6 + 0xde4);
    integerValue5 = *(int32_t *)(integerValue6 + 0xde8);
    *(uint8_t *)(parameter1 + 199) = 1;
    *(double *)(parameter1 + 0xb0) = *(double *)(parameter1 + 0xb0) - (double)integerValue5;
    if (characterValue1 == '\0') {
      DynCube_AddBox(integerValue6,parameter1,&localValue_368,doublePointer16,doublePointer13,4);
    }
    DynCube_MoveBox(*(uint32_t *)(parameter1 + 0x68),parameter1,&localValue_368,parameter1 + 0x88,parameter1 + 0xa0
                   );
    if (*(char *)(parameter1 + 0xca) == '\0') {
      integerValue5 = *(int32_t *)(parameter1 + 0xd4);
      if (integerValue5 == 0x100) {
        integerValue5 = 7;
      }
      else if (integerValue5 == 0x80) {
        integerValue5 = 6;
      }
      else if (integerValue5 == 0x40) {
        integerValue5 = 5;
      }
      else if (integerValue5 == 0x20) {
        integerValue5 = 4;
      }
      else if (integerValue5 == 0x10) {
        integerValue5 = 3;
      }
      else {
        if (integerValue5 != 8) {
          Error_Show(string_Illegal_shift_size_0054e314);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        integerValue5 = 2;
      }
      integerValue6 = *(int32_t *)(parameter1 + 0xb8);
      *(int32_t *)(parameter1 + 0xbc) = (0x1e - integerValue6) - integerValue5;
      unsignedPointer14 = (uint32_t *)(parameter1 + 0x20);
      unsignedPointer17 = localValue_318;
      for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *unsignedPointer17 = *unsignedPointer14;
        unsignedPointer14 = unsignedPointer14 + 1;
        unsignedPointer17 = unsignedPointer17 + 1;
      }
      localValue_370 = localValue_308;
      localValue_380 = localValue_308;
      integerValue5 = 0x40000000 >> ((uint8_t)integerValue6 & 0x1f);
      localValue_388 = 0x20;
      doubleValue2 = (double)integerValue5;
      do {
        unsignedPointer14 = localValue_318;
        doublePointer16 = &localValue_330;
        for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
          *(uint32_t *)doublePointer16 = *unsignedPointer14;
          unsignedPointer14 = unsignedPointer14 + 1;
          doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
        }
        floatValue18 = (long double)Random_Float(&globalData_00a76cd0);
        localValue_330 = (double)(((floatValue18 + floatValue18) - (long double)1.0) * (long double)integerValue5 +
                            (long double)localValue_330);
        floatValue18 = (long double)Random_Float(&globalData_00a76cd0);
        localValue_328 = (double)(((floatValue18 + floatValue18) - (long double)1.0) * (long double)integerValue5 +
                            (long double)localValue_328);
        localValue_320 = localValue_320 + 268435456.0;
        Coll_DropPointsMat(*(uint32_t *)(parameter1 + 0x68),localValue_2f8,&localValue_330,1,&localValue_338,0xff,0,
                           0x80000000);
        localValue_340 = localValue_308;
        if (localValue_2a0 != 0) {
          doubleValue3 = (double)((uint64_t)(((uint64_t)(stackUnsignedValue_2dc) << 32) | ((uint64_t)(localValue_2e0) & 0xFFFFFFFFULL)));
          if (doubleValue3 < localValue_370) {
            localValue_370 = doubleValue3;
          }
          if (localValue_380 < doubleValue3) {
            localValue_380 = doubleValue3;
          }
        }
        localValue_388 = localValue_388 + -1;
      } while (localValue_388 != 0);
      byteValue4 = false;
      unsignedPointer14 = localValue_318;
      unsignedPointer17 = localValue_350;
      for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *unsignedPointer17 = *unsignedPointer14;
        unsignedPointer14 = unsignedPointer14 + 1;
        unsignedPointer17 = unsignedPointer17 + 1;
      }
      while (localValue_340 = localValue_340 - doubleValue2, localValue_370 < localValue_340) {
        if (!byteValue4) {
          unsignedValue9 = Task_GetRootType(0);
          unsignedValue9 = Object_Create(parameter1,unsignedValue9);
          *(uint32_t *)(parameter1 + 0x10c) = unsignedValue9;
          byteValue4 = true;
        }
        localValue_340 = localValue_340 - doubleValue2;
        TerrainLightMap_NewChild(*(uint32_t *)(parameter1 + 0x10c),parameter1,localValue_350);
      }
      unsignedPointer14 = localValue_318;
      unsignedPointer17 = localValue_350;
      for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *unsignedPointer17 = *unsignedPointer14;
        unsignedPointer14 = unsignedPointer14 + 1;
        unsignedPointer17 = unsignedPointer17 + 1;
      }
      while (localValue_340 = doubleValue2 + localValue_308, localValue_340 < localValue_380) {
        if (!byteValue4) {
          unsignedValue9 = Task_GetRootType(0);
          unsignedValue9 = Object_Create(parameter1,unsignedValue9);
          *(uint32_t *)(parameter1 + 0x10c) = unsignedValue9;
          byteValue4 = true;
        }
        localValue_340 = localValue_340 + doubleValue2;
        TerrainLightMap_NewChild(*(uint32_t *)(parameter1 + 0x10c),parameter1,localValue_350);
        localValue_308 = localValue_340;
      }
      if (localValue_381 == '\0') {
        Mem_ClearMode();
      }
    }
    TerrainLightMap_SetDrawInfo(parameter1);
  }
  return;
}
