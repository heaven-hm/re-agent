/*
 * Project I.G.I. (2000) - decompiled function 004B2250
 *
 * Name      : Texture_Shutdown
 * Module    : render
 * Signature : void Texture_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Texture_Shutdown(void)
{
  rt_native_method_enter(0x004B2250u, "Texture_Shutdown", 0u);
  D3DTex_Unregister();
  RenderMode_DeleteMethod((int)(globalData_00546fa8));
  RenderMode_DeleteMethod((int)(globalData_00546fac));
  RenderMode_DeleteMethod((int)(globalData_00546fb0));
  RenderMode_DeleteMethod((int)(globalData_00546fa0));
  RenderMode_DeleteMethod((int)(globalData_00546fa4));
  RenderMode_DeleteMethod((int)(globalData_00546fb4));
  RenderMode_DeleteMethod((int)(globalData_00546fb8));
  RenderMode_DeleteMethod((int)(globalData_00546fbc));
  RenderMode_DeleteMethod((int)(globalData_00546f98));
  RenderMode_DeleteMethod((int)(globalData_00546f9c));
  RenderMode_DeleteMethod((int)(globalData_00546f94));
  RenderMode_DeleteMethod((int)(globalData_00546f90));
  return;

}
