// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::FadeAnimateContext
#include "../types.h"

// ==========================================================================
// UIBase::FadeAnimateContext::FadeAnimateContext
// Address: 10089557   Size: 142 bytes
// Mangled: ??0FadeAnimateContext@UIBase@@QAE@PAVBitmap@Gdiplus@@0_N@Z
// ==========================================================================
/* public: __thiscall UIBase::FadeAnimateContext::FadeAnimateContext(class Gdiplus::Bitmap *,class
   Gdiplus::Bitmap *,bool) */

FadeAnimateContext * __thiscall
UIBase::FadeAnimateContext::FadeAnimateContext
          (FadeAnimateContext *this,Bitmap *param_1,Bitmap *param_2,bool param_3)

{
  HDC pHVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar2;
  HDC local_10;
  undefined4 local_c;
  
  *(undefined4 *)this->pad_0x0 = 0xffffffff;
  this->pad_0x0[4] = param_3;
  DibSection::DibSection((DibSection *)&this->field_0x8);
  DibSection::DibSection((DibSection *)(this->pad_0x18 + 0x2c));
  DibSection::DibSection((DibSection *)&this->field_0x80);
  local_c = 0;
  pHVar1 = GetDC((HWND)0x0);
  uVar2 = extraout_ECX;
  local_10 = pHVar1;
  if (param_1 != (Bitmap *)0x0) {
    DibSection::Create((DibSection *)(this->pad_0x18 + 0x2c),pHVar1,extraout_ECX,param_1,
                       (bool)this->pad_0x0[4]);
    uVar2 = extraout_ECX_00;
  }
  if (param_2 != (Bitmap *)0x0) {
    DibSection::Create((DibSection *)&this->field_0x80,pHVar1,uVar2,param_2,(bool)this->pad_0x0[4]);
  }
  WTL::CClientDC::~CClientDC((CClientDC *)&local_10);
  return this;
}

// ==========================================================================
// UIBase::FadeAnimateContext::~FadeAnimateContext
// Address: 100895eb   Size: 38 bytes
// Mangled: ??1FadeAnimateContext@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase::FadeAnimateContext::~FadeAnimateContext(void) */

void __thiscall UIBase::FadeAnimateContext::~FadeAnimateContext(FadeAnimateContext *this)

{
  Free(this);
  DibSection::Free((DibSection *)&this->field_0x80);
  DibSection::Free((DibSection *)(this->pad_0x18 + 0x2c));
  DibSection::Free((DibSection *)&this->field_0x8);
  return;
}

// ==========================================================================
// UIBase::FadeAnimateContext::DrawFrame
// Address: 10089617   Size: 47 bytes
// Mangled: ?DrawFrame@FadeAnimateContext@UIBase@@QAE_NPAUHDC__@@I@Z
// ==========================================================================
/* public: bool __thiscall UIBase::FadeAnimateContext::DrawFrame(struct HDC__ *,unsigned int) */

bool __thiscall
UIBase::FadeAnimateContext::DrawFrame(FadeAnimateContext *this,HDC__ *param_1,uint param_2)

{
  bool bVar1;
  
  bVar1 = GetBlended(this,param_2);
  if ((bVar1) && (bVar1 = DrawLastBlended(this,param_1), bVar1)) {
    return true;
  }
  return false;
}

// ==========================================================================
// UIBase::FadeAnimateContext::DrawLastBlended
// Address: 1008964c   Size: 76 bytes
// Mangled: ?DrawLastBlended@FadeAnimateContext@UIBase@@QAE_NPAUHDC__@@@Z
// ==========================================================================
/* public: bool __thiscall UIBase::FadeAnimateContext::DrawLastBlended(struct HDC__ *) */

bool __thiscall UIBase::FadeAnimateContext::DrawLastBlended(FadeAnimateContext *this,HDC__ *param_1)

{
  DWORD h;
  BITMAPINFO *lpbmi;
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  iVar1 = 8;
  if (*(int *)(this->pad_0x18 + 0x1c) == 0) {
    iVar1 = 0x44;
  }
  lpbmi = (BITMAPINFO *)(this->pad_0x0 + iVar1);
  if (((lpbmi[1].bmiHeader.biSize != 0) &&
      (h = (lpbmi->bmiHeader).biHeight, 0 < lpbmi[1].bmiHeader.biHeight)) && (0 < (int)h)) {
    iVar1 = SetDIBitsToDevice(param_1,0,0,lpbmi[1].bmiHeader.biHeight,h,0,0,0,h,
                              (void *)lpbmi[1].bmiHeader.biWidth,lpbmi,0);
    if (iVar1 != 0) {
      bVar2 = true;
    }
  }
  return bVar2;
}

// ==========================================================================
// UIBase::FadeAnimateContext::MarkLastBlendedAsFrom
// Address: 1008969e   Size: 119 bytes
// Mangled: ?MarkLastBlendedAsFrom@FadeAnimateContext@UIBase@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall UIBase::FadeAnimateContext::MarkLastBlendedAsFrom(void) */

bool __thiscall UIBase::FadeAnimateContext::MarkLastBlendedAsFrom(FadeAnimateContext *this)

{
  DibSection *this_00;
  bool bVar1;
  bool bVar2;
  HDC pHVar3;
  uint extraout_ECX;
  uint in_stack_ffffffc8;
  uint uVar4;
  uint uVar5;
  HDC local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  bVar2 = false;
  this_00 = (DibSection *)(this->pad_0x18 + 0x2c);
  DibSection::Free(this_00);
  if (*(int *)(this->pad_0x18 + 0x1c) == 0) {
    bVar2 = false;
  }
  else {
    local_c = *(uint *)(this->pad_0x18 + 0x24);
    local_8 = *(uint *)&this->field_0x10;
    local_10 = 0;
    pHVar3 = GetDC((HWND)0x0);
    uVar4 = 0x100896e4;
    uVar5 = extraout_ECX;
    local_14 = pHVar3;
    bVar1 = DibSection::Create(this_00,pHVar3,extraout_ECX,local_c,local_8);
    if (bVar1) {
      bVar1 = DibSection::CopyBits
                        (this_00,(DibSection *)&this->field_0x8,in_stack_ffffffc8,uVar4,(uint)pHVar3
                         ,uVar5,local_c,local_8);
      if (bVar1) {
        bVar2 = true;
      }
    }
    WTL::CClientDC::~CClientDC((CClientDC *)&local_14);
  }
  return bVar2;
}

// ==========================================================================
// UIBase::FadeAnimateContext::SetToBitmap
// Address: 1008971b   Size: 92 bytes
// Mangled: ?SetToBitmap@FadeAnimateContext@UIBase@@QAE_NPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: bool __thiscall UIBase::FadeAnimateContext::SetToBitmap(class Gdiplus::Bitmap *) */

bool __thiscall UIBase::FadeAnimateContext::SetToBitmap(FadeAnimateContext *this,Bitmap *param_1)

{
  bool bVar1;
  uint extraout_ECX;
  HDC local_10;
  undefined4 local_c;
  
  DibSection::Free((DibSection *)&this->field_0x80);
  DibSection::Free((DibSection *)&this->field_0x8);
  if (param_1 == (Bitmap *)0x0) {
    bVar1 = true;
  }
  else {
    bVar1 = (bool)this->pad_0x0[4];
    local_c = 0;
    local_10 = GetDC((HWND)0x0);
    bVar1 = DibSection::Create((DibSection *)&this->field_0x80,local_10,extraout_ECX,param_1,bVar1);
    WTL::CClientDC::~CClientDC((CClientDC *)&local_10);
  }
  return bVar1;
}

// ==========================================================================
// UIBase::FadeAnimateContext::SetFromBitmap
// Address: 1008977d   Size: 89 bytes
// Mangled: ?SetFromBitmap@FadeAnimateContext@UIBase@@QAE_NPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: bool __thiscall UIBase::FadeAnimateContext::SetFromBitmap(class Gdiplus::Bitmap *) */

bool __thiscall UIBase::FadeAnimateContext::SetFromBitmap(FadeAnimateContext *this,Bitmap *param_1)

{
  bool bVar1;
  uint extraout_ECX;
  HDC local_10;
  undefined4 local_c;
  
  DibSection::Free((DibSection *)(this->pad_0x18 + 0x2c));
  DibSection::Free((DibSection *)&this->field_0x8);
  if (param_1 == (Bitmap *)0x0) {
    bVar1 = true;
  }
  else {
    bVar1 = (bool)this->pad_0x0[4];
    local_c = 0;
    local_10 = GetDC((HWND)0x0);
    bVar1 = DibSection::Create((DibSection *)(this->pad_0x18 + 0x2c),local_10,extraout_ECX,param_1,
                               bVar1);
    WTL::CClientDC::~CClientDC((CClientDC *)&local_10);
  }
  return bVar1;
}

// ==========================================================================
// UIBase::FadeAnimateContext::Free
// Address: 100897dc   Size: 46 bytes
// Mangled: ?Free@FadeAnimateContext@UIBase@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIBase::FadeAnimateContext::Free(void) */

void __thiscall UIBase::FadeAnimateContext::Free(FadeAnimateContext *this)

{
  DibSection::Free((DibSection *)&this->field_0x80);
  DibSection::Free((DibSection *)&this->field_0x8);
  DibSection::Free((DibSection *)(this->pad_0x18 + 0x2c));
  DibSection::Free((DibSection *)&this->field_0x8);
  return;
}

// ==========================================================================
// UIBase::FadeAnimateContext::GetBlended
// Address: 10089810   Size: 257 bytes
// Mangled: ?GetBlended@FadeAnimateContext@UIBase@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall UIBase::FadeAnimateContext::GetBlended(unsigned int) */

bool __thiscall UIBase::FadeAnimateContext::GetBlended(FadeAnimateContext *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  uint extraout_ECX;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uStack_38;
  HDC local_24;
  undefined4 local_20;
  FadeAnimateContext *local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10095ac5;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  if ((*(int *)&this->field_0x70 == 0) || (*(int *)(this[1].pad_0x18 + 4) == 0)) {
    return false;
  }
  local_8 = 0;
  uVar1 = *(uint *)&this->field_0x78;
  uVar2 = *(uint *)(this->pad_0x18 + 0x34);
  uVar6 = *(uint *)(this[1].pad_0x18 + 0xc);
  uVar5 = *(uint *)&this->field_0x88;
  ExceptionList = &local_10;
  local_1c = this;
  if ((((uVar1 == 0) || (uVar2 == 0)) || (uVar6 == 0)) || (uVar5 == 0)) {
    lVar7 = -0x7ff8ffa9;
    local_14 = (undefined1 *)&uStack_38;
    goto LAB_10089877;
  }
  puVar3 = &uStack_38;
  if (*(int *)(this->pad_0x18 + 0x1c) == 0) {
    if (uVar1 < uVar6) {
      uVar6 = uVar1;
    }
    if (uVar2 < uVar5) {
      uVar5 = uVar2;
    }
    local_20 = 0;
    local_24 = GetDC((HWND)0x0);
    bVar4 = DibSection::Create((DibSection *)&this->field_0x8,local_24,extraout_ECX,uVar6,uVar5);
    WTL::CClientDC::~CClientDC((CClientDC *)&local_24);
    if (bVar4) {
      *(uint *)this->pad_0x0 = param_1 + 1;
      puVar3 = (uint *)local_14;
      goto LAB_100898dc;
    }
  }
  else {
LAB_100898dc:
    local_14 = (undefined1 *)puVar3;
    if (*(uint *)this->pad_0x0 == param_1) {
      ExceptionList = local_10;
      return true;
    }
    bVar4 = DibSection::Blend((DibSection *)&this->field_0x8,param_1,(DibSection *)&this->field_0x80
                              ,(DibSection *)(this->pad_0x18 + 0x2c));
    if (bVar4) {
      *(uint *)this->pad_0x0 = param_1;
      ExceptionList = local_10;
      return true;
    }
  }
  lVar7 = -0x7fffbffb;
LAB_10089877:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar7);
}

