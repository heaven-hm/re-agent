/*
 * Project I.G.I. (2000) - decompiled function 0049B4B0
 *
 * Name      : MeshBatch_Flush
 * Module    : render
 * Signature : uint32_t MeshBatch_Flush(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t MeshBatch_Flush(int32_t arg1)
{
  uint32_t register0x00000010;
  int32_t iVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t * unaffEBX;
  int32_t * ptrVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  uint32_t * uPtr9;
  int32_t * ptrVal10;
  uint32_t stackU_24;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_14;
  uint32_t local_10;
  uint32_t * local_c;
  uint32_t local_8;
  uint32_t local_4;

  iVal1 = globalData_0072350c;
  ptrVal4 = (int32_t *)(&globalData_007205c0 + arg1 * 0xfa8);
  local_8 = *(uint32_t *)(&globalData_00543cb8 + arg1 * 4);
  if (globalData_00bcad74 == 0) {
    local_c = *(uint32_t **)(&globalData_00543cc4 + arg1 * 4);
  }
  else {
    local_c = *(uint32_t **)(&globalData_00543cd0 + arg1 * 4);
  }
  uPtr8 = &local_10;
  local_4 = (&globalData_00721560)[arg1 * 0x3ea];
  iVal3 = globalData_0072350c * 0x24;
  uPtr6 = &globalData_007ac0a0 + globalData_0072350c * 9;
  local_10 = 0x10;
  globalData_0072350c = globalData_0072350c + 1;
  uPtr9 = uPtr6;
  (**(CodePointer **)(*globalData_005ca110 + 0x14))(globalData_005ca110,uPtr8,uPtr6,0);
  iVal5 = 0;
  stackU_24 = 0;
  *(uint32_t *)(&globalData_007ac0a4 + iVal3) = stackU_20;
  *(uint32_t *)(&globalData_007ac0a8 + iVal3) = stackU_1c;
  *(int32_t **)(&globalData_007ac0ac + iVal3) = ptrVal4;
  *(uint32_t *)(&globalData_007ac0bc + iVal3) = 0;
  *(uint32_t *)(&globalData_007ac0b0 + iVal3) = stackU_14;
  (&globalData_007ac0b8)[iVal1 * 9] = &globalData_007ac0bc + iVal3;
  *(uint32_t **)(&globalData_007ac0c0 + iVal3) = &globalData_007ac0b8 + iVal1 * 9;
  if (0 < (int32_t)(&globalData_00721564)[arg1 * 0x3ea]) {
    ptrVal10 = ptrVal4;
    do {
      iVal1 = *ptrVal10;
      iVal3 = *(int32_t *)(iVal1 + 0x20);
      if (iVal3 == 0) {
        iVal1 = *(int32_t *)(iVal1 + 0x24);
        *(int16_t *)(iVal1 + 0x24) = (int16_t)iVal5;
        *(uint16_t *)(iVal1 + 0x26) = *(uint16_t *)(iVal1 + 0xc);
        *(uint32_t **)(iVal1 + 0x28) = uPtr6;
        *(uint32_t *)(iVal1 + 0x20) = 1;
        *(uint32_t *)(iVal1 + 0x2c) = *(uint32_t *)(iVal1 + 0x10);
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(iVal1 + 0x28) + 0xc))
                  ((int32_t *)**(uint32_t **)(iVal1 + 0x28),0x20,(int32_t)register0x00000010 + -0x2c,0);
        uPtr6 = *(uint32_t **)(iVal1 + 0x10);
        uPtr7 = uPtr9 + iVal5 * 8;
        for (iVal3 = (*(uint32_t *)(iVal1 + 0xc) & 0x7ffffff) << 3; iVal3 != 0; iVal3 = iVal3 + -1) {
          *uPtr7 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr7 = uPtr7 + 1;
        }
        for (iVal3 = 0; iVal3 != 0; iVal3 = iVal3 + -1) {
          *(uint8_t *)uPtr7 = *(uint8_t *)uPtr6;
          uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
          uPtr7 = (uint32_t *)((int32_t)uPtr7 + 1);
        }
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(iVal1 + 0x28) + 0x10))
                  ((int32_t *)**(uint32_t **)(iVal1 + 0x28));
        local_c[5] = 0x20;
        List_AddTail(local_c + 6,iVal1 + 0x18);
        iVal1 = *(int32_t *)(iVal1 + 0xc);
label_0049b6a7:
        iVal5 = iVal5 + iVal1;
        ptrVal4 = unaffEBX;
        uPtr6 = local_c;
      }
      else if (iVal3 != 1) {
        if (iVal3 != 3) {
          Error_Show(string_Mesh_format_not_supported_00543ce8);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        iVal1 = *(int32_t *)(iVal1 + 0x24);
        *(int16_t *)(iVal1 + 0x2c) = (int16_t)iVal5;
        *(uint16_t *)(iVal1 + 0x2e) = *(uint16_t *)(iVal1 + 0x10);
        *(uint32_t **)(iVal1 + 0x30) = uPtr6;
        *(uint32_t *)(iVal1 + 0x28) = 1;
        *(uint32_t *)(iVal1 + 0x34) = *(uint32_t *)(iVal1 + 0x14);
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(iVal1 + 0x30) + 0xc))
                  ((int32_t *)**(uint32_t **)(iVal1 + 0x30),0x20,(int32_t)register0x00000010 + -0x30,0);
        uPtr6 = *(uint32_t **)(iVal1 + 0x14);
        uPtr7 = uPtr8 + iVal5 * 10;
        for (uVal2 = (uint32_t)(*(int32_t *)(iVal1 + 0x10) * 0x28) >> 2; uVal2 != 0; uVal2 = uVal2 - 1) {
          *uPtr7 = *uPtr6;
          uPtr6 = uPtr6 + 1;
          uPtr7 = uPtr7 + 1;
        }
        for (iVal3 = 0; iVal3 != 0; iVal3 = iVal3 + -1) {
          *(uint8_t *)uPtr7 = *(uint8_t *)uPtr6;
          uPtr6 = (uint32_t *)((int32_t)uPtr6 + 1);
          uPtr7 = (uint32_t *)((int32_t)uPtr7 + 1);
        }
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(iVal1 + 0x30) + 0x10))
                  ((int32_t *)**(uint32_t **)(iVal1 + 0x30));
        local_c[5] = 0x28;
        List_AddTail(local_c + 6,iVal1 + 0x20);
        iVal1 = *(int32_t *)(iVal1 + 0x10);
        goto label_0049b6a7;
      }
      stackU_24 = stackU_24 + 1;
      ptrVal10 = ptrVal10 + 1;
    } while (stackU_24 < ptrVal4[0x3e9]);
  }
  ptrVal4[0x3e9] = 0;
  ptrVal4[1000] = 0;
  return;
}
