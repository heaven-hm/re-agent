/*
 * Project I.G.I. (2000) - decompiled function 004C5F00
 *
 * Name      : World_LoadTextures
 * Module    : world
 * Signature : void World_LoadTextures(Terrain * terrain, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void World_LoadTextures(Terrain * terrain, const char * text)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(terrain));
  char * name = (char *)igi_ptr((uintptr_t)(text));
  char charValue1;
  int32_t intValue2;
  uint32_t alloc;
  int32_t * ptrVal4;
  int32_t tMUs;
  uint32_t uintValue6;
  uint32_t uintValue7;
  int32_t tMUs2;
  int32_t * ptrVal9;
  char * charPtr10;
  char * charPtr11;
  char * charPtr12;
  int32_t localVar_484;
  char localVar_480 [128];
  int32_t localVar_400 [256];

  uintValue6 = 0xffffffff;
  charPtr10 = name;
  do {
    charPtr12 = charPtr10;
    if (uintValue6 == 0) break;
    uintValue6 = uintValue6 - 1;
    charPtr12 = charPtr10 + 1;
    charValue1 = *charPtr10;
    charPtr10 = charPtr12;
  } while (charValue1 != '\0');
  uintValue6 = ~uintValue6;
  charPtr10 = charPtr12 + -uintValue6;
  charPtr12 = (char *)&globalData_00b97c20;
  for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
    *(uint32_t *)charPtr12 = *(uint32_t *)charPtr10;
    charPtr10 = charPtr10 + 4;
    charPtr12 = charPtr12 + 4;
  }
  for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *charPtr12 = *charPtr10;
    charPtr10 = charPtr10 + 1;
    charPtr12 = charPtr12 + 1;
  }
  uintValue6 = 0xffffffff;
  charPtr10 = name;
  do {
    charPtr12 = charPtr10;
    if (uintValue6 == 0) break;
    uintValue6 = uintValue6 - 1;
    charPtr12 = charPtr10 + 1;
    charValue1 = *charPtr10;
    charPtr10 = charPtr12;
  } while (charValue1 != '\0');
  uintValue6 = ~uintValue6;
  charPtr10 = charPtr12 + -uintValue6;
  charPtr12 = localVar_480;
  for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
    *(uint32_t *)charPtr12 = *(uint32_t *)charPtr10;
    charPtr10 = charPtr10 + 4;
    charPtr12 = charPtr12 + 4;
  }
  for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *charPtr12 = *charPtr10;
    charPtr10 = charPtr10 + 1;
    charPtr12 = charPtr12 + 1;
  }
  uintValue6 = 0xffffffff;
  charPtr10 = &globalData_00548194;
  do {
    charPtr12 = charPtr10;
    if (uintValue6 == 0) break;
    uintValue6 = uintValue6 - 1;
    charPtr12 = charPtr10 + 1;
    charValue1 = *charPtr10;
    charPtr10 = charPtr12;
  } while (charValue1 != '\0');
  uintValue6 = ~uintValue6;
  tMUs2 = -1;
  charPtr10 = localVar_480;
  do {
    charPtr11 = charPtr10;
    if (tMUs2 == 0) break;
    tMUs2 = tMUs2 + -1;
    charPtr11 = charPtr10 + 1;
    charValue1 = *charPtr10;
    charPtr10 = charPtr11;
  } while (charValue1 != '\0');
  charPtr10 = charPtr12 + -uintValue6;
  charPtr12 = charPtr11 + -1;
  for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
    *(uint32_t *)charPtr12 = *(uint32_t *)charPtr10;
    charPtr10 = charPtr10 + 4;
    charPtr12 = charPtr12 + 4;
  }
  for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *charPtr12 = *charPtr10;
    charPtr10 = charPtr10 + 1;
    charPtr12 = charPtr12 + 1;
  }
  tMUs2 = Texture_GetTMUs();
  if (1 < tMUs2) {
    Texture_SetActiveTMU((int)(0));
  }
  alloc = TexSet_Load((const char *)(uintptr_t)(localVar_480));
  *(uint32_t *)(weight + 0xdbc) = alloc;
  tMUs2 = Texture_GetTMUs();
  if (1 < tMUs2) {
    Texture_SetActiveTMU((int)(0xffffffff));
  }
  tMUs2 = 0;
  ptrVal4 = localVar_400;
  do {
    *ptrVal4 = tMUs2 << 0x10;
    tMUs2 = tMUs2 + 1;
    ptrVal4 = ptrVal4 + 1;
  } while (tMUs2 < 0x100);
  alloc = Mem_Alloc(0xc,4);
  *(uint32_t *)(weight + 0xdf4) = alloc;
  Palette_Create((Palette *)(uintptr_t)(alloc), (void *)(uintptr_t)(localVar_400), (int)(1));
  tMUs2 = AppContext_GetTerrainLightmapsUsed();
  if (tMUs2 != 0) {
    uintValue6 = 0xffffffff;
    do {
      charPtr10 = name;
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      charPtr10 = name + 1;
      charValue1 = *name;
      name = charPtr10;
    } while (charValue1 != '\0');
    uintValue6 = ~uintValue6;
    charPtr10 = charPtr10 + -uintValue6;
    charPtr12 = localVar_480;
    for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
      *(uint32_t *)charPtr12 = *(uint32_t *)charPtr10;
      charPtr10 = charPtr10 + 4;
      charPtr12 = charPtr12 + 4;
    }
    for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *charPtr12 = *charPtr10;
      charPtr10 = charPtr10 + 1;
      charPtr12 = charPtr12 + 1;
    }
    uintValue6 = 0xffffffff;
    charPtr10 = &globalData_0054818c;
    do {
      charPtr12 = charPtr10;
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      charPtr12 = charPtr10 + 1;
      charValue1 = *charPtr10;
      charPtr10 = charPtr12;
    } while (charValue1 != '\0');
    uintValue6 = ~uintValue6;
    tMUs2 = -1;
    charPtr10 = localVar_480;
    do {
      charPtr11 = charPtr10;
      if (tMUs2 == 0) break;
      tMUs2 = tMUs2 + -1;
      charPtr11 = charPtr10 + 1;
      charValue1 = *charPtr10;
      charPtr10 = charPtr11;
    } while (charValue1 != '\0');
    charPtr10 = charPtr12 + -uintValue6;
    charPtr12 = charPtr11 + -1;
    for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
      *(uint32_t *)charPtr12 = *(uint32_t *)charPtr10;
      charPtr10 = charPtr10 + 4;
      charPtr12 = charPtr12 + 4;
    }
    for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *charPtr12 = *charPtr10;
      charPtr10 = charPtr10 + 1;
      charPtr12 = charPtr12 + 1;
    }
    uintValue6 = 0xffffffff;
    charPtr10 = localVar_480;
    do {
      charPtr12 = charPtr10;
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      charPtr12 = charPtr10 + 1;
      charValue1 = *charPtr10;
      charPtr10 = charPtr12;
    } while (charValue1 != '\0');
    uintValue6 = ~uintValue6;
    charPtr10 = charPtr12 + -uintValue6;
    charPtr12 = (char *)(weight + 0xe00);
    for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
      *(uint32_t *)charPtr12 = *(uint32_t *)charPtr10;
      charPtr10 = charPtr10 + 4;
      charPtr12 = charPtr12 + 4;
    }
    for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *charPtr12 = *charPtr10;
      charPtr10 = charPtr10 + 1;
      charPtr12 = charPtr12 + 1;
    }
    tMUs2 = Resource_Exists((const char *)(uintptr_t)(localVar_480));
    if (tMUs2 != 0) {
      ptrVal4 = (int32_t *)Resource_Load(localVar_480,&localVar_484);
      *(int32_t **)(weight + 0xdf8) = ptrVal4;
      if ((ptrVal4 != (int32_t *)0x0) && (tMUs2 = 0, 0 < localVar_484)) {
        ptrVal9 = &globalData_00b81b20;
        do {
          intValue2 = *ptrVal4;
          ptrVal4 = ptrVal4 + 1;
          if (intValue2 != 0) {
            tMUs = Texture_GetTMUs();
            if (1 < tMUs) {
              Texture_SetActiveTMU((int)(1));
            }
            Texture_Create(ptrVal9 + 2,*(uint32_t *)(weight + 0xdf4),intValue2,intValue2,intValue2,1,0,
                           0x20000000,ptrVal4);
            tMUs = Texture_GetTMUs();
            if (1 < tMUs) {
              Texture_SetActiveTMU((int)(0xffffffff));
            }
            *ptrVal9 = intValue2;
            ptrVal9[1] = (int32_t)ptrVal4;
          }
          ptrVal9 = ptrVal9 + 0xb;
          ptrVal4 = (int32_t *)((int32_t)ptrVal4 + intValue2 * intValue2);
          tMUs2 = tMUs2 + 4 + intValue2 * intValue2;
        } while (tMUs2 < localVar_484);
      }
      Resource_Unload((const char *)(uintptr_t)(localVar_480));
    }
  }
  return;

}
