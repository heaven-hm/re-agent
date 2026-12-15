/*
 * Project I.G.I. (2000) - decompiled function 004FA160
 *
 * Name      : Graph_Read
 * Module    : graph
 * Signature : void Graph_Read(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_Read(int32_t parameter1,uint32_t parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t localValue_25c;
  int32_t localValue_258;
  int32_t localValue_254;
  uint32_t stackUnsignedValue_250;
  int32_t stackIntegerValue_24c;
  uint32_t stackUnsignedValue_248;
  uint32_t stackUnsignedValue_244;
  uint32_t localValue_240 [2];
  uint8_t stackArray_238 [24];
  uint32_t stackUnsignedValue_220;
  uint32_t stackArray_21c [4];
  uint8_t stackArray_20c [260];
  uint32_t stackUnsignedValue_108;

  GraphStream_ReadInt(parameter2,&localValue_258);
  pointerValue1 = (int32_t *)(parameter1 + 0x58);
  GraphStream_ReadInt(parameter2,pointerValue1);
  GraphStream_ReadInt(parameter2,&localValue_254);
  if (*(int32_t *)(parameter1 + 0x6c) != 0) {
    Mem_Free(*(int32_t *)(parameter1 + 0x6c));
    *(uint32_t *)(parameter1 + 0x6c) = 0;
  }
  integerValue2 = Script_UndefinedGraphnodeda(parameter1,4);
  unsignedValue3 = Mem_Alloc(integerValue2 * *pointerValue1);
  *(uint32_t *)(parameter1 + 0x6c) = unsignedValue3;
  Graph_ClearNodes(parameter1,*pointerValue1);
  unsignedValue4 = Graph_GetAllocEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
              (parameter1,0);
  }
  integerValue2 = 0;
  if (0 < localValue_258) {
    do {
      localValue_25c = -1;
      GraphStream_ReadInt(parameter2,localValue_240);
      GraphStream_ReadVec3d(parameter2,stackArray_238);
      GraphStream_ReadFloat(parameter2,&stackUnsignedValue_220);
      GraphStream_ReadFloat(parameter2,stackArray_21c);
      integerValue5 = GraphStream_PeekByte(parameter2);
      if (integerValue5 == 6) {
        GraphStream_ReadFloat(parameter2,&stackUnsignedValue_250);
      }
      integerValue5 = GraphStream_PeekByte(parameter2);
      if (integerValue5 == 5) {
        GraphStream_ReadInt(parameter2,&localValue_25c);
      }
      if (localValue_25c != -1) {
        stackUnsignedValue_108 = Terrain_GetMaterial(globalData_00a44344,localValue_25c);
      }
      GraphStream_ReadString(parameter2,stackArray_20c,0x100);
      integerValue5 = Script_GraphnodeIdAlreadyUs
                        (parameter1,localValue_240[0],stackArray_238,stackUnsignedValue_220,stackArray_21c[0],stackUnsignedValue_108,
                         stackArray_20c,0);
      if (integerValue5 != 0) {
        stackUnsignedValue_248 = parameter2;
        stackIntegerValue_24c = integerValue5;
        unsignedValue4 = Graph_GetNodeLoadEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
                    (parameter1,&stackIntegerValue_24c);
        }
      }
      integerValue2 = integerValue2 + 1;
    } while (integerValue2 < localValue_258);
  }
  integerValue2 = 0;
  if (0 < localValue_254) {
    do {
      GraphStream_ReadInt(parameter2,&stackUnsignedValue_250);
      GraphStream_ReadInt(parameter2,&stackIntegerValue_24c);
      GraphStream_ReadInt(parameter2,&localValue_25c);
      Graph_AddLink(parameter1,stackUnsignedValue_250,stackIntegerValue_24c,localValue_25c);
      integerValue2 = integerValue2 + 1;
    } while (integerValue2 < localValue_254);
  }
  *(int32_t *)(parameter1 + 0x60) = localValue_254;
  *(int32_t *)(parameter1 + 0x5c) = localValue_258;
  stackUnsignedValue_244 = parameter2;
  unsignedValue4 = Graph_GetLoadEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])
              (parameter1,&stackUnsignedValue_244);
  }
  return;
}
