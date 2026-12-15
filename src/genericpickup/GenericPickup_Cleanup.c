/*
 * Project I.G.I. (2000) - decompiled function 0046C750
 *
 * Name      : GenericPickup_Cleanup
 * Module    : genericpickup
 * Signature : void GenericPickup_Cleanup(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.167, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

void GenericPickup_Cleanup(int32_t parameter1,uint32_t parameter2)
{
  float floatValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  if ((*(char *)(parameter1 + 0x11a) == '\0') && (*(char *)(parameter1 + 0x119) == '\0')) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
    if (*(float *)(parameter1 + 0x98) <= floatValue1) {
      if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
        floatValue1 = *(float *)(parameter1 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(parameter1 + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x98);
    }
    floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
    unsignedValue3 = Game_GetWorld(parameter1,parameter1 + 0xf0,(float)(floatValue6 * (long double)floatValue1));
    DynCube_Add(unsignedValue3);
    unsignedValue3 = DynCubeObj_GetPosition(parameter1);
    unsignedValue3 = Game_GetWorld(parameter1,unsignedValue3);
    Sector_AddObject(unsignedValue3);
    *(uint8_t *)(parameter1 + 0x11a) = 1;
  }
  unsignedPointer5 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer5 != 0) && (unsignedPointer5 != (uint32_t *)0x0)) {
    do {
      pointerValue2 = (int32_t *)*unsignedPointer5;
      if (pointerValue2 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue2 != 0) & (uint32_t)pointerValue2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue4 = World_GetEvent0();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer5[7]])(unsignedPointer5,parameter2)
        ;
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer5 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer5 != (uint32_t *)0x0);
  }
  return;
}
