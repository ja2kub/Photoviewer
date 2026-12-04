// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__Graphics
#include "../types.h"

// ==========================================================================
// Gdiplus__Graphics__Graphics
// Address: 1800418f0   Size: 65 bytes
// Mangled: ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus__Graphics__Graphics(class Gdiplus__Image * __ptr64) __ptr64 */

Graphics * __thiscall Gdiplus__Graphics__Graphics(Graphics *self,Image *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  uVar2 = 0;
  if (param_1 != (Image *)0x0) {
    uVar1 = GdipGetImageGraphicsContext(param_1->field_0x8,local_res8);
    *(undefined4 *)&self->field_0x8 = uVar1;
    uVar2 = local_res8[0];
  }
  *(undefined8 *)self->pad_0x0 = uVar2;
  return self;
}

// ==========================================================================
// Gdiplus__Graphics__DrawPath
// Address: 180041c68   Size: 57 bytes
// Mangled: ?DrawPath@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@PEBVGraphicsPath@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__DrawPath(class Gdiplus__Pen const *
   __ptr64,class Gdiplus__GraphicsPath const * __ptr64) __ptr64 */

Status __thiscall Gdiplus__Graphics__DrawPath(Graphics *self,Pen *param_1,GraphicsPath *param_2)

{
  Status SVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  if (param_2 != (GraphicsPath *)0x0) {
    uVar3 = *(undefined8 *)param_2->pad_0x0;
  }
  uVar2 = 0;
  if (param_1 != (Pen *)0x0) {
    uVar2 = *(undefined8 *)param_1->pad_0x0;
  }
  SVar1 = GdipDrawPath(*(undefined8 *)self->pad_0x0,uVar2,uVar3);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__FillPath
// Address: 180041ca8   Size: 48 bytes
// Mangled: ?FillPath@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@PEBVGraphicsPath@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__FillPath(class Gdiplus__Brush const *
   __ptr64,class Gdiplus__GraphicsPath const * __ptr64) __ptr64 */

Status __thiscall Gdiplus__Graphics__FillPath(Graphics *self,Brush *param_1,GraphicsPath *param_2)

{
  Status SVar1;
  
  SVar1 = GdipFillPath(*(undefined8 *)self->pad_0x0,param_1->field_0x8,
                       *(undefined8 *)param_2->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__SetSmoothingMode
// Address: 1800422b8   Size: 41 bytes
// Mangled: ?SetSmoothingMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4SmoothingMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetSmoothingMode(enum
   Gdiplus__SmoothingMode) __ptr64 */

Status __thiscall Gdiplus__Graphics__SetSmoothingMode(Graphics *self,SmoothingMode param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetSmoothingMode(*(undefined8 *)self->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__Graphics
// Address: 180042470   Size: 58 bytes
// Mangled: ??0Graphics@Gdiplus@@QEAA@PEAUHWND__@@H@Z
// ==========================================================================
/* public: __cdecl Gdiplus__Graphics__Graphics(struct HWND__ * __ptr64,int) __ptr64 */

Graphics * __thiscall Gdiplus__Graphics__Graphics(Graphics *self,HWND__ *param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  uVar1 = GdipCreateFromHWND(param_1,local_res8);
  *(undefined4 *)&self->field_0x8 = uVar1;
  *(undefined8 *)self->pad_0x0 = local_res8[0];
  return self;
}

// ==========================================================================
// Gdiplus__Graphics__DrawLine
// Address: 180042c8c   Size: 60 bytes
// Mangled: ?DrawLine@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__DrawLine(class Gdiplus__Pen const *
   __ptr64,int,int,int,int) __ptr64 */

Status __thiscall
Gdiplus__Graphics__DrawLine
          (Graphics *self,Pen *param_1,int param_2,int param_3,int param_4,int param_5)

{
  Status SVar1;
  
  SVar1 = GdipDrawLineI(*(undefined8 *)self->pad_0x0,*(undefined8 *)param_1->pad_0x0,param_2,param_3
                        ,param_4,param_5);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__DrawImage
// Address: 18004731c   Size: 161 bytes
// Mangled: ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__DrawImage(class Gdiplus__Image *
   __ptr64,class Gdiplus__Rect const & __ptr64,int,int,int,int,enum Gdiplus__Unit,class
   Gdiplus__ImageAttributes const * __ptr64,int (__cdecl*)(void * __ptr64),void * __ptr64) __ptr64
    */

Status __thiscall
Gdiplus__Graphics__DrawImage
          (Graphics *self,Image *param_1,Rect *param_2,int param_3,int param_4,int param_5,
          int param_6,Unit param_7,ImageAttributes *param_8,_func_int_void_ptr *param_9,
          void *param_10)

{
  Status SVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_8 == (ImageAttributes *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)param_8->pad_0x0;
  }
  uVar2 = 0;
  if (param_1 != (Image *)0x0) {
    uVar2 = param_1->field_0x8;
  }
  SVar1 = GdipDrawImageRectRectI
                    (*(undefined8 *)self->pad_0x0,uVar2,*(undefined4 *)param_2,
                     *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                     *(undefined4 *)(param_2 + 0xc),param_3,param_4,param_5,param_6,2,uVar3,0,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__Graphics
// Address: 18004d23c   Size: 58 bytes
// Mangled: ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z
// ==========================================================================
/* public: __cdecl Gdiplus__Graphics__Graphics(struct HDC__ * __ptr64) __ptr64 */

Graphics * __thiscall Gdiplus__Graphics__Graphics(Graphics *self,HDC__ *param_1)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  uVar1 = GdipCreateFromHDC(param_1,local_res8);
  *(undefined4 *)&self->field_0x8 = uVar1;
  *(undefined8 *)self->pad_0x0 = local_res8[0];
  return self;
}

// ==========================================================================
// Gdiplus__Graphics__TranslateTransform
// Address: 180050634   Size: 44 bytes
// Mangled: ?TranslateTransform@Graphics@Gdiplus@@QEAA?AW4Status@2@MMW4MatrixOrder@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__TranslateTransform(float,float,enum
   Gdiplus__MatrixOrder) __ptr64 */

Status __thiscall
Gdiplus__Graphics__TranslateTransform
          (Graphics *self,float param_1,float param_2,MatrixOrder param_3)

{
  Status SVar1;
  
  SVar1 = GdipTranslateWorldTransform(*(undefined8 *)self->pad_0x0,param_1,param_2,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__FillRectangle
// Address: 180051f3c   Size: 61 bytes
// Mangled: ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__FillRectangle(class Gdiplus__Brush const
   * __ptr64,int,int,int,int) __ptr64 */

Status __thiscall
Gdiplus__Graphics__FillRectangle
          (Graphics *self,Brush *param_1,int param_2,int param_3,int param_4,int param_5)

{
  Status SVar1;
  
  SVar1 = GdipFillRectangleI(*(undefined8 *)self->pad_0x0,param_1->field_0x8,param_2,param_3,param_4
                             ,param_5);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__MeasureString
// Address: 180068b64   Size: 113 bytes
// Mangled: ?MeasureString@Graphics@Gdiplus@@QEBA?AW4Status@2@PEBGHPEBVFont@2@AEBVRectF@2@PEBVStringFormat@2@PEAV52@PEAH5@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__MeasureString(unsigned short const *
   __ptr64,int,class Gdiplus__Font const * __ptr64,class Gdiplus__RectF const & __ptr64,class
   Gdiplus__StringFormat const * __ptr64,class Gdiplus__RectF * __ptr64,int * __ptr64,int *
   __ptr64)const __ptr64 */

Status __thiscall
Gdiplus__Graphics__MeasureString
          (Graphics *self,ushort *param_1,int param_2,Font *param_3,RectF *param_4,
          StringFormat *param_5,RectF *param_6,int *param_7,int *param_8)

{
  Status SVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_5 == (StringFormat *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)param_5->pad_0x0;
  }
  uVar2 = 0;
  if (param_3 != (Font *)0x0) {
    uVar2 = *(undefined8 *)param_3->pad_0x0;
  }
  SVar1 = GdipMeasureString(*(undefined8 *)self->pad_0x0,param_1,param_2,uVar2,param_4,uVar3,param_6
                            ,0,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__GhidraQ_scalar_deleting_destructor
// Address: 1800692a8   Size: 48 bytes
// Mangled: ??_GGraphics@Gdiplus@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl Gdiplus__Graphics::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Gdiplus__Graphics___scalar_deleting_destructor_(Graphics *self,uint param_1)

{
  GdipDeleteGraphics(*(undefined8 *)self->pad_0x0);
  GdipFree(self);
  return self;
}

// ==========================================================================
// Gdiplus__Graphics__SetRenderingOrigin
// Address: 180069b34   Size: 41 bytes
// Mangled: ?SetRenderingOrigin@Graphics@Gdiplus@@QEAA?AW4Status@2@HH@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetRenderingOrigin(int,int) __ptr64 */

Status __thiscall Gdiplus__Graphics__SetRenderingOrigin(Graphics *self,int param_1,int param_2)

{
  Status SVar1;
  
  SVar1 = GdipSetRenderingOrigin(*(undefined8 *)self->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__DrawRectangle
// Address: 18006a6bc   Size: 60 bytes
// Mangled: ?DrawRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__DrawRectangle(class Gdiplus__Pen const *
   __ptr64,int,int,int,int) __ptr64 */

Status __thiscall
Gdiplus__Graphics__DrawRectangle
          (Graphics *self,Pen *param_1,int param_2,int param_3,int param_4,int param_5)

{
  Status SVar1;
  
  SVar1 = GdipDrawRectangleI(*(undefined8 *)self->pad_0x0,*(undefined8 *)param_1->pad_0x0,param_2,
                             param_3,param_4,param_5);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__SetClip
// Address: 18006ace0   Size: 63 bytes
// Mangled: ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetClip(class Gdiplus__Rect const &
   __ptr64,enum Gdiplus__CombineMode) __ptr64 */

Status __thiscall Gdiplus__Graphics__SetClip(Graphics *self,Rect *param_1,CombineMode param_2)

{
  Status SVar1;
  
  SVar1 = GdipSetClipRectI(*(undefined8 *)self->pad_0x0,*(undefined4 *)param_1,
                           *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 0xc),param_2);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__SetPixelOffsetMode
// Address: 18006d038   Size: 41 bytes
// Mangled: ?SetPixelOffsetMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4PixelOffsetMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetPixelOffsetMode(enum
   Gdiplus__PixelOffsetMode) __ptr64 */

Status __thiscall Gdiplus__Graphics__SetPixelOffsetMode(Graphics *self,PixelOffsetMode param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetPixelOffsetMode(*(undefined8 *)self->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__GetTransform
// Address: 18006d2a8   Size: 44 bytes
// Mangled: ?GetTransform@Graphics@Gdiplus@@QEBA?AW4Status@2@PEAVMatrix@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__GetTransform(class Gdiplus__Matrix *
   __ptr64)const __ptr64 */

Status __thiscall Gdiplus__Graphics__GetTransform(Graphics *self,Matrix *param_1)

{
  Status SVar1;
  
  SVar1 = GdipGetWorldTransform(*(undefined8 *)self->pad_0x0,*(undefined8 *)param_1->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__SetInterpolationMode
// Address: 18006dc84   Size: 41 bytes
// Mangled: ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetInterpolationMode(enum
   Gdiplus__InterpolationMode) __ptr64 */

Status __thiscall Gdiplus__Graphics__SetInterpolationMode(Graphics *self,InterpolationMode param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetInterpolationMode(*(undefined8 *)self->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__SetTransform
// Address: 18006dcb4   Size: 44 bytes
// Mangled: ?SetTransform@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVMatrix@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetTransform(class Gdiplus__Matrix const
   * __ptr64) __ptr64 */

Status __thiscall Gdiplus__Graphics__SetTransform(Graphics *self,Matrix *param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetWorldTransform(*(undefined8 *)self->pad_0x0,*(undefined8 *)param_1->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__DrawString
// Address: 180070224   Size: 112 bytes
// Mangled: ?DrawString@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBGHPEBVFont@2@AEBVRectF@2@PEBVStringFormat@2@PEBVBrush@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__DrawString(unsigned short const *
   __ptr64,int,class Gdiplus__Font const * __ptr64,class Gdiplus__RectF const & __ptr64,class
   Gdiplus__StringFormat const * __ptr64,class Gdiplus__Brush const * __ptr64) __ptr64 */

Status __thiscall
Gdiplus__Graphics__DrawString
          (Graphics *self,ushort *param_1,int param_2,Font *param_3,RectF *param_4,
          StringFormat *param_5,Brush *param_6)

{
  Status SVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_6 == (Brush *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_6->field_0x8;
  }
  if (param_5 == (StringFormat *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)param_5->pad_0x0;
  }
  uVar4 = 0;
  if (param_3 != (Font *)0x0) {
    uVar4 = *(undefined8 *)param_3->pad_0x0;
  }
  SVar1 = GdipDrawString(*(undefined8 *)self->pad_0x0,param_1,0xffffffff,uVar4,param_4,uVar2,uVar3);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__SetTextRenderingHint
// Address: 180070814   Size: 41 bytes
// Mangled: ?SetTextRenderingHint@Graphics@Gdiplus@@QEAA?AW4Status@2@W4TextRenderingHint@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetTextRenderingHint(enum
   Gdiplus__TextRenderingHint) __ptr64 */

Status __thiscall Gdiplus__Graphics__SetTextRenderingHint(Graphics *self,TextRenderingHint param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetTextRenderingHint(*(undefined8 *)self->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__SetPageUnit
// Address: 180076e60   Size: 41 bytes
// Mangled: ?SetPageUnit@Graphics@Gdiplus@@QEAA?AW4Status@2@W4Unit@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetPageUnit(enum Gdiplus__Unit) __ptr64
    */

Status __thiscall Gdiplus__Graphics__SetPageUnit(Graphics *self,Unit param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetPageUnit(*(undefined8 *)self->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__DrawCachedBitmap
// Address: 18007cef0   Size: 48 bytes
// Mangled: ?DrawCachedBitmap@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVCachedBitmap@2@HH@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__DrawCachedBitmap(class
   Gdiplus__CachedBitmap * __ptr64,int,int) __ptr64 */

Status __thiscall
Gdiplus__Graphics__DrawCachedBitmap(Graphics *self,CachedBitmap *param_1,int param_2,int param_3)

{
  Status SVar1;
  
  SVar1 = GdipDrawCachedBitmap(*(undefined8 *)self->pad_0x0,param_1->field_0x8,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

