// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__Graphics
#include "../types.h"

// ==========================================================================
// Gdiplus__Graphics__DrawImage
// Address: 1800268b0   Size: 132 bytes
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
  
  uVar2 = 0;
  if (param_1 != (Image *)0x0) {
    uVar2 = param_1->field_0x8;
  }
  SVar1 = GdipDrawImageRectRectI
                    (*(undefined8 *)self->pad_0x0,uVar2,*(undefined4 *)param_2,
                     *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                     *(undefined4 *)(param_2 + 0xc),param_3,0,param_5,param_6,2,(void *)0,(void *)0,(void *)0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__TranslateTransform
// Address: 180026b78   Size: 42 bytes
// Mangled: ?TranslateTransform@Graphics@Gdiplus@@QEAA?AW4Status@2@MMW4MatrixOrder@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__TranslateTransform(float,float,enum
   Gdiplus__MatrixOrder) __ptr64 */

Status __thiscall
Gdiplus__Graphics__TranslateTransform
          (Graphics *self,float param_1,float param_2,MatrixOrder param_3)

{
  Status SVar1;
  
  SVar1 = ((int (*)(void*, float, float, int))(void*)GdipTranslateWorldTransform)(*(void **)self->pad_0x0, param_1, param_2, param_3);
  if (SVar1 != 0) {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__FillRectangle
// Address: 180027fa8   Size: 61 bytes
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
// Gdiplus__Graphics__Graphics
// Address: 180028fb8   Size: 58 bytes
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
// Gdiplus__Graphics__Graphics
// Address: 180028ffc   Size: 65 bytes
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
// Gdiplus__Graphics__GetClipBounds
// Address: 180029414   Size: 41 bytes
// Mangled: ?GetClipBounds@Graphics@Gdiplus@@QEBA?AW4Status@2@PEAVRect@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__GetClipBounds(class Gdiplus__Rect *
   __ptr64)const __ptr64 */

Status __thiscall Gdiplus__Graphics__GetClipBounds(Graphics *self,Rect *param_1)

{
  Status SVar1;
  
  SVar1 = GdipGetClipBoundsI(*(undefined8 *)self->pad_0x0,param_1);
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
// Address: 180029b18   Size: 48 bytes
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
// Gdiplus__Graphics__SetPageUnit
// Address: 18002c0c8   Size: 41 bytes
// Mangled: ?SetPageUnit@Graphics@Gdiplus@@QEAA?AW4Status@2@W4Unit@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetPageUnit(enum Gdiplus__Unit) __ptr64
    */

Status __thiscall Gdiplus__Graphics__SetPageUnit(Graphics *self,Unit param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetPageUnit(*(undefined8 *)self->pad_0x0, param_1);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__Graphics__DrawPath
// Address: 18003569c   Size: 57 bytes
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
// Gdiplus__Graphics__Graphics
// Address: 180035a1c   Size: 58 bytes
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
// Gdiplus__Graphics__SetSmoothingMode
// Address: 1800360c8   Size: 41 bytes
// Mangled: ?SetSmoothingMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4SmoothingMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetSmoothingMode(enum
   Gdiplus__SmoothingMode) __ptr64 */

Status __thiscall Gdiplus__Graphics__SetSmoothingMode(Graphics *self,SmoothingMode param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetSmoothingMode(*(undefined8 *)self->pad_0x0,param_1);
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
// Address: 180054c38   Size: 134 bytes
// Mangled: ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@PEBVPoint@2@HHHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__DrawImage(class Gdiplus__Image *
   __ptr64,class Gdiplus__Point const * __ptr64,int,int,int,int,int,enum Gdiplus__Unit,class
   Gdiplus__ImageAttributes const * __ptr64,int (__cdecl*)(void * __ptr64),void * __ptr64) __ptr64
    */

Status __thiscall
Gdiplus__Graphics__DrawImage
          (Graphics *self,Image *param_1,Point *param_2,int param_3,int param_4,int param_5,
          int param_6,int param_7,Unit param_8,ImageAttributes *param_9,_func_int_void_ptr *param_10
          ,void *param_11)

{
  Status SVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_9 == (ImageAttributes *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)param_9;
  }
  uVar2 = 0;
  if (param_1 != (Image *)0x0) {
    uVar2 = param_1->field_0x8;
  }
  SVar1 = GdipDrawImagePointsRectI
                    (*(undefined8 *)self->pad_0x0,uVar2,param_2,3,0,0,param_6,param_7,2,uVar3,(void *)0,(void *)0);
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
// Address: 18005ab48   Size: 155 bytes
// Mangled: ?DrawString@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBGHPEBVFont@2@AEBVPointF@2@PEBVStringFormat@2@PEBVBrush@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__DrawString(unsigned short const *
   __ptr64,int,class Gdiplus__Font const * __ptr64,class Gdiplus__PointF const & __ptr64,class
   Gdiplus__StringFormat const * __ptr64,class Gdiplus__Brush const * __ptr64) __ptr64 */

Status __thiscall
Gdiplus__Graphics__DrawString
          (Graphics *self,ushort *param_1,int param_2,Font *param_3,PointF *param_4,
          StringFormat *param_5,Brush *param_6)

{
  Status SVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  float rcPt[4] = { *(float *)param_4, *(float *)(param_4 + 4), 0.0f, 0.0f };
  uVar3 = 0;
  if (param_6 != (Brush *)0x0) {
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
  SVar1 = GdipDrawString(*(undefined8 *)self->pad_0x0,param_1,param_2,uVar4,rcPt,uVar2,uVar3
                        );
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
// Address: 18005b00c   Size: 48 bytes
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
// Gdiplus__Graphics__GetDpiX
// Address: 18005b0b0   Size: 53 bytes
// Mangled: ?GetDpiX@Graphics@Gdiplus@@QEBAMXZ
// ==========================================================================
/* public: float __cdecl Gdiplus__Graphics__GetDpiX(void)const __ptr64 */

float __thiscall Gdiplus__Graphics__GetDpiX(Graphics *self)

{
  int iVar1;
  float local_res8 [8];
  
  local_res8[0] = 0.0;
  iVar1 = GdipGetDpiX(*(undefined8 *)self->pad_0x0,local_res8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x8 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus__Graphics__GetTransform
// Address: 18006f308   Size: 44 bytes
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
// Gdiplus__Graphics__SetClip
// Address: 180071c3c   Size: 66 bytes
// Mangled: ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetClip(class Gdiplus__Rect const &
   __ptr64,enum Gdiplus__CombineMode) __ptr64 */

Status __thiscall Gdiplus__Graphics__SetClip(Graphics *self,Rect *param_1,CombineMode param_2)

{
  Status SVar1;
  
  SVar1 = GdipSetClipRectI(*(undefined8 *)self->pad_0x0,*(undefined4 *)param_1,
                           *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 0xc),1);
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
// Address: 1800776bc   Size: 112 bytes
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
// Address: 180077e48   Size: 41 bytes
// Mangled: ?SetTextRenderingHint@Graphics@Gdiplus@@QEAA?AW4Status@2@W4TextRenderingHint@2@@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__Graphics__SetTextRenderingHint(enum
   Gdiplus__TextRenderingHint) __ptr64 */

Status __thiscall Gdiplus__Graphics__SetTextRenderingHint(Graphics *self,TextRenderingHint param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetTextRenderingHint(*(undefined8 *)self->pad_0x0,param_1);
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
// Address: 18007fba8   Size: 117 bytes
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
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)param_5->pad_0x0;
  }
  uVar3 = 0;
  if (param_3 != (Font *)0x0) {
    uVar3 = *(undefined8 *)param_3->pad_0x0;
  }
  SVar1 = GdipMeasureString(*(undefined8 *)self->pad_0x0,param_1,0xffffffff,uVar3,param_4,uVar2,
                            param_6,(void *)0,(void *)0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x8 = SVar1;
  }
  return SVar1;
}

