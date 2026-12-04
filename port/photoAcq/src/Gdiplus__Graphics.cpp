// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Graphics
#include "../compat.h"

// ==========================================================================
// Gdiplus__Graphics__DrawPath
// Address: 1004a247   Size: 60 bytes
// Mangled: ?DrawPath@Graphics@Gdiplus@@QAE?AW4Status@2@PBVPen@2@PBVGraphicsPath@2@@Z
// ==========================================================================
/* public: enum Status __thiscall Gdiplus_Graphics_DrawPath(class Pen const
   *,class GraphicsPath const *) */

Status __thiscall Gdiplus_Graphics_DrawPath(Graphics *self,Pen *param_1,GraphicsPath *param_2)

{
  undefined4 uVar1;
  Status SVar2;
  undefined4 uVar3;
  
  if (param_2 == (GraphicsPath *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)param_2;
  }
  if (param_1 == (Pen *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)param_1;
  }
  SVar2 = GdipDrawPath(*(undefined4 *)self,uVar1,uVar3);
  if (SVar2 == 0) {
    SVar2 = 0;
  }
  else {
    *(Status *)(self + 4) = SVar2;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus__Graphics__FillPath
// Address: 1004a289   Size: 43 bytes
// Mangled: ?FillPath@Graphics@Gdiplus@@QAE?AW4Status@2@PBVBrush@2@PBVGraphicsPath@2@@Z
// ==========================================================================
/* public: enum Status __thiscall Gdiplus_Graphics_FillPath(class Brush const
   *,class GraphicsPath const *) */

Status __thiscall Gdiplus_Graphics_FillPath(Graphics *self,Brush *param_1,GraphicsPath *param_2)

{
  Status SVar1;
  
  SVar1 = GdipFillPath(*(undefined4 *)self,*(undefined4 *)&param_1->field_0x4,*(undefined4 *)param_2
                      );
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)(self + 4) = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Graphics
// Address: 1004a3cb   Size: 49 bytes
// Mangled: ??0Graphics@Gdiplus@@QAE@PAVImage@1@@Z
// ==========================================================================
/* public: __thiscall Gdiplus_Graphics_Graphics(class Image *) */

Graphics * __thiscall Gdiplus_Graphics_Graphics(Graphics *self,Image *param_1)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = 0;
  if (param_1 != (Image *)0x0) {
    uVar1 = GdipGetImageGraphicsContext(*(undefined4 *)(param_1->pad_0x0 + 4),&local_8);
    *(undefined4 *)(self + 4) = uVar1;
    uVar1 = local_8;
  }
  *(undefined4 *)self = uVar1;
  return self;
}

// ==========================================================================
// Gdiplus__Graphics__dtor_Graphics
// Address: 1004a482   Size: 9 bytes
// Mangled: ??1Graphics@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus__Graphics__dtor_Graphics(void) */

void __thiscall Gdiplus__Graphics__dtor_Graphics(Graphics *self)

{
  GdipDeleteGraphics(*(undefined4 *)self);
  return;
}

// ==========================================================================
// Gdiplus__Graphics__DrawImage
// Address: 1004d1be   Size: 69 bytes
// Mangled: ?DrawImage@Graphics@Gdiplus@@QAE?AW4Status@2@PAVImage@2@ABVRect@2@@Z
// ==========================================================================
/* public: enum Status __thiscall Gdiplus_Graphics_DrawImage(class Image *,class
   Rect const &) */

Status __thiscall Gdiplus_Graphics_DrawImage(Graphics *self,Image *param_1,Rect *param_2)

{
  undefined4 uVar1;
  Status SVar2;
  
  if (param_1 == (Image *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1->pad_0x0 + 4);
  }
  SVar2 = GdipDrawImageRectI(*(undefined4 *)self,uVar1,*(undefined4 *)param_2,
                             *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_2 + 0xc));
  if (SVar2 == 0) {
    SVar2 = 0;
  }
  else {
    *(Status *)(self + 4) = SVar2;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus__Graphics__DrawImage
// Address: 1004eece   Size: 107 bytes
// Mangled: ?DrawImage@Graphics@Gdiplus@@QAE?AW4Status@2@PAVImage@2@ABVRect@2@HHHHW4Unit@2@PBVImageAttributes@2@P6GHPAX@Z4@Z
// ==========================================================================
/* public: enum Status __thiscall Gdiplus_Graphics_DrawImage(class Image *,class
   Rect const &,int,int,int,int,enum Unit,class ImageAttributes const
   *,int (__stdcall*)(void *),void *) */

Status __thiscall
Gdiplus_Graphics_DrawImage
          (Graphics *self,Image *param_1,Rect *param_2,int param_3,int param_4,int param_5,
          int param_6,Unit param_7,ImageAttributes *param_8,_func_int_void_ptr *param_9,
          void *param_10)

{
  undefined4 uVar1;
  Status SVar2;
  undefined4 uVar3;
  
  if (param_8 == (ImageAttributes *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)param_8;
  }
  if (param_1 == (Image *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1->pad_0x0 + 4);
  }
  SVar2 = GdipDrawImageRectRectI
                    (*(undefined4 *)self,uVar1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
                     *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),param_3,param_4,
                     param_5,param_6,2,uVar3,0,0);
  if (SVar2 == 0) {
    SVar2 = 0;
  }
  else {
    *(Status *)(self + 4) = SVar2;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus__Graphics__SetClip
// Address: 1006b952   Size: 49 bytes
// Mangled: ?SetClip@Graphics@Gdiplus@@QAE?AW4Status@2@ABVRect@2@W4CombineMode@2@@Z
// ==========================================================================
/* public: enum Status __thiscall Gdiplus_Graphics_SetClip(class Rect const
   &,enum CombineMode) */

Status __thiscall Gdiplus_Graphics_SetClip(Graphics *self,Rect *param_1,CombineMode param_2)

{
  Status SVar1;
  
  SVar1 = GdipSetClipRectI(*(undefined4 *)self,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),
                           *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_2);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)(self + 4) = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__DrawString
// Address: 1006febe   Size: 83 bytes
// Mangled: ?DrawString@Graphics@Gdiplus@@QAE?AW4Status@2@PBGHPBVFont@2@ABVRectF@2@PBVStringFormat@2@PBVBrush@2@@Z
// ==========================================================================
/* public: enum Status __thiscall Gdiplus_Graphics_DrawString(unsigned short const
   *,int,class Font const *,class RectF const &,class StringFormat const
   *,class Brush const *) */

Status __thiscall
Gdiplus_Graphics_DrawString
          (Graphics *self,ushort *param_1,int param_2,Font *param_3,RectF *param_4,
          StringFormat *param_5,Brush *param_6)

{
  undefined4 uVar1;
  Status SVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_6 == (Brush *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)&param_6->field_0x4;
  }
  if (param_5 == (StringFormat *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)param_5;
  }
  if (param_3 == (Font *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)param_3;
  }
  SVar2 = GdipDrawString(*(undefined4 *)self,param_1,0xffffffff,uVar1,param_4,uVar3,uVar4);
  if (SVar2 == 0) {
    SVar2 = 0;
  }
  else {
    *(Status *)(self + 4) = SVar2;
  }
  return SVar2;
}

