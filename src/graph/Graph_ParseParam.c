/*
 * Project I.G.I. (2000) - decompiled function 004FAE50
 *
 * Name      : Graph_ParseParam
 * Module    : graph
 * Signature : uint32_t Graph_ParseParam(int32_t arg1, int32_t *arg2)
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

uint32_t Graph_ParseParam(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint8_t stackArr_400 [1024];

  iVal1 = *arg2;
  *(uint8_t *)(arg1 + 0x68) = 0;
  *(uint8_t *)(arg1 + 0x69) = 0;
  Script_GetArgInt(arg2[1],iVal1);
  uVal2 = Script_GetArgInt(arg2[1],iVal1 + 1);
  *(uint32_t *)(arg1 + 0x58) = uVal2;
  Script_GetArgInt(arg2[1],iVal1 + 2);
  *(uint32_t *)(arg1 + 0x5c) = 0;
  *(uint32_t *)(arg1 + 0x60) = 0;
  uVal2 = Task_GetId(arg1);
  Game_DataSymbolLoad(stackArr_400,string_MISSION_graphs_graph_d_dat_0054e4b0,uVal2);
  GraphOpen(arg1,stackArr_400);
  *arg2 = iVal1 + 3;
  return;
}
