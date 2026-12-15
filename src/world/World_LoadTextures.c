/*
 * Project I.G.I. (2000) - decompiled function 004C5F00
 *
 * Name      : World_LoadTextures
 * Module    : world
 * Signature : uint32_t World_LoadTextures(int32_t arg1, char *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t World_LoadTextures(int32_t arg1, char *arg2)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t * ptrVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  int32_t iVal8;
  int32_t * ptrVal9;
  char * cPtr10;
  char * cPtr11;
  char * cPtr12;
  int32_t local_484;
  char local_480 [128];
  int32_t local_400 [256];

  uVal6 = 0xffffffff;
  cPtr10 = arg2;
  do {
    cPtr12 = cPtr10;
    if (uVal6 == 0) break;
    uVal6 = uVal6 - 1;
    cPtr12 = cPtr10 + 1;
    cVal1 = *cPtr10;
    cPtr10 = cPtr12;
  } while (cVal1 != '\0');
  uVal6 = ~uVal6;
  cPtr10 = cPtr12 + -uVal6;
  cPtr12 = (char *)&globalData_00b97c20;
  for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
    *(uint32_t *)cPtr12 = *(uint32_t *)cPtr10;
    cPtr10 = cPtr10 + 4;
    cPtr12 = cPtr12 + 4;
  }
  for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
    *cPtr12 = *cPtr10;
    cPtr10 = cPtr10 + 1;
    cPtr12 = cPtr12 + 1;
  }
  uVal6 = 0xffffffff;
  cPtr10 = arg2;
  do {
    cPtr12 = cPtr10;
    if (uVal6 == 0) break;
    uVal6 = uVal6 - 1;
    cPtr12 = cPtr10 + 1;
    cVal1 = *cPtr10;
    cPtr10 = cPtr12;
  } while (cVal1 != '\0');
  uVal6 = ~uVal6;
  cPtr10 = cPtr12 + -uVal6;
  cPtr12 = local_480;
  for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
    *(uint32_t *)cPtr12 = *(uint32_t *)cPtr10;
    cPtr10 = cPtr10 + 4;
    cPtr12 = cPtr12 + 4;
  }
  for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
    *cPtr12 = *cPtr10;
    cPtr10 = cPtr10 + 1;
    cPtr12 = cPtr12 + 1;
  }
  uVal6 = 0xffffffff;
  cPtr10 = &globalData_00548194;
  do {
    cPtr12 = cPtr10;
    if (uVal6 == 0) break;
    uVal6 = uVal6 - 1;
    cPtr12 = cPtr10 + 1;
    cVal1 = *cPtr10;
    cPtr10 = cPtr12;
  } while (cVal1 != '\0');
  uVal6 = ~uVal6;
  iVal8 = -1;
  cPtr10 = local_480;
  do {
    cPtr11 = cPtr10;
    if (iVal8 == 0) break;
    iVal8 = iVal8 + -1;
    cPtr11 = cPtr10 + 1;
    cVal1 = *cPtr10;
    cPtr10 = cPtr11;
  } while (cVal1 != '\0');
  cPtr10 = cPtr12 + -uVal6;
  cPtr12 = cPtr11 + -1;
  for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
    *(uint32_t *)cPtr12 = *(uint32_t *)cPtr10;
    cPtr10 = cPtr10 + 4;
    cPtr12 = cPtr12 + 4;
  }
  for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
    *cPtr12 = *cPtr10;
    cPtr10 = cPtr10 + 1;
    cPtr12 = cPtr12 + 1;
  }
  iVal8 = Texture_GetTMUs();
  if (1 < iVal8) {
    Texture_SetActiveTMU(0);
  }
  uVal3 = Terrain_TextureFileNotOfRequ(local_480);
  *(uint32_t *)(arg1 + 0xdbc) = uVal3;
  iVal8 = Texture_GetTMUs();
  if (1 < iVal8) {
    Texture_SetActiveTMU(0xffffffff);
  }
  iVal8 = 0;
  ptrVal4 = local_400;
  do {
    *ptrVal4 = iVal8 << 0x10;
    iVal8 = iVal8 + 1;
    ptrVal4 = ptrVal4 + 1;
  } while (iVal8 < 0x100);
  uVal3 = Mem_Alloc(0xc,4);
  *(uint32_t *)(arg1 + 0xdf4) = uVal3;
  Palette_Create(uVal3,local_400,1);
  iVal8 = AppContext_GetTerrainLightmapsUsed();
  if (iVal8 != 0) {
    uVal6 = 0xffffffff;
    do {
      cPtr10 = arg2;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr10 = arg2 + 1;
      cVal1 = *arg2;
      arg2 = cPtr10;
    } while (cVal1 != '\0');
    uVal6 = ~uVal6;
    cPtr10 = cPtr10 + -uVal6;
    cPtr12 = local_480;
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr12 = *(uint32_t *)cPtr10;
      cPtr10 = cPtr10 + 4;
      cPtr12 = cPtr12 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr12 = *cPtr10;
      cPtr10 = cPtr10 + 1;
      cPtr12 = cPtr12 + 1;
    }
    uVal6 = 0xffffffff;
    cPtr10 = &globalData_0054818c;
    do {
      cPtr12 = cPtr10;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr12 = cPtr10 + 1;
      cVal1 = *cPtr10;
      cPtr10 = cPtr12;
    } while (cVal1 != '\0');
    uVal6 = ~uVal6;
    iVal8 = -1;
    cPtr10 = local_480;
    do {
      cPtr11 = cPtr10;
      if (iVal8 == 0) break;
      iVal8 = iVal8 + -1;
      cPtr11 = cPtr10 + 1;
      cVal1 = *cPtr10;
      cPtr10 = cPtr11;
    } while (cVal1 != '\0');
    cPtr10 = cPtr12 + -uVal6;
    cPtr12 = cPtr11 + -1;
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr12 = *(uint32_t *)cPtr10;
      cPtr10 = cPtr10 + 4;
      cPtr12 = cPtr12 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr12 = *cPtr10;
      cPtr10 = cPtr10 + 1;
      cPtr12 = cPtr12 + 1;
    }
    uVal6 = 0xffffffff;
    cPtr10 = local_480;
    do {
      cPtr12 = cPtr10;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr12 = cPtr10 + 1;
      cVal1 = *cPtr10;
      cPtr10 = cPtr12;
    } while (cVal1 != '\0');
    uVal6 = ~uVal6;
    cPtr10 = cPtr12 + -uVal6;
    cPtr12 = (char *)(arg1 + 0xe00);
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr12 = *(uint32_t *)cPtr10;
      cPtr10 = cPtr10 + 4;
      cPtr12 = cPtr12 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr12 = *cPtr10;
      cPtr10 = cPtr10 + 1;
      cPtr12 = cPtr12 + 1;
    }
    iVal8 = Resource_Exists(local_480);
    if (iVal8 != 0) {
      ptrVal4 = (int32_t *)Resource_Load(local_480,&local_484);
      *(int32_t **)(arg1 + 0xdf8) = ptrVal4;
      if ((ptrVal4 != (int32_t *)0x0) && (iVal8 = 0, 0 < local_484)) {
        ptrVal9 = &globalData_00b81b20;
        do {
          iVal2 = *ptrVal4;
          ptrVal4 = ptrVal4 + 1;
          if (iVal2 != 0) {
            iVal5 = Texture_GetTMUs();
            if (1 < iVal5) {
              Texture_SetActiveTMU(1);
            }
            Texture_Create(ptrVal9 + 2,*(uint32_t *)(arg1 + 0xdf4),iVal2,iVal2,iVal2,1,0,
                           0x20000000,ptrVal4);
            iVal5 = Texture_GetTMUs();
            if (1 < iVal5) {
              Texture_SetActiveTMU(0xffffffff);
            }
            *ptrVal9 = iVal2;
            ptrVal9[1] = (int32_t)ptrVal4;
          }
          ptrVal9 = ptrVal9 + 0xb;
          ptrVal4 = (int32_t *)((int32_t)ptrVal4 + iVal2 * iVal2);
          iVal8 = iVal8 + 4 + iVal2 * iVal2;
        } while (iVal8 < local_484);
      }
      Resource_Unload(local_480);
    }
  }
  return;
}
