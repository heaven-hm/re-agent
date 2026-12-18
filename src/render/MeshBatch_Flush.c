/*
 * Project I.G.I. (2000) - decompiled function 0049B4B0
 *
 * Name      : MeshBatch_Flush
 * Module    : render
 * Signature : void MeshBatch_Flush(int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void MeshBatch_Flush(int intValue)
{
  int32_t list = (int32_t)(intValue);
  uint32_t register0x00000010;
  int32_t intValue1;
  uint32_t uintValue2;
  int32_t index;
  int32_t * unaffEBX;
  int32_t * ptrVal4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  int32_t * ptrVal10;
  uint32_t stackUint_24;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
  uint32_t stackUint_14;
  uint32_t localVar_10;
  uint32_t * localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  intValue1 = globalData_0072350c;
  ptrVal4 = (int32_t *)(&globalData_007205c0 + list * 0xfa8);
  localVar_8 = *(uint32_t *)(&globalData_00543cb8 + list * 4);
  if (globalData_00bcad74 == 0) {
    localVar_c = *(uint32_t **)(&globalData_00543cc4 + list * 4);
  }
  else {
    localVar_c = *(uint32_t **)(&globalData_00543cd0 + list * 4);
  }
  uintPtr8 = &localVar_10;
  localVar_4 = (&globalData_00721560)[list * 0x3ea];
  index = globalData_0072350c * 0x24;
  uintPtr6 = &globalData_007ac0a0 + globalData_0072350c * 9;
  localVar_10 = 0x10;
  globalData_0072350c = globalData_0072350c + 1;
  uintPtr9 = uintPtr6;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca110)) + 0x14))(globalData_005ca110,uintPtr8,uintPtr6,0);
  intValue5 = 0;
  stackUint_24 = 0;
  *(uint32_t *)(&globalData_007ac0a4 + index) = stackUint_20;
  *(uint32_t *)(&globalData_007ac0a8 + index) = stackUint_1c;
  *(int32_t **)(&globalData_007ac0ac + index) = ptrVal4;
  *(uint32_t *)(&globalData_007ac0bc + index) = 0;
  *(uint32_t *)(&globalData_007ac0b0 + index) = stackUint_14;
  (&globalData_007ac0b8)[intValue1 * 9] = &globalData_007ac0bc + index;
  *(uint32_t **)(&globalData_007ac0c0 + index) = &globalData_007ac0b8 + intValue1 * 9;
  if (0 < (int32_t)(&globalData_00721564)[list * 0x3ea]) {
    ptrVal10 = ptrVal4;
    do {
      intValue1 = *ptrVal10;
      index = *(int32_t *)(intValue1 + 0x20);
      if (index == 0) {
        intValue1 = *(int32_t *)(intValue1 + 0x24);
        *(int16_t *)(intValue1 + 0x24) = (int16_t)intValue5;
        *(uint16_t *)(intValue1 + 0x26) = *(uint16_t *)(intValue1 + 0xc);
        *(uint32_t **)(intValue1 + 0x28) = uintPtr6;
        *(uint32_t *)(intValue1 + 0x20) = 1;
        *(uint32_t *)(intValue1 + 0x2c) = *(uint32_t *)(intValue1 + 0x10);
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(intValue1 + 0x28) + 0xc))
                  ((int32_t *)**(uint32_t **)(intValue1 + 0x28),0x20,(int32_t)register0x00000010 + -0x2c,0);
        uintPtr6 = *(uint32_t **)(intValue1 + 0x10);
        uintPtr7 = uintPtr9 + intValue5 * 8;
        for (index = (*(uint32_t *)(intValue1 + 0xc) & 0x7ffffff) << 3; index != 0; index = index + -1) {
          *uintPtr7 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr7 = uintPtr7 + 1;
        }
        for (index = 0; index != 0; index = index + -1) {
          *(uint8_t *)uintPtr7 = *(uint8_t *)uintPtr6;
          uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
          uintPtr7 = (uint32_t *)((int32_t)uintPtr7 + 1);
        }
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(intValue1 + 0x28) + 0x10))
                  ((int32_t *)**(uint32_t **)(intValue1 + 0x28));
        localVar_c[5] = 0x20;
        List_AddTail((List *)(uintptr_t)(localVar_c + 6), (Node *)(uintptr_t)(intValue1 + 0x18));
        intValue1 = *(int32_t *)(intValue1 + 0xc);
label_0049b6a7:
        intValue5 = intValue5 + intValue1;
        ptrVal4 = unaffEBX;
        uintPtr6 = localVar_c;
      }
      else if (index != 1) {
        if (index != 3) {
          Error_Show((const char *)(uintptr_t)(string_Mesh_format_not_supported_00543ce8));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        intValue1 = *(int32_t *)(intValue1 + 0x24);
        *(int16_t *)(intValue1 + 0x2c) = (int16_t)intValue5;
        *(uint16_t *)(intValue1 + 0x2e) = *(uint16_t *)(intValue1 + 0x10);
        *(uint32_t **)(intValue1 + 0x30) = uintPtr6;
        *(uint32_t *)(intValue1 + 0x28) = 1;
        *(uint32_t *)(intValue1 + 0x34) = *(uint32_t *)(intValue1 + 0x14);
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(intValue1 + 0x30) + 0xc))
                  ((int32_t *)**(uint32_t **)(intValue1 + 0x30),0x20,(int32_t)register0x00000010 + -0x30,0);
        uintPtr6 = *(uint32_t **)(intValue1 + 0x14);
        uintPtr7 = uintPtr8 + intValue5 * 10;
        for (uintValue2 = (uint32_t)(*(int32_t *)(intValue1 + 0x10) * 0x28) >> 2; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
          *uintPtr7 = *uintPtr6;
          uintPtr6 = uintPtr6 + 1;
          uintPtr7 = uintPtr7 + 1;
        }
        for (index = 0; index != 0; index = index + -1) {
          *(uint8_t *)uintPtr7 = *(uint8_t *)uintPtr6;
          uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
          uintPtr7 = (uint32_t *)((int32_t)uintPtr7 + 1);
        }
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(intValue1 + 0x30) + 0x10))
                  ((int32_t *)**(uint32_t **)(intValue1 + 0x30));
        localVar_c[5] = 0x28;
        List_AddTail((List *)(uintptr_t)(localVar_c + 6), (Node *)(uintptr_t)(intValue1 + 0x20));
        intValue1 = *(int32_t *)(intValue1 + 0x10);
        goto label_0049b6a7;
      }
      stackUint_24 = stackUint_24 + 1;
      ptrVal10 = ptrVal10 + 1;
    } while (stackUint_24 < ptrVal4[0x3e9]);
  }
  ptrVal4[0x3e9] = 0;
  ptrVal4[1000] = 0;
  return;

}
