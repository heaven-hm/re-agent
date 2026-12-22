/*
 * Project I.G.I. (2000) - decompiled function 004434F0
 *
 * Name      : SCamera_WorldAdd
 * Module    : scamera
 * Signature : void SCamera_WorldAdd(SCamera * sCamera, void ** dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "scamera.h"

void SCamera_WorldAdd(SCamera * sCamera, void ** dataPtr)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(sCamera));
  int32_t arg = (int32_t)igi_guest_addr((const void *)(dataPtr));
  float floatValue1;
  int32_t * ptrVal2;
  uint32_t position;
  uint32_t event0;
  uint32_t * uintPtr5;
  long double radius;

  if (*(float *)(count + 0x9c) <= *(float *)(count + 0xa0)) {
    floatValue1 = *(float *)(count + 0xa0);
  }
  else {
    floatValue1 = *(float *)(count + 0x9c);
  }
  if (*(float *)(count + 0x98) <= floatValue1) {
    if (*(float *)(count + 0x9c) <= *(float *)(count + 0xa0)) {
      floatValue1 = *(float *)(count + 0xa0);
    }
    else {
      floatValue1 = *(float *)(count + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(count + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(count + 0x6c),1);
  DynCube_Add(*(uint32_t *)(arg + 4),count,count + 0xf0,(float)(radius * (long double)floatValue1));
  position = DynCubeObj_GetPosition(count);
  Sector_AddObject(*(uint32_t *)(count + 0x68),count,position);
  uintPtr5 = *(uint32_t **)(count + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr5;
      if (ptrVal2 == (int32_t *)0x0) {
        event0 = 0;
      }
      else {
        event0 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = event0;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      event0 = World_GetEvent0();
      if ((CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(event0 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])(uintPtr5,arg)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  return;

}
