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

void Draw_Rect(float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, int intValue, int intValue2);
void Draw_RectA(float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, int intValue, int intValue2);
void Draw_RectAZ(float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9, int intValue, int intValue2);
void Draw_RectGradient(float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9, float floatValue10, float floatValue11, float floatValue12, float floatValue13, float floatValue14, float floatValue15, float floatValue16, float floatValue17, float floatValue18, float floatValue19, float floatValue20, float floatValue21, int intValue, int intValue2);
uint32_t Draw_RectZ();
void Draw_Sprite(const Sprite * sprite, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, int intValue, int intValue2, int intValue3);
void Draw_SpriteZ(const Sprite * sprite, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, int intValue, int intValue2, int intValue3, float floatValue6);
#ifdef __cplusplus
}
#endif

#endif
