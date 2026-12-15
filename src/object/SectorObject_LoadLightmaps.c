/*
 * Project I.G.I. (2000) - decompiled function 004DC3D0
 *
 * Name      : SectorObject_LoadLightmaps
 * Module    : object
 * Signature : uint32_t SectorObject_LoadLightmaps(int32_t *arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t SectorObject_LoadLightmaps(int32_t *arg1, int32_t *arg2)
{
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  int32_t * ptrVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  int32_t stackI_c;
  int32_t stackI_8;
  int32_t stackI_4;

  stackI_4 = *arg2;
  stackI_c = 0;
  stackI_8 = 0;
  uVal3 = Mesh3D_GetEvent2();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 7)])
            (arg1,&stackI_4);
  iVal5 = arg1[0x52];
  ptrVal1 = arg1;
  while ((iVal5 != 0 && (ptrVal1 != (int32_t *)0x0))) {
    if (ptrVal1[0x1b] != 0) {
      stackI_8 = stackI_8 + *(int16_t *)(ptrVal1[0x1b] + 0x3c);
      SectorObject_CountMagicLods
                (&stackI_8,
                 -(uint32_t)(**(int32_t **)(ptrVal1[0x3a] + 8) != 0) & (uint32_t)*(int32_t **)(ptrVal1[0x3a] + 8));
    }
    if (ptrVal1 == arg1) {
      if (ptrVal1[0x52] == 0) break;
      ptrVal1 = *(int32_t **)(ptrVal1[0x52] + 8);
      iVal5 = *ptrVal1;
    }
    else {
      ptrVal1 = (int32_t *)*ptrVal1;
      if (ptrVal1 == (int32_t *)0x0) break;
      iVal5 = *ptrVal1;
    }
  }
  SectorObject_CountRigidLods(&stackI_8,-(uint32_t)(*(int32_t *)arg1[2] != 0) & (uint32_t)arg1[2]);
  if (stackI_8 != 0) {
    ptrVal4 = (int32_t *)Mem_Alloc(stackI_8 * 0x24 + 0x18,4);
    *ptrVal4 = stackI_8;
    ptrVal4[1] = arg1[0x1b];
    ptrVal1 = arg1;
    if (arg1[0x52] != 0) {
      while (ptrVal1 != (int32_t *)0x0) {
        ptrVal2 = (int32_t *)ptrVal1[0x1b];
        if (ptrVal2 != (int32_t *)0x0) {
          ptrVal1[0x37] = (int32_t)(ptrVal4 + stackI_c * 9 + 6);
          iVal5 = 0;
          if (0 < (int16_t)ptrVal2[0xf]) {
            ptrVal6 = ptrVal2;
            do {
              ptrVal4[stackI_c * 9 + 6] = 0;
              ptrVal4[stackI_c * 9 + 8] = (int32_t)ptrVal1;
              ptrVal4[stackI_c * 9 + 9] = (int32_t)(ptrVal1 + 0x1c);
              ptrVal4[stackI_c * 9 + 10] = (int32_t)(ptrVal1 + 8);
              ptrVal4[stackI_c * 9 + 0xb] = ptrVal1[0x36];
              ptrVal4[stackI_c * 9 + 0xc] = iVal5;
              ptrVal4[stackI_c * 9 + 0xd] = (int32_t)(int16_t)ptrVal2[0xf];
              ptrVal4[stackI_c * 9 + 7] = *ptrVal6;
              ptrVal4[stackI_c * 9 + 0xe] = 0;
              stackI_c = stackI_c + 1;
              iVal5 = iVal5 + 1;
              ptrVal6 = ptrVal6 + 1;
            } while (iVal5 < (int16_t)ptrVal2[0xf]);
          }
          SectorObject_FillMagicRefs
                    (&stackI_c,ptrVal4,
                     -(uint32_t)(**(int32_t **)(ptrVal1[0x3a] + 8) != 0) & (uint32_t)*(int32_t **)(ptrVal1[0x3a] + 8),
                     ptrVal1 == arg1);
        }
        if (ptrVal1 == arg1) {
          if (ptrVal1[0x52] == 0) break;
          ptrVal1 = *(int32_t **)(ptrVal1[0x52] + 8);
          iVal5 = *ptrVal1;
        }
        else {
          ptrVal1 = (int32_t *)*ptrVal1;
          if (ptrVal1 == (int32_t *)0x0) break;
          iVal5 = *ptrVal1;
        }
        if (iVal5 == 0) break;
      }
    }
    SectorObject_FillRigidRefs(&stackI_c,ptrVal4,-(uint32_t)(*(int32_t *)arg1[2] != 0) & (uint32_t)arg1[2])
    ;
    SectorObject_GetBounds(arg1,ptrVal4 + 3,ptrVal4 + 2);
    *arg2 = (int32_t)ptrVal4;
  }
  return;
}
