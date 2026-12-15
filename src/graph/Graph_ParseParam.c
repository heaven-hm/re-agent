/*
 * Project I.G.I. (2000) - decompiled function 004FAE50
 *
 * Name      : Graph_ParseParam
 * Module    : graph
 * Signature : void Graph_ParseParam(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_ParseParam(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint8_t stackArray_400 [1024];

  integerValue1 = *parameter2;
  *(uint8_t *)(parameter1 + 0x68) = 0;
  *(uint8_t *)(parameter1 + 0x69) = 0;
  Script_GetArgInt(parameter2[1],integerValue1);
  unsignedValue2 = Script_GetArgInt(parameter2[1],integerValue1 + 1);
  *(uint32_t *)(parameter1 + 0x58) = unsignedValue2;
  Script_GetArgInt(parameter2[1],integerValue1 + 2);
  *(uint32_t *)(parameter1 + 0x5c) = 0;
  *(uint32_t *)(parameter1 + 0x60) = 0;
  unsignedValue2 = Task_GetId(parameter1);
  Game_DataSymbolLoad(stackArray_400,string_MISSION_graphs_graph_d_dat_0054e4b0,unsignedValue2);
  GraphOpen(parameter1,stackArray_400);
  *parameter2 = integerValue1 + 3;
  return;
}
