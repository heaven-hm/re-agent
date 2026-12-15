/*
 * Project I.G.I. (2000) - decompiled function 004FA160
 *
 * Name      : Graph_Read
 * Module    : graph
 * Signature : uint32_t Graph_Read(int32_t arg1, uint32_t arg2)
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

uint32_t Graph_Read(int32_t arg1, uint32_t arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t local_25c;
  int32_t local_258;
  int32_t local_254;
  uint32_t stackU_250;
  int32_t stackI_24c;
  uint32_t stackU_248;
  uint32_t stackU_244;
  uint32_t local_240 [2];
  uint8_t stackArr_238 [24];
  uint32_t stackU_220;
  uint32_t stackArr_21c [4];
  uint8_t stackArr_20c [260];
  uint32_t stackU_108;

  GraphStream_ReadInt(arg2,&local_258);
  ptrVal1 = (int32_t *)(arg1 + 0x58);
  GraphStream_ReadInt(arg2,ptrVal1);
  GraphStream_ReadInt(arg2,&local_254);
  if (*(int32_t *)(arg1 + 0x6c) != 0) {
    Mem_Free(*(int32_t *)(arg1 + 0x6c));
    *(uint32_t *)(arg1 + 0x6c) = 0;
  }
  iVal2 = Graph_GetNodeSize(arg1,4);
  uVal3 = Mem_Alloc(iVal2 * *ptrVal1);
  *(uint32_t *)(arg1 + 0x6c) = uVal3;
  Graph_ClearNodes(arg1,*ptrVal1);
  uVal4 = Graph_GetAllocEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
              (arg1,0);
  }
  iVal2 = 0;
  if (0 < local_258) {
    do {
      local_25c = -1;
      GraphStream_ReadInt(arg2,local_240);
      GraphStream_ReadVec3d(arg2,stackArr_238);
      GraphStream_ReadFloat(arg2,&stackU_220);
      GraphStream_ReadFloat(arg2,stackArr_21c);
      iVal5 = GraphStream_PeekByte(arg2);
      if (iVal5 == 6) {
        GraphStream_ReadFloat(arg2,&stackU_250);
      }
      iVal5 = GraphStream_PeekByte(arg2);
      if (iVal5 == 5) {
        GraphStream_ReadInt(arg2,&local_25c);
      }
      if (local_25c != -1) {
        stackU_108 = Terrain_GetMaterial(globalData_00a44344,local_25c);
      }
      GraphStream_ReadString(arg2,stackArr_20c,0x100);
      iVal5 = Graph_AddNode
                        (arg1,local_240[0],stackArr_238,stackU_220,stackArr_21c[0],stackU_108,
                         stackArr_20c,0);
      if (iVal5 != 0) {
        stackU_248 = arg2;
        stackI_24c = iVal5;
        uVal4 = Graph_GetNodeLoadEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
                    (arg1,&stackI_24c);
        }
      }
      iVal2 = iVal2 + 1;
    } while (iVal2 < local_258);
  }
  iVal2 = 0;
  if (0 < local_254) {
    do {
      GraphStream_ReadInt(arg2,&stackU_250);
      GraphStream_ReadInt(arg2,&stackI_24c);
      GraphStream_ReadInt(arg2,&local_25c);
      Graph_AddLink(arg1,stackU_250,stackI_24c,local_25c);
      iVal2 = iVal2 + 1;
    } while (iVal2 < local_254);
  }
  *(int32_t *)(arg1 + 0x60) = local_254;
  *(int32_t *)(arg1 + 0x5c) = local_258;
  stackU_244 = arg2;
  uVal4 = Graph_GetLoadEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(uVal4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])
              (arg1,&stackU_244);
  }
  return;
}
