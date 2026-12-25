/*
 * Project I.G.I. (2000) - decompiled function 004FAE50
 *
 * Name      : Graph_ParseParam
 * Module    : graph
 * Signature : void Graph_ParseParam(Graph * graph, ParamCursor * paramCursor)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_ParseParam(Graph * graph, ParamCursor * paramCursor)
{
  rt_native_method_enter(0x004FAE50u, "Graph_ParseParam", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(graph)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(paramCursor)));
  int32_t group = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graph)))));
  int32_t * cur = (int32_t *)igi_ptr((uintptr_t)(paramCursor));
  int32_t intValue1;
  uint32_t argInt;
  uint8_t * stackBytes_400 = igi_guest_ptr(scratch_alloc(1024u, 4u));

  intValue1 = *cur;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x68)))) = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((group + 0x69)))) = 0;
  Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((cur[1])))), (int)(intValue1));
  argInt = Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((cur[1])))), (int)(intValue1 + 1));
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x58)))) = argInt;
  Script_GetArgInt(((ScriptArgs *)igi_ptr((uintptr_t)((cur[1])))), (int)(intValue1 + 2));
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x5c)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((group + 0x60)))) = 0;
  argInt = Task_GetId(((Task *)igi_ptr((uintptr_t)((group)))));
  Game_DataSymbolLoad(((void *)igi_ptr((uintptr_t)(stackBytes_400))),string_MISSION_graphs_graph_d_dat_0054e4b0,argInt);
  GraphOpen(((Graph *)igi_ptr((uintptr_t)((group)))), ((const char *)igi_ptr((uintptr_t)((stackBytes_400)))));
  *cur = intValue1 + 3;
  return;

}
