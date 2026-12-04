// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Graphics
#include "../types.h"

// ==========================================================================
// Gdiplus::Graphics::FillRectangle
// Address: 1003d232   Size: 50 bytes
// Mangled: ?FillRectangle@Graphics@Gdiplus@@QAE?AW4Status@2@PBVBrush@2@HHHH@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall Gdiplus::Graphics::FillRectangle(class Gdiplus::Brush
   const *,int,int,int,int) */

Status __thiscall
Gdiplus::Graphics::FillRectangle
          (Graphics *this,Brush *param_1,int param_2,int param_3,int param_4,int param_5)

{
  Status SVar1;
  
  SVar1 = GdipFillRectangleI(*(undefined4 *)this,*(undefined4 *)(param_1->pad_0x0 + 4),param_2,
                             param_3,param_4,param_5);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)(this + 4) = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::DrawImage
// Address: 10047118   Size: 88 bytes
// Mangled: ?DrawImage@Graphics@Gdiplus@@QAE?AW4Status@2@PAVImage@2@ABVRect@2@HHHHW4Unit@2@PBVImageAttributes@2@P6GHPAX@Z4@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall Gdiplus::Graphics::DrawImage(class Gdiplus::Image *,class
   Gdiplus::Rect const &,int,int,int,int,enum Gdiplus::Unit,class Gdiplus::ImageAttributes const
   *,int (__stdcall*)(void *),void *) */

Status __thiscall
Gdiplus::Graphics::DrawImage
          (Graphics *this,Image *param_1,Rect *param_2,int param_3,int param_4,int param_5,
          int param_6,Unit param_7,ImageAttributes *param_8,_func_int_void_ptr *param_9,
          void *param_10)

{
  undefined4 uVar1;
  Status SVar2;
  
  if (param_1 == (Image *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1->pad_0x0 + 4);
  }
  SVar2 = GdipDrawImageRectRectI
                    (*(undefined4 *)this,uVar1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
                     *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),param_3,0,param_5,
                     param_6,2,0,0,0);
  if (SVar2 == 0) {
    SVar2 = 0;
  }
  else {
    *(Status *)(this + 4) = SVar2;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus::Graphics::Graphics
// Address: 10047176   Size: 49 bytes
// Mangled: ??0Graphics@Gdiplus@@QAE@PAVImage@1@@Z
// ==========================================================================
/* public: __thiscall Gdiplus::Graphics::Graphics(class Gdiplus::Image *) */

Graphics * __thiscall Gdiplus::Graphics::Graphics(Graphics *this,Image *param_1)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = 0;
  if (param_1 != (Image *)0x0) {
    uVar1 = GdipGetImageGraphicsContext(*(undefined4 *)(param_1->pad_0x0 + 4),&local_8);
    *(undefined4 *)(this + 4) = uVar1;
    uVar1 = local_8;
  }
  *(undefined4 *)this = uVar1;
  return this;
}

// ==========================================================================
// Gdiplus::Graphics::~Graphics
// Address: 100472d2   Size: 9 bytes
// Mangled: ??1Graphics@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus::Graphics::~Graphics(void) */

void __thiscall Gdiplus::Graphics::~Graphics(Graphics *this)

{
  GdipDeleteGraphics(*(undefined4 *)this);
  return;
}

// ==========================================================================
// Gdiplus::Graphics::TranslateTransform
// Address: 10057f46   Size: 43 bytes
// Mangled: ?TranslateTransform@Graphics@Gdiplus@@QAE?AW4Status@2@MMW4MatrixOrder@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall Gdiplus::Graphics::TranslateTransform(float,float,enum
   Gdiplus::MatrixOrder) */

Status __thiscall
Gdiplus::Graphics::TranslateTransform
          (Graphics *this,float param_1,float param_2,MatrixOrder param_3)

{
  Status SVar1;
  undefined4 in_XMM1_Da;
  undefined4 in_XMM2_Da;
  
  SVar1 = GdipTranslateWorldTransform(*(undefined4 *)this,in_XMM1_Da,in_XMM2_Da,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)(this + 4) = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::DrawPath
// Address: 100607e7   Size: 60 bytes
// Mangled: ?DrawPath@Graphics@Gdiplus@@QAE?AW4Status@2@PBVPen@2@PBVGraphicsPath@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall Gdiplus::Graphics::DrawPath(class Gdiplus::Pen const
   *,class Gdiplus::GraphicsPath const *) */

Status __thiscall Gdiplus::Graphics::DrawPath(Graphics *this,Pen *param_1,GraphicsPath *param_2)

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
  SVar2 = GdipDrawPath(*(undefined4 *)this,uVar1,uVar3);
  if (SVar2 == 0) {
    SVar2 = 0;
  }
  else {
    *(Status *)(this + 4) = SVar2;
  }
  return SVar2;
}

// ==========================================================================
// Gdiplus::Graphics::DrawLine
// Address: 10061394   Size: 57 bytes
// Mangled: ?DrawLine@Graphics@Gdiplus@@QAE?AW4Status@2@PBVPen@2@ABVPoint@2@1@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall Gdiplus::Graphics::DrawLine(class Gdiplus::Pen const
   *,class Gdiplus::Point const &,class Gdiplus::Point const &) */

Status __thiscall
Gdiplus::Graphics::DrawLine(Graphics *this,Pen *param_1,Point *param_2,Point *param_3)

{
  Status SVar1;
  
  SVar1 = GdipDrawLineI(*(undefined4 *)this,*(undefined4 *)param_1,*(undefined4 *)param_2,
                        *(undefined4 *)(param_2 + 4),*(undefined4 *)param_3,
                        *(undefined4 *)(param_3 + 4));
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)(this + 4) = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::SetClip
// Address: 10061498   Size: 48 bytes
// Mangled: ?SetClip@Graphics@Gdiplus@@QAE?AW4Status@2@ABVRect@2@W4CombineMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall Gdiplus::Graphics::SetClip(class Gdiplus::Rect const
   &,enum Gdiplus::CombineMode) */

Status __thiscall Gdiplus::Graphics::SetClip(Graphics *this,Rect *param_1,CombineMode param_2)

{
  Status SVar1;
  
  SVar1 = GdipSetClipRectI(*(undefined4 *)this,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),
                           *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),1);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)(this + 4) = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::DrawString
// Address: 1006a219   Size: 83 bytes
// Mangled: ?DrawString@Graphics@Gdiplus@@QAE?AW4Status@2@PBGHPBVFont@2@ABVRectF@2@PBVStringFormat@2@PBVBrush@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall Gdiplus::Graphics::DrawString(unsigned short const
   *,int,class Gdiplus::Font const *,class Gdiplus::RectF const &,class Gdiplus::StringFormat const
   *,class Gdiplus::Brush const *) */

Status __thiscall
Gdiplus::Graphics::DrawString
          (Graphics *this,ushort *param_1,int param_2,Font *param_3,RectF *param_4,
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
    uVar4 = *(undefined4 *)(param_6->pad_0x0 + 4);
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
  SVar2 = GdipDrawString(*(undefined4 *)this,param_1,0xffffffff,uVar1,param_4,uVar3,uVar4);
  if (SVar2 == 0) {
    SVar2 = 0;
  }
  else {
    *(Status *)(this + 4) = SVar2;
  }
  return SVar2;
}

