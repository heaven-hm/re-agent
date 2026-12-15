/*
 * Project I.G.I. (2000) - decompiled function 004F8780
 *
 * Name      : TerrainLightMap_Setup
 * Module    : world
 * Signature : uint32_t TerrainLightMap_Setup(int32_t arg1)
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

uint32_t TerrainLightMap_Setup(int32_t arg1)
{
  char cVal1;
  double dVal2;
  double dVal3;
  bool bVal4;
  int32_t iVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  int32_t * ptrVal11;
  uint32_t uVal12;
  double * dPtr13;
  uint32_t * uPtr14;
  double * dPtr15;
  double * dPtr16;
  uint32_t * uPtr17;
  long double fVal18;
  int32_t local_388;
  char local_381;
  double local_380;
  double local_370;
  double local_368;
  double local_360;
  uint64_t local_358;
  uint32_t local_350 [4];
  double local_340;
  uint32_t local_338;
  uint32_t local_334;
  double local_330;
  double local_328;
  double local_320;
  uint32_t local_318 [4];
  double local_308;
  double local_300;
  uint8_t local_2f8 [24];
  uint32_t local_2e0;
  uint32_t stackU_2dc;
  int32_t local_2a0;
  uint8_t local_288 [128];
  uint8_t local_208 [128];
  uint8_t local_188 [128];
  uint8_t local_108 [128];
  uint8_t local_88 [132];

  iVal5 = 0x40000000 >> ((uint8_t)*(uint32_t *)(arg1 + 0xb8) & 0x1f);
  local_338 = 0;
  local_334 = 0xc1c00000;
  iVal6 = AppContext_GetTerrainLightmapsUsed();
  if (iVal6 != 0) {
    cVal1 = *(char *)(arg1 + 199);
    *(uint8_t *)(arg1 + 0xcd) = 1;
    if (*(char *)(arg1 + 0xca) == '\0') {
      local_381 = Mem_GetMode();
      if (local_381 == '\0') {
        Mem_SetDefaultMode();
      }
      if (*(int32_t *)(arg1 + 0x10c) != 0) {
        QTask_FindType(*(int32_t *)(arg1 + 0x10c));
        *(uint32_t *)(arg1 + 0x10c) = 0;
      }
      if (*(char *)(arg1 + 199) == '\0') {
        iVal7 = 0;
        iVal6 = *(int32_t *)(*(int32_t *)(arg1 + 0x68) + 0xdec);
        *(uint8_t *)(arg1 + 199) = 1;
        if (0 < iVal6) {
          ptrVal11 = &globalData_00bc00a0;
          do {
            if (*ptrVal11 == 0) break;
            iVal7 = iVal7 + 1;
            ptrVal11 = ptrVal11 + 1;
          } while (iVal7 < iVal6);
        }
        *(int32_t *)(arg1 + 0xd8) = iVal7;
        (&globalData_00bc00a0)[iVal7] = arg1;
        if (iVal7 == iVal6) {
          iVal6 = iVal6 + 1;
        }
        if (0x7ff < iVal6) {
          Error_Show(string_Too_many_lightmaps_whene_generat_0054e340);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        *(int32_t *)(*(int32_t *)(arg1 + 0x68) + 0xdec) = iVal6;
        iVal6 = *(int32_t *)(arg1 + 0xdc);
        if (*(int32_t *)(*(int32_t *)(arg1 + 0x68) + 0xdf8) == 0) {
          if (iVal6 != -1) {
            crt_splitpath(&globalData_00b97c20,local_188,local_208,local_108,local_88);
            Game_DataSymbolLoad(local_288,string_s_slightmap_s_d_lmp_0054e328,local_188,local_208,
                                local_108,*(uint32_t *)(arg1 + 0xdc));
            iVal6 = Resource_Exists(local_288);
            if (iVal6 != 0) {
              uVal8 = Resource_Load(local_288,0);
              uVal9 = *(uint32_t *)(arg1 + 0xd4);
              iVal6 = Texture_GetTMUs();
              if (1 < iVal6) {
                Texture_SetActiveTMU(1);
              }
              Texture_Create(*(uint32_t *)(arg1 + 0x108),
                             *(uint32_t *)(*(int32_t *)(arg1 + 0x68) + 0xdf4),uVal9,uVal9,uVal9,1,0
                             ,0,uVal8);
              iVal6 = Texture_GetTMUs();
              if (1 < iVal6) {
                Texture_SetActiveTMU(0xffffffff);
              }
              Resource_Unload(local_288);
            }
          }
        }
        else if ((iVal6 != -1) && ((&globalData_00b81b24)[iVal6 * 0xb] != 0)) {
          *(uint8_t **)(arg1 + 0x108) = &globalData_00b81b28 + iVal6 * 0x2c;
        }
      }
    }
    uPtr14 = (uint32_t *)(arg1 + 0x70);
    dPtr16 = &local_368;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *(uint32_t *)dPtr16 = *uPtr14;
      uPtr14 = uPtr14 + 1;
      dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
    }
    if (*(char *)(arg1 + 0xca) == '\0') {
      uPtr14 = (uint32_t *)(arg1 + 0x70);
      dPtr16 = &local_330;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *(uint32_t *)dPtr16 = *uPtr14;
        uPtr14 = uPtr14 + 1;
        dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
      }
      local_320 = local_320 + 268435456.0;
      local_2a0 = 0;
      iVal6 = 0;
      do {
        if (4 < iVal6) {
          if (local_2a0 == 0) goto label_004f8a43;
          break;
        }
        Coll_DropPointsMat(*(uint32_t *)(arg1 + 0x68),local_2f8,&local_330,1,&local_338,0xff,0,
                           0x80000000);
        iVal6 = iVal6 + 1;
      } while (local_2a0 == 0);
      local_358 = (double)((uint64_t)(((uint64_t)(stackU_2dc) << 32) | ((uint64_t)(local_2e0) & 0xFFFFFFFFULL)));
    }
label_004f8a43:
    iVal6 = *(int32_t *)(arg1 + 0x68);
    uVal10 = iVal5 * -2;
    local_368 = (double)*(int32_t *)(iVal6 + 0xde0) + local_368;
    local_360 = (double)*(int32_t *)(iVal6 + 0xde4) + local_360;
    local_358 = (double)*(int32_t *)(iVal6 + 0xde8) + local_358;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_380))){(const void *)&(local_380)}), 0, (uint32_t)(int64_t)ROUND(local_368));
    uVal12 = igi_subpiece32((const void *)&(local_380), 0) & uVal10;
    dPtr16 = (double *)(arg1 + 0x88);
    *dPtr16 = (double)(int32_t)uVal12;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_380))){(const void *)&(local_380)}), 0, (uint32_t)(int64_t)ROUND(local_360));
    local_300 = (double)(int32_t)(igi_subpiece32((const void *)&(local_380), 0) & uVal10);
    *(double *)(arg1 + 0x90) = local_300;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(local_380))){(const void *)&(local_380)}), 0, (uint32_t)(int64_t)ROUND(local_358));
    *(double *)(arg1 + 0x98) = (double)(int32_t)(igi_subpiece32((const void *)&(local_380), 0) & uVal10);
    dVal2 = (double)(iVal5 * 2);
    dPtr13 = dPtr16;
    dPtr15 = &local_368;
    for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
      *(uint32_t *)dPtr15 = *(uint32_t *)dPtr13;
      dPtr13 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr13 + 4));
      dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
    }
    *(double *)(arg1 + 0xa0) = dVal2 + (double)(int32_t)uVal12;
    dPtr13 = (double *)(arg1 + 0xa0);
    *(double *)(arg1 + 0xa8) = dVal2 + local_300;
    *(double *)(arg1 + 0xb0) = dVal2 + (double)(int32_t)(igi_subpiece32((const void *)&(local_380), 0) & uVal10);
    dVal2 = dVal2 * 0.5;
    local_368 = (dVal2 + local_368) - (double)*(int32_t *)(iVal6 + 0xde0);
    local_360 = (dVal2 + local_360) - (double)*(int32_t *)(iVal6 + 0xde4);
    local_358 = (dVal2 + local_358) - (double)*(int32_t *)(iVal6 + 0xde8);
    *dPtr16 = *dPtr16 - (double)*(int32_t *)(iVal6 + 0xde0);
    *(double *)(arg1 + 0x90) = *(double *)(arg1 + 0x90) - (double)*(int32_t *)(iVal6 + 0xde4);
    *(double *)(arg1 + 0x98) = *(double *)(arg1 + 0x98) - (double)*(int32_t *)(iVal6 + 0xde8);
    *dPtr13 = *dPtr13 - (double)*(int32_t *)(iVal6 + 0xde0);
    *(double *)(arg1 + 0xa8) = *(double *)(arg1 + 0xa8) - (double)*(int32_t *)(iVal6 + 0xde4);
    iVal5 = *(int32_t *)(iVal6 + 0xde8);
    *(uint8_t *)(arg1 + 199) = 1;
    *(double *)(arg1 + 0xb0) = *(double *)(arg1 + 0xb0) - (double)iVal5;
    if (cVal1 == '\0') {
      DynCube_AddBox(iVal6,arg1,&local_368,dPtr16,dPtr13,4);
    }
    DynCube_MoveBox(*(uint32_t *)(arg1 + 0x68),arg1,&local_368,arg1 + 0x88,arg1 + 0xa0
                   );
    if (*(char *)(arg1 + 0xca) == '\0') {
      iVal5 = *(int32_t *)(arg1 + 0xd4);
      if (iVal5 == 0x100) {
        iVal5 = 7;
      }
      else if (iVal5 == 0x80) {
        iVal5 = 6;
      }
      else if (iVal5 == 0x40) {
        iVal5 = 5;
      }
      else if (iVal5 == 0x20) {
        iVal5 = 4;
      }
      else if (iVal5 == 0x10) {
        iVal5 = 3;
      }
      else {
        if (iVal5 != 8) {
          Error_Show(string_Illegal_shift_size_0054e314);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        iVal5 = 2;
      }
      iVal6 = *(int32_t *)(arg1 + 0xb8);
      *(int32_t *)(arg1 + 0xbc) = (0x1e - iVal6) - iVal5;
      uPtr14 = (uint32_t *)(arg1 + 0x20);
      uPtr17 = local_318;
      for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
        *uPtr17 = *uPtr14;
        uPtr14 = uPtr14 + 1;
        uPtr17 = uPtr17 + 1;
      }
      local_370 = local_308;
      local_380 = local_308;
      iVal5 = 0x40000000 >> ((uint8_t)iVal6 & 0x1f);
      local_388 = 0x20;
      dVal2 = (double)iVal5;
      do {
        uPtr14 = local_318;
        dPtr16 = &local_330;
        for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
          *(uint32_t *)dPtr16 = *uPtr14;
          uPtr14 = uPtr14 + 1;
          dPtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr16 + 4));
        }
        fVal18 = (long double)Random_Float(&globalData_00a76cd0);
        local_330 = (double)(((fVal18 + fVal18) - (long double)1.0) * (long double)iVal5 +
                            (long double)local_330);
        fVal18 = (long double)Random_Float(&globalData_00a76cd0);
        local_328 = (double)(((fVal18 + fVal18) - (long double)1.0) * (long double)iVal5 +
                            (long double)local_328);
        local_320 = local_320 + 268435456.0;
        Coll_DropPointsMat(*(uint32_t *)(arg1 + 0x68),local_2f8,&local_330,1,&local_338,0xff,0,
                           0x80000000);
        local_340 = local_308;
        if (local_2a0 != 0) {
          dVal3 = (double)((uint64_t)(((uint64_t)(stackU_2dc) << 32) | ((uint64_t)(local_2e0) & 0xFFFFFFFFULL)));
          if (dVal3 < local_370) {
            local_370 = dVal3;
          }
          if (local_380 < dVal3) {
            local_380 = dVal3;
          }
        }
        local_388 = local_388 + -1;
      } while (local_388 != 0);
      bVal4 = false;
      uPtr14 = local_318;
      uPtr17 = local_350;
      for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
        *uPtr17 = *uPtr14;
        uPtr14 = uPtr14 + 1;
        uPtr17 = uPtr17 + 1;
      }
      while (local_340 = local_340 - dVal2, local_370 < local_340) {
        if (!bVal4) {
          uVal9 = Task_GetRootType(0);
          uVal9 = Task_New(arg1,uVal9);
          *(uint32_t *)(arg1 + 0x10c) = uVal9;
          bVal4 = true;
        }
        local_340 = local_340 - dVal2;
        TerrainLightMap_NewChild(*(uint32_t *)(arg1 + 0x10c),arg1,local_350);
      }
      uPtr14 = local_318;
      uPtr17 = local_350;
      for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
        *uPtr17 = *uPtr14;
        uPtr14 = uPtr14 + 1;
        uPtr17 = uPtr17 + 1;
      }
      while (local_340 = dVal2 + local_308, local_340 < local_380) {
        if (!bVal4) {
          uVal9 = Task_GetRootType(0);
          uVal9 = Task_New(arg1,uVal9);
          *(uint32_t *)(arg1 + 0x10c) = uVal9;
          bVal4 = true;
        }
        local_340 = local_340 + dVal2;
        TerrainLightMap_NewChild(*(uint32_t *)(arg1 + 0x10c),arg1,local_350);
        local_308 = local_340;
      }
      if (local_381 == '\0') {
        Mem_ClearMode();
      }
    }
    TerrainLightMap_SetDrawInfo(arg1);
  }
  return;
}
