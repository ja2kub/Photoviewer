// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Graphics
#include "../types.h"

// ==========================================================================
// Gdiplus::Graphics::Graphics
// Address: 1800418f0   Size: 65 bytes
// Mangled: ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::Graphics::Graphics(class Gdiplus::Image * __ptr64) __ptr64 */

Graphics * __thiscall Gdiplus::Graphics::Graphics(Graphics *this,Image *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  uVar2 = 0;
  if (param_1 != (Image *)0x0) {
    uVar1 = GdipGetImageGraphicsContext(param_1->field_0x8,local_res8);
    *(undefined4 *)&this->field_0x8 = uVar1;
    uVar2 = local_res8[0];
  }
  *(undefined8 *)this->pad_0x0 = uVar2;
  return this;
}

// ==========================================================================
// Gdiplus::Graphics::~Graphics
// Address: 180041a40   Size: 10 bytes
// Mangled: ??1Graphics@Gdiplus@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Gdiplus::Graphics::~Graphics(void) __ptr64 */

void __thiscall Gdiplus::Graphics::~Graphics(Graphics *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180041a43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteGraphics(*(undefined8 *)this->pad_0x0);
  return;
}

// ==========================================================================
// Gdiplus::Graphics::DrawPath
// Address: 180041c68   Size: 57 bytes
// Mangled: ?DrawPath@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@PEBVGraphicsPath@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::DrawPath(class Gdiplus::Pen const *
   __ptr64,class Gdiplus::GraphicsPath const * __ptr64) __ptr64 */

Status __thiscall Gdiplus::Graphics::DrawPath(Graphics *this,Pen *param_1,GraphicsPath *param_2)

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
  SVar1 = GdipDrawPath(*(undefined8 *)this->pad_0x0,uVar2,uVar3);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::FillPath
// Address: 180041ca8   Size: 48 bytes
// Mangled: ?FillPath@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@PEBVGraphicsPath@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::FillPath(class Gdiplus::Brush const *
   __ptr64,class Gdiplus::GraphicsPath const * __ptr64) __ptr64 */

Status __thiscall Gdiplus::Graphics::FillPath(Graphics *this,Brush *param_1,GraphicsPath *param_2)

{
  Status SVar1;
  
  SVar1 = GdipFillPath(*(undefined8 *)this->pad_0x0,param_1->field_0x8,
                       *(undefined8 *)param_2->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::SetSmoothingMode
// Address: 1800422b8   Size: 41 bytes
// Mangled: ?SetSmoothingMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4SmoothingMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::SetSmoothingMode(enum
   Gdiplus::SmoothingMode) __ptr64 */

Status __thiscall Gdiplus::Graphics::SetSmoothingMode(Graphics *this,SmoothingMode param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetSmoothingMode(*(undefined8 *)this->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::Graphics
// Address: 180042470   Size: 58 bytes
// Mangled: ??0Graphics@Gdiplus@@QEAA@PEAUHWND__@@H@Z
// ==========================================================================
/* public: __cdecl Gdiplus::Graphics::Graphics(struct HWND__ * __ptr64,int) __ptr64 */

Graphics * __thiscall Gdiplus::Graphics::Graphics(Graphics *this,HWND__ *param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  uVar1 = GdipCreateFromHWND(param_1,local_res8);
  *(undefined4 *)&this->field_0x8 = uVar1;
  *(undefined8 *)this->pad_0x0 = local_res8[0];
  return this;
}

// ==========================================================================
// Gdiplus::Graphics::DrawLine
// Address: 180042c8c   Size: 60 bytes
// Mangled: ?DrawLine@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::DrawLine(class Gdiplus::Pen const *
   __ptr64,int,int,int,int) __ptr64 */

Status __thiscall
Gdiplus::Graphics::DrawLine
          (Graphics *this,Pen *param_1,int param_2,int param_3,int param_4,int param_5)

{
  Status SVar1;
  
  SVar1 = GdipDrawLineI(*(undefined8 *)this->pad_0x0,*(undefined8 *)param_1->pad_0x0,param_2,param_3
                        ,param_4,param_5);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::DrawImage
// Address: 18004731c   Size: 161 bytes
// Mangled: ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::DrawImage(class Gdiplus::Image *
   __ptr64,class Gdiplus::Rect const & __ptr64,int,int,int,int,enum Gdiplus::Unit,class
   Gdiplus::ImageAttributes const * __ptr64,int (__cdecl*)(void * __ptr64),void * __ptr64) __ptr64
    */

Status __thiscall
Gdiplus::Graphics::DrawImage
          (Graphics *this,Image *param_1,Rect *param_2,int param_3,int param_4,int param_5,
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
                    (*(undefined8 *)this->pad_0x0,uVar2,*(undefined4 *)param_2,
                     *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                     *(undefined4 *)(param_2 + 0xc),param_3,param_4,param_5,param_6,2,uVar3,0,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::Graphics
// Address: 18004d23c   Size: 58 bytes
// Mangled: ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::Graphics::Graphics(struct HDC__ * __ptr64) __ptr64 */

Graphics * __thiscall Gdiplus::Graphics::Graphics(Graphics *this,HDC__ *param_1)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  uVar1 = GdipCreateFromHDC(param_1,local_res8);
  *(undefined4 *)&this->field_0x8 = uVar1;
  *(undefined8 *)this->pad_0x0 = local_res8[0];
  return this;
}

// ==========================================================================
// Gdiplus::Graphics::TranslateTransform
// Address: 180050634   Size: 44 bytes
// Mangled: ?TranslateTransform@Graphics@Gdiplus@@QEAA?AW4Status@2@MMW4MatrixOrder@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::TranslateTransform(float,float,enum
   Gdiplus::MatrixOrder) __ptr64 */

Status __thiscall
Gdiplus::Graphics::TranslateTransform
          (Graphics *this,float param_1,float param_2,MatrixOrder param_3)

{
  Status SVar1;
  
  SVar1 = GdipTranslateWorldTransform(*(undefined8 *)this->pad_0x0,param_1,param_2,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::FillRectangle
// Address: 180051f3c   Size: 61 bytes
// Mangled: ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::FillRectangle(class Gdiplus::Brush const
   * __ptr64,int,int,int,int) __ptr64 */

Status __thiscall
Gdiplus::Graphics::FillRectangle
          (Graphics *this,Brush *param_1,int param_2,int param_3,int param_4,int param_5)

{
  Status SVar1;
  
  SVar1 = GdipFillRectangleI(*(undefined8 *)this->pad_0x0,param_1->field_0x8,param_2,param_3,param_4
                             ,param_5);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::MeasureString
// Address: 180068b64   Size: 113 bytes
// Mangled: ?MeasureString@Graphics@Gdiplus@@QEBA?AW4Status@2@PEBGHPEBVFont@2@AEBVRectF@2@PEBVStringFormat@2@PEAV52@PEAH5@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::MeasureString(unsigned short const *
   __ptr64,int,class Gdiplus::Font const * __ptr64,class Gdiplus::RectF const & __ptr64,class
   Gdiplus::StringFormat const * __ptr64,class Gdiplus::RectF * __ptr64,int * __ptr64,int *
   __ptr64)const __ptr64 */

Status __thiscall
Gdiplus::Graphics::MeasureString
          (Graphics *this,ushort *param_1,int param_2,Font *param_3,RectF *param_4,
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
  SVar1 = GdipMeasureString(*(undefined8 *)this->pad_0x0,param_1,param_2,uVar2,param_4,uVar3,param_6
                            ,0,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::`scalar_deleting_destructor'
// Address: 1800692a8   Size: 48 bytes
// Mangled: ??_GGraphics@Gdiplus@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl Gdiplus::Graphics::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Gdiplus::Graphics::_scalar_deleting_destructor_(Graphics *this,uint param_1)

{
  GdipDeleteGraphics(*(undefined8 *)this->pad_0x0);
  GdipFree(this);
  return this;
}

// ==========================================================================
// Gdiplus::Graphics::SetRenderingOrigin
// Address: 180069b34   Size: 41 bytes
// Mangled: ?SetRenderingOrigin@Graphics@Gdiplus@@QEAA?AW4Status@2@HH@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::SetRenderingOrigin(int,int) __ptr64 */

Status __thiscall Gdiplus::Graphics::SetRenderingOrigin(Graphics *this,int param_1,int param_2)

{
  Status SVar1;
  
  SVar1 = GdipSetRenderingOrigin(*(undefined8 *)this->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::DrawRectangle
// Address: 18006a6bc   Size: 60 bytes
// Mangled: ?DrawRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::DrawRectangle(class Gdiplus::Pen const *
   __ptr64,int,int,int,int) __ptr64 */

Status __thiscall
Gdiplus::Graphics::DrawRectangle
          (Graphics *this,Pen *param_1,int param_2,int param_3,int param_4,int param_5)

{
  Status SVar1;
  
  SVar1 = GdipDrawRectangleI(*(undefined8 *)this->pad_0x0,*(undefined8 *)param_1->pad_0x0,param_2,
                             param_3,param_4,param_5);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::SetClip
// Address: 18006ace0   Size: 63 bytes
// Mangled: ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::SetClip(class Gdiplus::Rect const &
   __ptr64,enum Gdiplus::CombineMode) __ptr64 */

Status __thiscall Gdiplus::Graphics::SetClip(Graphics *this,Rect *param_1,CombineMode param_2)

{
  Status SVar1;
  
  SVar1 = GdipSetClipRectI(*(undefined8 *)this->pad_0x0,*(undefined4 *)param_1,
                           *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 0xc),param_2);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::SetPixelOffsetMode
// Address: 18006d038   Size: 41 bytes
// Mangled: ?SetPixelOffsetMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4PixelOffsetMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::SetPixelOffsetMode(enum
   Gdiplus::PixelOffsetMode) __ptr64 */

Status __thiscall Gdiplus::Graphics::SetPixelOffsetMode(Graphics *this,PixelOffsetMode param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetPixelOffsetMode(*(undefined8 *)this->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::GetTransform
// Address: 18006d2a8   Size: 44 bytes
// Mangled: ?GetTransform@Graphics@Gdiplus@@QEBA?AW4Status@2@PEAVMatrix@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::GetTransform(class Gdiplus::Matrix *
   __ptr64)const __ptr64 */

Status __thiscall Gdiplus::Graphics::GetTransform(Graphics *this,Matrix *param_1)

{
  Status SVar1;
  
  SVar1 = GdipGetWorldTransform(*(undefined8 *)this->pad_0x0,*(undefined8 *)param_1->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::SetInterpolationMode
// Address: 18006dc84   Size: 41 bytes
// Mangled: ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::SetInterpolationMode(enum
   Gdiplus::InterpolationMode) __ptr64 */

Status __thiscall Gdiplus::Graphics::SetInterpolationMode(Graphics *this,InterpolationMode param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetInterpolationMode(*(undefined8 *)this->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::SetTransform
// Address: 18006dcb4   Size: 44 bytes
// Mangled: ?SetTransform@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVMatrix@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::SetTransform(class Gdiplus::Matrix const
   * __ptr64) __ptr64 */

Status __thiscall Gdiplus::Graphics::SetTransform(Graphics *this,Matrix *param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetWorldTransform(*(undefined8 *)this->pad_0x0,*(undefined8 *)param_1->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::DrawString
// Address: 180070224   Size: 112 bytes
// Mangled: ?DrawString@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBGHPEBVFont@2@AEBVRectF@2@PEBVStringFormat@2@PEBVBrush@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::DrawString(unsigned short const *
   __ptr64,int,class Gdiplus::Font const * __ptr64,class Gdiplus::RectF const & __ptr64,class
   Gdiplus::StringFormat const * __ptr64,class Gdiplus::Brush const * __ptr64) __ptr64 */

Status __thiscall
Gdiplus::Graphics::DrawString
          (Graphics *this,ushort *param_1,int param_2,Font *param_3,RectF *param_4,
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
  SVar1 = GdipDrawString(*(undefined8 *)this->pad_0x0,param_1,0xffffffff,uVar4,param_4,uVar2,uVar3);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::SetTextRenderingHint
// Address: 180070814   Size: 41 bytes
// Mangled: ?SetTextRenderingHint@Graphics@Gdiplus@@QEAA?AW4Status@2@W4TextRenderingHint@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::SetTextRenderingHint(enum
   Gdiplus::TextRenderingHint) __ptr64 */

Status __thiscall Gdiplus::Graphics::SetTextRenderingHint(Graphics *this,TextRenderingHint param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetTextRenderingHint(*(undefined8 *)this->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::SetPageUnit
// Address: 180076e60   Size: 41 bytes
// Mangled: ?SetPageUnit@Graphics@Gdiplus@@QEAA?AW4Status@2@W4Unit@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::SetPageUnit(enum Gdiplus::Unit) __ptr64
    */

Status __thiscall Gdiplus::Graphics::SetPageUnit(Graphics *this,Unit param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetPageUnit(*(undefined8 *)this->pad_0x0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::DrawCachedBitmap
// Address: 18007cef0   Size: 48 bytes
// Mangled: ?DrawCachedBitmap@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVCachedBitmap@2@HH@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::DrawCachedBitmap(class
   Gdiplus::CachedBitmap * __ptr64,int,int) __ptr64 */

Status __thiscall
Gdiplus::Graphics::DrawCachedBitmap(Graphics *this,CachedBitmap *param_1,int param_2,int param_3)

{
  Status SVar1;
  
  SVar1 = GdipDrawCachedBitmap(*(undefined8 *)this->pad_0x0,param_1->field_0x8,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

