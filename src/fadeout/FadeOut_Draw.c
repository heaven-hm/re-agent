/*
 * Project I.G.I. (2000) - decompiled function 004E9110
 *
 * Name      : FadeOut_Draw
 * Module    : fadeout
 * Signature : void FadeOut_Draw(FadeOut * fade_out, int red_in, int green_in, int blue_in, int alpha_in)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fadeout.h"

void FadeOut_Draw(FadeOut * fade_out, int red_in, int green_in, int blue_in, int alpha_in)
{
  int32_t fade_object = (int32_t)igi_guest_addr((const void *)(fade_out));
  uint32_t red_value = (uint32_t)(red_in);
  uint32_t green_value = (uint32_t)(green_in);
  uint32_t blue_value = (uint32_t)(blue_in);
  int32_t alpha = (int32_t)(alpha_in);
  float ramp_level;
  int32_t rect_edge_b;
  int32_t rect_edge_c;
  int32_t rect_edge_d;
  uint32_t fade_ramp;
  int16_t rect_edge_a;

  fade_ramp = (0xff - alpha) / 2;
  if ((((fade_ramp != 0) || (red_value != 0)) || (green_value != 0)) || (blue_value != 0)) {
    Scene_Select((Scene *)(uintptr_t)(fade_object + 0x30), (int)(1));
    if (fade_ramp != 0) {
      ramp_level = (float)(fade_ramp & 0xff);
      rect_edge_a = (int16_t)(int64_t)ROUND(*(float *)(fade_object + 0x54));
      rect_edge_c = (int32_t)rect_edge_a;
      rect_edge_a = (int16_t)(int64_t)ROUND(*(float *)(fade_object + 0x50));
      rect_edge_d = (int32_t)rect_edge_a;
      rect_edge_a = (int16_t)(int64_t)ROUND(*(float *)(fade_object + 0x4c));
      rect_edge_b = (int32_t)rect_edge_a;
      rect_edge_a = (int16_t)(int64_t)ROUND(*(float *)(fade_object + 0x48));
      Draw_Rect((float)((float)(int32_t)rect_edge_a), (float)((float)rect_edge_b), (float)((float)rect_edge_d), (float)((float)rect_edge_c), (float)(ramp_level), (float)(ramp_level), (float)(ramp_level), (int)(0x10), (int)(0))
      ;
    }
    if (((red_value != 0) || (green_value != 0)) || (blue_value != 0)) {
      rect_edge_a = (int16_t)(int64_t)ROUND(*(float *)(fade_object + 0x54));
      rect_edge_d = (int32_t)rect_edge_a;
      rect_edge_a = (int16_t)(int64_t)ROUND(*(float *)(fade_object + 0x50));
      rect_edge_b = (int32_t)rect_edge_a;
      rect_edge_a = (int16_t)(int64_t)ROUND(*(float *)(fade_object + 0x4c));
      rect_edge_c = (int32_t)rect_edge_a;
      rect_edge_a = (int16_t)(int64_t)ROUND(*(float *)(fade_object + 0x48));
      Draw_Rect((float)((float)(int32_t)rect_edge_a), (float)((float)rect_edge_c), (float)((float)rect_edge_b), (float)((float)rect_edge_d), (float)((float)(red_value & 0xff)), (float)((float)(green_value & 0xff)), (float)((float)(blue_value & 0xff)), (int)(8), (int)(0));
    }
    Debug_Log();
  }
  return;

}
