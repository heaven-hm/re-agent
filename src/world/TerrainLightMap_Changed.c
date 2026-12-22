/*
 * Project I.G.I. (2000) - decompiled function 004F8780
 *
 * Name      : TerrainLightMap_Changed
 * Module    : world
 * Signature : void TerrainLightMap_Changed(TerrainLightMap * terrainLightMap)
 * Evidence  : CFG gate PASS, structural score 0.636, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void TerrainLightMap_Changed(TerrainLightMap * terrainLightMap)
{
  int32_t lightmap = (int32_t)igi_guest_addr((const void *)(terrainLightMap));
  char charValue1;
  double doubleValue2;
  double doubleValue3;
  bool byteValue4;
  int32_t intValue5;
  int32_t terrainLightmapsUsed;
  int32_t intValue7;
  uint32_t uintValue8;
  uint32_t rootType;
  uint32_t uintValue10;
  int32_t * ptrVal11;
  uint32_t uintValue12;
  double * doublePtr13;
  uint32_t * uintPtr14;
  double * doublePtr15;
  double * doublePtr16;
  uint32_t * uintPtr17;
  long double floatValue18;
  int32_t localVar_388;
  char mode;
  double localVar_380;
  double localVar_370;
  double localVar_368;
  double localVar_360;
  uint64_t localVar_358;
  uint32_t localVar_350 [4];
  double localVar_340;
  uint32_t localVar_338;
  uint32_t localVar_334;
  double localVar_330;
  double localVar_328;
  double localVar_320;
  uint32_t localVar_318 [4];
  double localVar_308;
  double localVar_300;
  uint8_t localVar_2f8 [24];
  uint32_t localVar_2e0;
  uint32_t stackUint_2dc;
  int32_t localVar_2a0;
  uint8_t localVar_288 [128];
  uint8_t localVar_208 [128];
  uint8_t localVar_188 [128];
  uint8_t localVar_108 [128];
  uint8_t localVar_88 [132];

  intValue5 = 0x40000000 >> ((uint8_t)*(uint32_t *)(lightmap + 0xb8) & 0x1f);
  localVar_338 = 0;
  localVar_334 = 0xc1c00000;
  terrainLightmapsUsed = AppContext_GetTerrainLightmapsUsed();
  if (terrainLightmapsUsed != 0) {
    charValue1 = *(char *)(lightmap + 199);
    *(uint8_t *)(lightmap + 0xcd) = 1;
    if (*(char *)(lightmap + 0xca) == '\0') {
      mode = Mem_GetMode();
      if (mode == '\0') {
        Mem_SetDefaultMode();
      }
      if (*(int32_t *)(lightmap + 0x10c) != 0) {
        Task_Delete((Task *)(uintptr_t)(*(int32_t *)(lightmap + 0x10c)));
        *(uint32_t *)(lightmap + 0x10c) = 0;
      }
      if (*(char *)(lightmap + 199) == '\0') {
        intValue7 = 0;
        terrainLightmapsUsed = *(int32_t *)(*(int32_t *)(lightmap + 0x68) + 0xdec);
        *(uint8_t *)(lightmap + 199) = 1;
        if (0 < terrainLightmapsUsed) {
          ptrVal11 = &globalData_00bc00a0;
          do {
            if (*ptrVal11 == 0) break;
            intValue7 = intValue7 + 1;
            ptrVal11 = ptrVal11 + 1;
          } while (intValue7 < terrainLightmapsUsed);
        }
        *(int32_t *)(lightmap + 0xd8) = intValue7;
        (&globalData_00bc00a0)[intValue7] = lightmap;
        if (intValue7 == terrainLightmapsUsed) {
          terrainLightmapsUsed = terrainLightmapsUsed + 1;
        }
        if (0x7ff < terrainLightmapsUsed) {
          Error_Show((const char *)(uintptr_t)(string_Too_many_lightmaps_whene_generat_0054e340));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        *(int32_t *)(*(int32_t *)(lightmap + 0x68) + 0xdec) = terrainLightmapsUsed;
        terrainLightmapsUsed = *(int32_t *)(lightmap + 0xdc);
        if (*(int32_t *)(*(int32_t *)(lightmap + 0x68) + 0xdf8) == 0) {
          if (terrainLightmapsUsed != -1) {
            crt_splitpath((const char *)(uintptr_t)(&globalData_00b97c20), (char *)(uintptr_t)(localVar_188), (char *)(uintptr_t)(localVar_208), (char *)(uintptr_t)(localVar_108), (char *)(uintptr_t)(localVar_88));
            Game_DataSymbolLoad(localVar_288,string_s_slightmap_s_d_lmp_0054e328,localVar_188,localVar_208,
                                localVar_108,*(uint32_t *)(lightmap + 0xdc));
            terrainLightmapsUsed = Resource_Exists((const char *)(uintptr_t)(localVar_288));
            if (terrainLightmapsUsed != 0) {
              uintValue8 = Resource_Load(localVar_288,0);
              rootType = *(uint32_t *)(lightmap + 0xd4);
              terrainLightmapsUsed = Texture_GetTMUs();
              if (1 < terrainLightmapsUsed) {
                Texture_SetActiveTMU((int)(1));
              }
              Texture_Create(*(uint32_t *)(lightmap + 0x108),
                             *(uint32_t *)(*(int32_t *)(lightmap + 0x68) + 0xdf4),rootType,rootType,rootType,1,0
                             ,0,uintValue8);
              terrainLightmapsUsed = Texture_GetTMUs();
              if (1 < terrainLightmapsUsed) {
                Texture_SetActiveTMU((int)(0xffffffff));
              }
              Resource_Unload((const char *)(uintptr_t)(localVar_288));
            }
          }
        }
        else if ((terrainLightmapsUsed != -1) && ((&globalData_00b81b24)[terrainLightmapsUsed * 0xb] != 0)) {
          *(uint8_t **)(lightmap + 0x108) = &globalData_00b81b28 + terrainLightmapsUsed * 0x2c;
        }
      }
    }
    uintPtr14 = (uint32_t *)(lightmap + 0x70);
    doublePtr16 = &localVar_368;
    for (terrainLightmapsUsed = 6; terrainLightmapsUsed != 0; terrainLightmapsUsed = terrainLightmapsUsed + -1) {
      *(uint32_t *)doublePtr16 = *uintPtr14;
      uintPtr14 = uintPtr14 + 1;
      doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
    }
    if (*(char *)(lightmap + 0xca) == '\0') {
      uintPtr14 = (uint32_t *)(lightmap + 0x70);
      doublePtr16 = &localVar_330;
      for (terrainLightmapsUsed = 6; terrainLightmapsUsed != 0; terrainLightmapsUsed = terrainLightmapsUsed + -1) {
        *(uint32_t *)doublePtr16 = *uintPtr14;
        uintPtr14 = uintPtr14 + 1;
        doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
      }
      localVar_320 = localVar_320 + 268435456.0;
      localVar_2a0 = 0;
      terrainLightmapsUsed = 0;
      do {
        if (4 < terrainLightmapsUsed) {
          if (localVar_2a0 == 0) goto label_004f8a43;
          break;
        }
        Coll_DropPointsMat(*(uint32_t *)(lightmap + 0x68),localVar_2f8,&localVar_330,1,&localVar_338,0xff,0,
                           0x80000000);
        terrainLightmapsUsed = terrainLightmapsUsed + 1;
      } while (localVar_2a0 == 0);
      localVar_358 = (double)((uint64_t)(((uint64_t)(stackUint_2dc) << 32) | ((uint64_t)(localVar_2e0) & 0xFFFFFFFFULL)));
    }
label_004f8a43:
    terrainLightmapsUsed = *(int32_t *)(lightmap + 0x68);
    uintValue10 = intValue5 * -2;
    localVar_368 = (double)*(int32_t *)(terrainLightmapsUsed + 0xde0) + localVar_368;
    localVar_360 = (double)*(int32_t *)(terrainLightmapsUsed + 0xde4) + localVar_360;
    localVar_358 = (double)*(int32_t *)(terrainLightmapsUsed + 0xde8) + localVar_358;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_380))){(const void *)&(localVar_380)}), 0, (uint32_t)(int64_t)ROUND(localVar_368));
    uintValue12 = igi_subpiece32((const void *)&(localVar_380), 0) & uintValue10;
    doublePtr16 = (double *)(lightmap + 0x88);
    *doublePtr16 = (double)(int32_t)uintValue12;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_380))){(const void *)&(localVar_380)}), 0, (uint32_t)(int64_t)ROUND(localVar_360));
    localVar_300 = (double)(int32_t)(igi_subpiece32((const void *)&(localVar_380), 0) & uintValue10);
    *(double *)(lightmap + 0x90) = localVar_300;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_380))){(const void *)&(localVar_380)}), 0, (uint32_t)(int64_t)ROUND(localVar_358));
    *(double *)(lightmap + 0x98) = (double)(int32_t)(igi_subpiece32((const void *)&(localVar_380), 0) & uintValue10);
    doubleValue2 = (double)(intValue5 * 2);
    doublePtr13 = doublePtr16;
    doublePtr15 = &localVar_368;
    for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
      *(uint32_t *)doublePtr15 = *(uint32_t *)doublePtr13;
      doublePtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr13 + 4));
      doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
    }
    *(double *)(lightmap + 0xa0) = doubleValue2 + (double)(int32_t)uintValue12;
    doublePtr13 = (double *)(lightmap + 0xa0);
    *(double *)(lightmap + 0xa8) = doubleValue2 + localVar_300;
    *(double *)(lightmap + 0xb0) = doubleValue2 + (double)(int32_t)(igi_subpiece32((const void *)&(localVar_380), 0) & uintValue10);
    doubleValue2 = doubleValue2 * 0.5;
    localVar_368 = (doubleValue2 + localVar_368) - (double)*(int32_t *)(terrainLightmapsUsed + 0xde0);
    localVar_360 = (doubleValue2 + localVar_360) - (double)*(int32_t *)(terrainLightmapsUsed + 0xde4);
    localVar_358 = (doubleValue2 + localVar_358) - (double)*(int32_t *)(terrainLightmapsUsed + 0xde8);
    *doublePtr16 = *doublePtr16 - (double)*(int32_t *)(terrainLightmapsUsed + 0xde0);
    *(double *)(lightmap + 0x90) = *(double *)(lightmap + 0x90) - (double)*(int32_t *)(terrainLightmapsUsed + 0xde4);
    *(double *)(lightmap + 0x98) = *(double *)(lightmap + 0x98) - (double)*(int32_t *)(terrainLightmapsUsed + 0xde8);
    *doublePtr13 = *doublePtr13 - (double)*(int32_t *)(terrainLightmapsUsed + 0xde0);
    *(double *)(lightmap + 0xa8) = *(double *)(lightmap + 0xa8) - (double)*(int32_t *)(terrainLightmapsUsed + 0xde4);
    intValue5 = *(int32_t *)(terrainLightmapsUsed + 0xde8);
    *(uint8_t *)(lightmap + 199) = 1;
    *(double *)(lightmap + 0xb0) = *(double *)(lightmap + 0xb0) - (double)intValue5;
    if (charValue1 == '\0') {
      DynCube_AddBox((Terrain *)(uintptr_t)(terrainLightmapsUsed), (DynCubeObj *)(uintptr_t)(lightmap), (const Vec3d *)(uintptr_t)(&localVar_368), (const Vec3d *)(uintptr_t)(doublePtr16), (const Vec3d *)(uintptr_t)(doublePtr13), (int)(4));
    }
    DynCube_MoveBox((Terrain *)(uintptr_t)(*(uint32_t *)(lightmap + 0x68)), (DynCubeObj *)(uintptr_t)(lightmap), (const Vec3d *)(uintptr_t)(&localVar_368), (const Vec3d *)(uintptr_t)(lightmap + 0x88), (const Vec3d *)(uintptr_t)(lightmap + 0xa0));
    if (*(char *)(lightmap + 0xca) == '\0') {
      intValue5 = *(int32_t *)(lightmap + 0xd4);
      if (intValue5 == 0x100) {
        intValue5 = 7;
      }
      else if (intValue5 == 0x80) {
        intValue5 = 6;
      }
      else if (intValue5 == 0x40) {
        intValue5 = 5;
      }
      else if (intValue5 == 0x20) {
        intValue5 = 4;
      }
      else if (intValue5 == 0x10) {
        intValue5 = 3;
      }
      else {
        if (intValue5 != 8) {
          Error_Show((const char *)(uintptr_t)(string_Illegal_shift_size_0054e314));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        intValue5 = 2;
      }
      terrainLightmapsUsed = *(int32_t *)(lightmap + 0xb8);
      *(int32_t *)(lightmap + 0xbc) = (0x1e - terrainLightmapsUsed) - intValue5;
      uintPtr14 = (uint32_t *)(lightmap + 0x20);
      uintPtr17 = localVar_318;
      for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
        *uintPtr17 = *uintPtr14;
        uintPtr14 = uintPtr14 + 1;
        uintPtr17 = uintPtr17 + 1;
      }
      localVar_370 = localVar_308;
      localVar_380 = localVar_308;
      intValue5 = 0x40000000 >> ((uint8_t)terrainLightmapsUsed & 0x1f);
      localVar_388 = 0x20;
      doubleValue2 = (double)intValue5;
      do {
        uintPtr14 = localVar_318;
        doublePtr16 = &localVar_330;
        for (terrainLightmapsUsed = 6; terrainLightmapsUsed != 0; terrainLightmapsUsed = terrainLightmapsUsed + -1) {
          *(uint32_t *)doublePtr16 = *uintPtr14;
          uintPtr14 = uintPtr14 + 1;
          doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
        }
        floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a76cd0));
        localVar_330 = (double)(((floatValue18 + floatValue18) - (long double)1.0) * (long double)intValue5 +
                            (long double)localVar_330);
        floatValue18 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a76cd0));
        localVar_328 = (double)(((floatValue18 + floatValue18) - (long double)1.0) * (long double)intValue5 +
                            (long double)localVar_328);
        localVar_320 = localVar_320 + 268435456.0;
        Coll_DropPointsMat(*(uint32_t *)(lightmap + 0x68),localVar_2f8,&localVar_330,1,&localVar_338,0xff,0,
                           0x80000000);
        localVar_340 = localVar_308;
        if (localVar_2a0 != 0) {
          doubleValue3 = (double)((uint64_t)(((uint64_t)(stackUint_2dc) << 32) | ((uint64_t)(localVar_2e0) & 0xFFFFFFFFULL)));
          if (doubleValue3 < localVar_370) {
            localVar_370 = doubleValue3;
          }
          if (localVar_380 < doubleValue3) {
            localVar_380 = doubleValue3;
          }
        }
        localVar_388 = localVar_388 + -1;
      } while (localVar_388 != 0);
      byteValue4 = false;
      uintPtr14 = localVar_318;
      uintPtr17 = localVar_350;
      for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
        *uintPtr17 = *uintPtr14;
        uintPtr14 = uintPtr14 + 1;
        uintPtr17 = uintPtr17 + 1;
      }
      while (localVar_340 = localVar_340 - doubleValue2, localVar_370 < localVar_340) {
        if (!byteValue4) {
          rootType = Task_GetRootType(0);
          rootType = Task_New(lightmap,rootType);
          *(uint32_t *)(lightmap + 0x10c) = rootType;
          byteValue4 = true;
        }
        localVar_340 = localVar_340 - doubleValue2;
        TerrainLightMap_NewChild((Task *)(uintptr_t)(*(uint32_t *)(lightmap + 0x10c)), (TerrainLightMap *)(uintptr_t)(lightmap), (const Vec3d *)(uintptr_t)(localVar_350));
      }
      uintPtr14 = localVar_318;
      uintPtr17 = localVar_350;
      for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
        *uintPtr17 = *uintPtr14;
        uintPtr14 = uintPtr14 + 1;
        uintPtr17 = uintPtr17 + 1;
      }
      while (localVar_340 = doubleValue2 + localVar_308, localVar_340 < localVar_380) {
        if (!byteValue4) {
          rootType = Task_GetRootType(0);
          rootType = Task_New(lightmap,rootType);
          *(uint32_t *)(lightmap + 0x10c) = rootType;
          byteValue4 = true;
        }
        localVar_340 = localVar_340 + doubleValue2;
        TerrainLightMap_NewChild((Task *)(uintptr_t)(*(uint32_t *)(lightmap + 0x10c)), (TerrainLightMap *)(uintptr_t)(lightmap), (const Vec3d *)(uintptr_t)(localVar_350));
        localVar_308 = localVar_340;
      }
      if (mode == '\0') {
        Mem_ClearMode();
      }
    }
    TerrainLightMap_SetDrawInfo((TerrainLightMap *)(uintptr_t)(lightmap));
  }
  return;

}
