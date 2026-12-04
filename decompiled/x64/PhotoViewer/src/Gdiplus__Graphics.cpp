// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Graphics
#include "../types.h"

// ==========================================================================
// Gdiplus::Graphics::DrawImage
// Address: 1800268b0   Size: 132 bytes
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
  
  uVar2 = 0;
  if (param_1 != (Image *)0x0) {
    uVar2 = param_1->field_0x8;
  }
  SVar1 = GdipDrawImageRectRectI
                    (*(undefined8 *)this->pad_0x0,uVar2,*(undefined4 *)param_2,
                     *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                     *(undefined4 *)(param_2 + 0xc),param_3,0,param_5,param_6,2,0,0,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::TranslateTransform
// Address: 180026b78   Size: 42 bytes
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
  if (SVar1 != 0) {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::Graphics::FillRectangle
// Address: 180027fa8   Size: 61 bytes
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
// Gdiplus::Graphics::Graphics
// Address: 180028fb8   Size: 58 bytes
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
// Gdiplus::Graphics::Graphics
// Address: 180028ffc   Size: 65 bytes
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
// Gdiplus::Graphics::GetClipBounds
// Address: 180029414   Size: 41 bytes
// Mangled: ?GetClipBounds@Graphics@Gdiplus@@QEBA?AW4Status@2@PEAVRect@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::GetClipBounds(class Gdiplus::Rect *
   __ptr64)const __ptr64 */

Status __thiscall Gdiplus::Graphics::GetClipBounds(Graphics *this,Rect *param_1)

{
  Status SVar1;
  
  SVar1 = GdipGetClipBoundsI(*(undefined8 *)this->pad_0x0);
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
// Address: 180029b18   Size: 48 bytes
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
// Gdiplus::Graphics::SetPageUnit
// Address: 18002c0c8   Size: 41 bytes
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
// Gdiplus::Graphics::~Graphics
// Address: 180032384   Size: 10 bytes
// Mangled: ??1Graphics@Gdiplus@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Gdiplus::Graphics::~Graphics(void) __ptr64 */

void __thiscall Gdiplus::Graphics::~Graphics(Graphics *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180032387. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteGraphics(*(undefined8 *)this->pad_0x0);
  return;
}

// ==========================================================================
// Gdiplus::Graphics::DrawPath
// Address: 18003569c   Size: 57 bytes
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
// Gdiplus::Graphics::Graphics
// Address: 180035a1c   Size: 58 bytes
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
// Gdiplus::Graphics::SetSmoothingMode
// Address: 1800360c8   Size: 41 bytes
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
// Gdiplus::Graphics::DrawImage
// Address: 180054c38   Size: 134 bytes
// Mangled: ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@PEBVPoint@2@HHHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::DrawImage(class Gdiplus::Image *
   __ptr64,class Gdiplus::Point const * __ptr64,int,int,int,int,int,enum Gdiplus::Unit,class
   Gdiplus::ImageAttributes const * __ptr64,int (__cdecl*)(void * __ptr64),void * __ptr64) __ptr64
    */

Status __thiscall
Gdiplus::Graphics::DrawImage
          (Graphics *this,Image *param_1,Point *param_2,int param_3,int param_4,int param_5,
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
                    (*(undefined8 *)this->pad_0x0,uVar2,param_2,3,0,0,param_6,param_7,2,uVar3,0,0);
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
// Address: 18005ab48   Size: 155 bytes
// Mangled: ?DrawString@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBGHPEBVFont@2@AEBVPointF@2@PEBVStringFormat@2@PEBVBrush@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::DrawString(unsigned short const *
   __ptr64,int,class Gdiplus::Font const * __ptr64,class Gdiplus::PointF const & __ptr64,class
   Gdiplus::StringFormat const * __ptr64,class Gdiplus::Brush const * __ptr64) __ptr64 */

Status __thiscall
Gdiplus::Graphics::DrawString
          (Graphics *this,ushort *param_1,int param_2,Font *param_3,PointF *param_4,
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
  
  local_10 = 0;
  local_c = 0;
  local_18 = *(undefined4 *)param_4;
  local_14 = *(undefined4 *)(param_4 + 4);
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
  SVar1 = GdipDrawString(*(undefined8 *)this->pad_0x0,param_1,0xffffffff,uVar4,&local_18,uVar2,uVar3
                        );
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
// Address: 18005b00c   Size: 48 bytes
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
// Gdiplus::Graphics::GetDpiX
// Address: 18005b0b0   Size: 53 bytes
// Mangled: ?GetDpiX@Graphics@Gdiplus@@QEBAMXZ
// ==========================================================================
/* public: float __cdecl Gdiplus::Graphics::GetDpiX(void)const __ptr64 */

float __thiscall Gdiplus::Graphics::GetDpiX(Graphics *this)

{
  int iVar1;
  float local_res8 [8];
  
  local_res8[0] = 0.0;
  iVar1 = GdipGetDpiX(*(undefined8 *)this->pad_0x0,local_res8);
  if (iVar1 != 0) {
    *(int *)&this->field_0x8 = iVar1;
  }
  return local_res8[0];
}

// ==========================================================================
// Gdiplus::Graphics::GetTransform
// Address: 18006f308   Size: 44 bytes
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
// Gdiplus::Graphics::SetClip
// Address: 180071c3c   Size: 66 bytes
// Mangled: ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::Graphics::SetClip(class Gdiplus::Rect const &
   __ptr64,enum Gdiplus::CombineMode) __ptr64 */

Status __thiscall Gdiplus::Graphics::SetClip(Graphics *this,Rect *param_1,CombineMode param_2)

{
  Status SVar1;
  
  SVar1 = GdipSetClipRectI(*(undefined8 *)this->pad_0x0,*(undefined4 *)param_1,
                           *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 0xc),1);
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
// Address: 1800776bc   Size: 112 bytes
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
// Address: 180077e48   Size: 41 bytes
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
// Gdiplus::Graphics::MeasureString
// Address: 18007fba8   Size: 117 bytes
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
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)param_5->pad_0x0;
  }
  uVar3 = 0;
  if (param_3 != (Font *)0x0) {
    uVar3 = *(undefined8 *)param_3->pad_0x0;
  }
  SVar1 = GdipMeasureString(*(undefined8 *)this->pad_0x0,param_1,0xffffffff,uVar3,param_4,uVar2,
                            param_6,0,0);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x8 = SVar1;
  }
  return SVar1;
}

