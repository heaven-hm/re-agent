/*
 * Project I.G.I. (2000) - draw module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_DRAW_DRAW_H
#define IGI_DRAW_DRAW_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Draw_Rect(float x, float y, float w, float h, float r, float g, float b, int arg8, int arg9);
void Draw_RectA(float x, float y, float w, float h, float r, float g, float b, float arg8, int arg9, int arg10);
void Draw_RectAZ(float x, float y, float w, float h, float r, float g, float b, float arg8, float z, int arg10, int arg11);
void Draw_RectGradient(float x, float y, float w, float h, float r0, float g0, float b0, float r1, float g1, float b1, float r2, float g2, float b2, float r3, float g3, float b3, float a0, float a1, float a2, float a3, float z, int arg22, int arg23);
uint32_t Draw_RectZ();
void Draw_Sprite(const Sprite * arg1, float x, float y, float r, float g, float b, int arg7, int arg8, int arg9);
void Draw_SpriteZ(const Sprite * arg1, float x, float y, float r, float g, float b, int arg7, int arg8, int arg9, float z);
#ifdef __cplusplus
}
#endif

#endif
