/*
 * Project I.G.I. (2000) - decompiled function 00404510
 *
 * Name      : Config_GraphicOptionsSetResolution
 * Module    : config
 * Signature : uint32_t Config_GraphicOptionsSetResolution(uint32_t * out, uint32_t data, uint32_t args)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_GraphicOptionsSetResolution(uint32_t * out, uint32_t data, uint32_t args)
{
  uint32_t argInt;
  int32_t graphicOptions;
  uint32_t * graphicOptions2;
  uint8_t ** uintPtrPtr4;
  uint8_t * stackPtrArray_18 [6];

  argInt = Script_GetArgInt(args,0);
  graphicOptions = Config_GetGraphicOptions();
  *((uint32_t *)igi_ptr((uintptr_t)((graphicOptions + 8)))) = (int32_t)argInt >> 0x1a & 0x3f;
  graphicOptions2 = ((uint32_t *)igi_ptr((uintptr_t)(Config_GetGraphicOptions())));
  *graphicOptions2 = (int32_t)argInt >> 0xd & 0x1fff;
  graphicOptions = Config_GetGraphicOptions();
  *((uint32_t *)igi_ptr((uintptr_t)((graphicOptions + 4)))) = argInt & 0x1fff;
  stackPtrArray_18[0] = (uint8_t *)0x0;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x0;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr4 = stackPtrArray_18;
  for (graphicOptions = 6; graphicOptions != 0; graphicOptions = graphicOptions + -1) {
    *out = *uintPtrPtr4;
    uintPtrPtr4 = uintPtrPtr4 + 1;
    out = out + 1;
  }
  return 0;
}
