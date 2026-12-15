/*
 * Project I.G.I. (2000) - decompiled function 0049B4B0
 *
 * Name      : MeshBatch_Flush
 * Module    : render
 * Signature : void MeshBatch_Flush(int32_t parameter1)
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

void MeshBatch_Flush(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t *unaffectedRegister;
  int32_t *pointerValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  int32_t *pointerValue10;
  uint32_t stackUnsignedValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_14;
  uint32_t localValue_10;
  uint32_t *localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  integerValue1 = globalData_0072350c;
  pointerValue4 = (int32_t *)(&globalData_007205c0 + parameter1 * 0xfa8);
  localValue_8 = *(uint32_t *)(&globalData_00543cb8 + parameter1 * 4);
  if (globalData_00bcad74 == 0) {
    localValue_c = *(uint32_t **)(&globalData_00543cc4 + parameter1 * 4);
  }
  else {
    localValue_c = *(uint32_t **)(&globalData_00543cd0 + parameter1 * 4);
  }
  unsignedPointer8 = &localValue_10;
  localValue_4 = (&globalData_00721560)[parameter1 * 0x3ea];
  integerValue3 = globalData_0072350c * 0x24;
  unsignedPointer6 = &globalData_007ac0a0 + globalData_0072350c * 9;
  localValue_10 = 0x10;
  globalData_0072350c = globalData_0072350c + 1;
  unsignedPointer9 = unsignedPointer6;
  (**(CodePointer **)(*globalData_005ca110 + 0x14))(globalData_005ca110,unsignedPointer8,unsignedPointer6,0);
  integerValue5 = 0;
  stackUnsignedValue_24 = 0;
  *(uint32_t *)(&globalData_007ac0a4 + integerValue3) = stackUnsignedValue_20;
  *(uint32_t *)(&globalData_007ac0a8 + integerValue3) = stackUnsignedValue_1c;
  *(int32_t **)(&globalData_007ac0ac + integerValue3) = pointerValue4;
  *(uint32_t *)(&globalData_007ac0bc + integerValue3) = 0;
  *(uint32_t *)(&globalData_007ac0b0 + integerValue3) = stackUnsignedValue_14;
  (&globalData_007ac0b8)[integerValue1 * 9] = &globalData_007ac0bc + integerValue3;
  *(uint32_t **)(&globalData_007ac0c0 + integerValue3) = &globalData_007ac0b8 + integerValue1 * 9;
  if (0 < (int32_t)(&globalData_00721564)[parameter1 * 0x3ea]) {
    pointerValue10 = pointerValue4;
    do {
      integerValue1 = *pointerValue10;
      integerValue3 = *(int32_t *)(integerValue1 + 0x20);
      if (integerValue3 == 0) {
        integerValue1 = *(int32_t *)(integerValue1 + 0x24);
        *(int16_t *)(integerValue1 + 0x24) = (int16_t)integerValue5;
        *(uint16_t *)(integerValue1 + 0x26) = *(uint16_t *)(integerValue1 + 0xc);
        *(uint32_t **)(integerValue1 + 0x28) = unsignedPointer6;
        *(uint32_t *)(integerValue1 + 0x20) = 1;
        *(uint32_t *)(integerValue1 + 0x2c) = *(uint32_t *)(integerValue1 + 0x10);
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(integerValue1 + 0x28) + 0xc))
                  ((int32_t *)**(uint32_t **)(integerValue1 + 0x28),0x20,(int32_t)register0x00000010 + -0x2c,0);
        unsignedPointer6 = *(uint32_t **)(integerValue1 + 0x10);
        unsignedPointer7 = unsignedPointer9 + integerValue5 * 8;
        for (integerValue3 = (*(uint32_t *)(integerValue1 + 0xc) & 0x7ffffff) << 3; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
          *unsignedPointer7 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer7 = unsignedPointer7 + 1;
        }
        for (integerValue3 = 0; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
          *(uint8_t *)unsignedPointer7 = *(uint8_t *)unsignedPointer6;
          unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 1);
          unsignedPointer7 = (uint32_t *)((int32_t)unsignedPointer7 + 1);
        }
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(integerValue1 + 0x28) + 0x10))
                  ((int32_t *)**(uint32_t **)(integerValue1 + 0x28));
        localValue_c[5] = 0x20;
        List_AddTail(localValue_c + 6,integerValue1 + 0x18);
        integerValue1 = *(int32_t *)(integerValue1 + 0xc);
label_0049b6a7:
        integerValue5 = integerValue5 + integerValue1;
        pointerValue4 = unaffectedRegister;
        unsignedPointer6 = localValue_c;
      }
      else if (integerValue3 != 1) {
        if (integerValue3 != 3) {
          Error_Show(string_Mesh_format_not_supported_00543ce8);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        integerValue1 = *(int32_t *)(integerValue1 + 0x24);
        *(int16_t *)(integerValue1 + 0x2c) = (int16_t)integerValue5;
        *(uint16_t *)(integerValue1 + 0x2e) = *(uint16_t *)(integerValue1 + 0x10);
        *(uint32_t **)(integerValue1 + 0x30) = unsignedPointer6;
        *(uint32_t *)(integerValue1 + 0x28) = 1;
        *(uint32_t *)(integerValue1 + 0x34) = *(uint32_t *)(integerValue1 + 0x14);
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(integerValue1 + 0x30) + 0xc))
                  ((int32_t *)**(uint32_t **)(integerValue1 + 0x30),0x20,(int32_t)register0x00000010 + -0x30,0);
        unsignedPointer6 = *(uint32_t **)(integerValue1 + 0x14);
        unsignedPointer7 = unsignedPointer8 + integerValue5 * 10;
        for (unsignedValue2 = (uint32_t)(*(int32_t *)(integerValue1 + 0x10) * 0x28) >> 2; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
          *unsignedPointer7 = *unsignedPointer6;
          unsignedPointer6 = unsignedPointer6 + 1;
          unsignedPointer7 = unsignedPointer7 + 1;
        }
        for (integerValue3 = 0; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
          *(uint8_t *)unsignedPointer7 = *(uint8_t *)unsignedPointer6;
          unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 1);
          unsignedPointer7 = (uint32_t *)((int32_t)unsignedPointer7 + 1);
        }
        (**(CodePointer **)(*(int32_t *)**(uint32_t **)(integerValue1 + 0x30) + 0x10))
                  ((int32_t *)**(uint32_t **)(integerValue1 + 0x30));
        localValue_c[5] = 0x28;
        List_AddTail(localValue_c + 6,integerValue1 + 0x20);
        integerValue1 = *(int32_t *)(integerValue1 + 0x10);
        goto label_0049b6a7;
      }
      stackUnsignedValue_24 = stackUnsignedValue_24 + 1;
      pointerValue10 = pointerValue10 + 1;
    } while (stackUnsignedValue_24 < pointerValue4[0x3e9]);
  }
  pointerValue4[0x3e9] = 0;
  pointerValue4[1000] = 0;
  return;
}
