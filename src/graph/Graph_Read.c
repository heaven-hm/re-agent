/*
 * Project I.G.I. (2000) - decompiled function 004FA160
 *
 * Name      : Graph_Read
 * Module    : graph
 * Signature : void Graph_Read(Graph * graph, GraphStream * graphStream)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_Read(Graph * graph, GraphStream * graphStream)
{
  int32_t group = (int32_t)igi_guest_addr((const void *)(graph));
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(graphStream));
  int32_t * ptrVal1;
  int32_t nodeSize;
  uint32_t alloc;
  uint32_t allocEvent;
  int32_t intValue5;
  int32_t localVar_25c;
  int32_t localVar_258;
  int32_t localVar_254;
  uint32_t stackUint_250;
  int32_t stackInt_24c;
  uint32_t stackUint_248;
  uint32_t stackUint_244;
  uint32_t localVar_240 [2];
  uint8_t stackBytes_238 [24];
  uint32_t stackUint_220;
  uint32_t stackBytes_21c [4];
  uint8_t stackBytes_20c [260];
  uint32_t material;

  GraphStream_ReadInt((GraphStream *)(uintptr_t)(text), (int *)(uintptr_t)(&localVar_258));
  ptrVal1 = (int32_t *)(group + 0x58);
  GraphStream_ReadInt((GraphStream *)(uintptr_t)(text), (int *)(uintptr_t)(ptrVal1));
  GraphStream_ReadInt((GraphStream *)(uintptr_t)(text), (int *)(uintptr_t)(&localVar_254));
  if (*(int32_t *)(group + 0x6c) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)(group + 0x6c)));
    *(uint32_t *)(group + 0x6c) = 0;
  }
  nodeSize = Graph_GetNodeSize((Graph *)(uintptr_t)((Graph *)(group)));
  alloc = Mem_Alloc(nodeSize * *ptrVal1);
  *(uint32_t *)(group + 0x6c) = alloc;
  Graph_ClearNodes((Graph *)(uintptr_t)(group), (int)(*ptrVal1));
  allocEvent = Graph_GetAllocEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(allocEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(group + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(allocEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(group + 0x1c)])
              (group,0);
  }
  nodeSize = 0;
  if (0 < localVar_258) {
    do {
      localVar_25c = -1;
      GraphStream_ReadInt((GraphStream *)(uintptr_t)(text), (int *)(uintptr_t)(localVar_240));
      GraphStream_ReadVec3d((GraphStream *)(uintptr_t)(text), (Vec3d *)(uintptr_t)(stackBytes_238));
      GraphStream_ReadFloat((GraphStream *)(uintptr_t)(text), (float *)(uintptr_t)(&stackUint_220));
      GraphStream_ReadFloat((GraphStream *)(uintptr_t)(text), (float *)(uintptr_t)(stackBytes_21c));
      intValue5 = GraphStream_PeekByte((GraphStream *)(uintptr_t)(text));
      if (intValue5 == 6) {
        GraphStream_ReadFloat((GraphStream *)(uintptr_t)(text), (float *)(uintptr_t)(&stackUint_250));
      }
      intValue5 = GraphStream_PeekByte((GraphStream *)(uintptr_t)(text));
      if (intValue5 == 5) {
        GraphStream_ReadInt((GraphStream *)(uintptr_t)(text), (int *)(uintptr_t)(&localVar_25c));
      }
      if (localVar_25c != -1) {
        material = Terrain_GetMaterial((Terrain *)(uintptr_t)(globalData_00a44344), (int)(localVar_25c));
      }
      GraphStream_ReadString(text,stackBytes_20c,0x100);
      intValue5 = Graph_AddNode
                        (group,localVar_240[0],stackBytes_238,stackUint_220,stackBytes_21c[0],material,
                         stackBytes_20c,0);
      if (intValue5 != 0) {
        stackUint_248 = text;
        stackInt_24c = intValue5;
        allocEvent = Graph_GetNodeLoadEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(allocEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(group + 0x1c)] !=
            (CodePointer *)0x0) {
          (*(CodePointer *)(&globalData_00a96ae0)[(allocEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(group + 0x1c)])
                    (group,&stackInt_24c);
        }
      }
      nodeSize = nodeSize + 1;
    } while (nodeSize < localVar_258);
  }
  nodeSize = 0;
  if (0 < localVar_254) {
    do {
      GraphStream_ReadInt((GraphStream *)(uintptr_t)(text), (int *)(uintptr_t)(&stackUint_250));
      GraphStream_ReadInt((GraphStream *)(uintptr_t)(text), (int *)(uintptr_t)(&stackInt_24c));
      GraphStream_ReadInt((GraphStream *)(uintptr_t)(text), (int *)(uintptr_t)(&localVar_25c));
      Graph_AddLink((Graph *)(uintptr_t)(group), (int)(stackUint_250), (int)(stackInt_24c), (int)(localVar_25c));
      nodeSize = nodeSize + 1;
    } while (nodeSize < localVar_254);
  }
  *(int32_t *)(group + 0x60) = localVar_254;
  *(int32_t *)(group + 0x5c) = localVar_258;
  stackUint_244 = text;
  allocEvent = Graph_GetLoadEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(allocEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(group + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(allocEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(group + 0x1c)])
              (group,&stackUint_244);
  }
  return;

}
