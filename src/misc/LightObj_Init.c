/*
 * Project I.G.I. (2000) - decompiled function 00531300
 *
 * Name      : LightObj_Init
 * Module    : misc
 * Signature : uint32_t LightObj_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t LightObj_Init(void)
{
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;

  globalData_0054f800 = TaskType_New(string_PointlightDynCubeObj_0054f818,0x80,globalData_0054875c,0,0);
  globalData_0054f802 = TaskType_New(string_SpotlightDynCubeObj_0054f804,0x90,
                                   ((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054875c) & 0xFFFFULL))),0,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054f800) & 0xFFFFULL))),4,PointLightObj_Push);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f800) & 0xFFFFULL))),5,LightObj_Pop);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054f800) & 0xFFFFULL))),7,PointLightObj_GetInfo);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054f802) & 0xFFFFULL))),4,SpotLightObj_Push);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054f802) & 0xFFFFULL))),5,LightObj_Pop);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054f802) & 0xFFFFULL))),7,SpotLightObj_GetInfo);
  Pool_Init(&globalData_00afa800,4,10,4);
  Pool_Init(&globalData_00afa820,4,10,4);
  return;
}
