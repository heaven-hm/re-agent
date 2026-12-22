/*
 * Project I.G.I. (2000) - decompiled function 004DC3D0
 *
 * Name      : SectorObject_LoadLightmaps
 * Module    : object
 * Signature : void SectorObject_LoadLightmaps(SectorObject * sectorObject, LightmapSet ** lightmapSetPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_LoadLightmaps(SectorObject * sectorObject, LightmapSet ** lightmapSetPtr)
{
  int32_t * sectorObj = (int32_t *)igi_ptr((uintptr_t)(sectorObject));
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(lightmapSetPtr));
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  uint32_t event2;
  int32_t * ptrVal4;
  int32_t intValue5;
  int32_t * ptrVal6;
  int32_t stackInt_c;
  int32_t stackInt_8;
  int32_t stackInt_4;

  stackInt_4 = *arg;
  stackInt_c = 0;
  stackInt_8 = 0;
  event2 = Mesh3D_GetEvent2();
  (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(sectorObj + 7)])
            (sectorObj,&stackInt_4);
  intValue5 = sectorObj[0x52];
  ptrVal1 = sectorObj;
  while ((intValue5 != 0 && (ptrVal1 != (int32_t *)0x0))) {
    if (ptrVal1[0x1b] != 0) {
      stackInt_8 = stackInt_8 + *(int16_t *)(ptrVal1[0x1b] + 0x3c);
      SectorObject_CountMagicLods
                ((int *)(uintptr_t)(&stackInt_8), (Task *)(uintptr_t)(-(uint32_t)(**(int32_t **)(ptrVal1[0x3a] + 8) != 0) & (uint32_t)*(int32_t **)(ptrVal1[0x3a] + 8)));
    }
    if (ptrVal1 == sectorObj) {
      if (ptrVal1[0x52] == 0) break;
      ptrVal1 = *(int32_t **)(ptrVal1[0x52] + 8);
      intValue5 = *ptrVal1;
    }
    else {
      ptrVal1 = (int32_t *)*ptrVal1;
      if (ptrVal1 == (int32_t *)0x0) break;
      intValue5 = *ptrVal1;
    }
  }
  SectorObject_CountRigidLods((int *)(uintptr_t)(&stackInt_8), (Task *)(uintptr_t)(-(uint32_t)(*(int32_t *)sectorObj[2] != 0) & (uint32_t)sectorObj[2]));
  if (stackInt_8 != 0) {
    ptrVal4 = (int32_t *)Mem_Alloc(stackInt_8 * 0x24 + 0x18,4);
    *ptrVal4 = stackInt_8;
    ptrVal4[1] = sectorObj[0x1b];
    ptrVal1 = sectorObj;
    if (sectorObj[0x52] != 0) {
      while (ptrVal1 != (int32_t *)0x0) {
        ptrVal2 = (int32_t *)ptrVal1[0x1b];
        if (ptrVal2 != (int32_t *)0x0) {
          ptrVal1[0x37] = (int32_t)(ptrVal4 + stackInt_c * 9 + 6);
          intValue5 = 0;
          if (0 < (int16_t)ptrVal2[0xf]) {
            ptrVal6 = ptrVal2;
            do {
              ptrVal4[stackInt_c * 9 + 6] = 0;
              ptrVal4[stackInt_c * 9 + 8] = (int32_t)ptrVal1;
              ptrVal4[stackInt_c * 9 + 9] = (int32_t)(ptrVal1 + 0x1c);
              ptrVal4[stackInt_c * 9 + 10] = (int32_t)(ptrVal1 + 8);
              ptrVal4[stackInt_c * 9 + 0xb] = ptrVal1[0x36];
              ptrVal4[stackInt_c * 9 + 0xc] = intValue5;
              ptrVal4[stackInt_c * 9 + 0xd] = (int32_t)(int16_t)ptrVal2[0xf];
              ptrVal4[stackInt_c * 9 + 7] = *ptrVal6;
              ptrVal4[stackInt_c * 9 + 0xe] = 0;
              stackInt_c = stackInt_c + 1;
              intValue5 = intValue5 + 1;
              ptrVal6 = ptrVal6 + 1;
            } while (intValue5 < (int16_t)ptrVal2[0xf]);
          }
          SectorObject_FillMagicRefs
                    ((int *)(uintptr_t)(&stackInt_c), (LightmapSet *)(uintptr_t)(ptrVal4), (Task *)(uintptr_t)(-(uint32_t)(**(int32_t **)(ptrVal1[0x3a] + 8) != 0) & (uint32_t)*(int32_t **)(ptrVal1[0x3a] + 8)), (int)(ptrVal1 == sectorObj));
        }
        if (ptrVal1 == sectorObj) {
          if (ptrVal1[0x52] == 0) break;
          ptrVal1 = *(int32_t **)(ptrVal1[0x52] + 8);
          intValue5 = *ptrVal1;
        }
        else {
          ptrVal1 = (int32_t *)*ptrVal1;
          if (ptrVal1 == (int32_t *)0x0) break;
          intValue5 = *ptrVal1;
        }
        if (intValue5 == 0) break;
      }
    }
    SectorObject_FillRigidRefs((int *)(uintptr_t)(&stackInt_c), (LightmapSet *)(uintptr_t)(ptrVal4), (Task *)(uintptr_t)(-(uint32_t)(*(int32_t *)sectorObj[2] != 0) & (uint32_t)sectorObj[2]))
    ;
    SectorObject_GetBounds((SectorObject *)(uintptr_t)(sectorObj), (Vec3f *)(uintptr_t)(ptrVal4 + 3), (float *)(uintptr_t)(ptrVal4 + 2));
    *arg = (int32_t)ptrVal4;
  }
  return;

}
