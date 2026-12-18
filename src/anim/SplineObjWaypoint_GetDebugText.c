/*
 * Project I.G.I. (2000) - decompiled function 00503070
 *
 * Name      : SplineObjWaypoint_GetDebugText
 * Module    : anim
 * Signature : void SplineObjWaypoint_GetDebugText(SplineObjWaypoint * splineObjWaypoint, char ** text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjWaypoint_GetDebugText(SplineObjWaypoint * splineObjWaypoint, char ** text)
{
  int32_t weight = (int32_t)igi_guest_addr((const void *)(splineObjWaypoint));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(text));
  if (*(int32_t *)(weight + 0xf0) != 0) {
    Game_DataSymbolLoad(&globalData_00a7a50c,string_Segment_length_f_meter_0054e618,
                        (double)(*(float *)(*(int32_t *)(weight + 0xf0) + 0xf8) * 0.00024414062));
    Game_DataSymbolLoad(&globalData_00a7a50c,string_sModel_length_f_meter_0054e5fc,&globalData_00a7a50c,
                        (double)((*(float *)(*(int32_t *)(weight + 0xf0) + 0x100) -
                                 *(float *)(*(int32_t *)(weight + 0xf0) + 0xfc)) * 0.00024414062));
    *out = &globalData_00a7a50c;
  }
  return;

}
