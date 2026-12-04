// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::FadeAnimateContext
#include "../types.h"

// ==========================================================================
// UIBase::FadeAnimateContext::DrawLastBlended
// Address: 180029c2c   Size: 78 bytes
// Mangled: ?DrawLastBlended@FadeAnimateContext@UIBase@@QEAA_NPEAUHDC__@@@Z
// ==========================================================================
/* public: bool __cdecl UIBase::FadeAnimateContext::DrawLastBlended(struct HDC__ * __ptr64) __ptr64
    */

bool __thiscall UIBase::FadeAnimateContext::DrawLastBlended(FadeAnimateContext *this,HDC__ *param_1)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  DibSection *this_00;
  uint in_stack_ffffffffffffffd8;
  uint in_stack_ffffffffffffffe0;
  
  bVar2 = false;
  lVar3 = 8;
  if (this->field_0x38 == 0) {
    lVar3 = 0x50;
  }
  this_00 = (DibSection *)(this->pad_0x0 + lVar3);
  if (this_00->field_0x30 != 0) {
    bVar1 = DibSection::Draw(this_00,param_1,(int)this_00,(int)param_1,in_stack_ffffffffffffffd8,
                             in_stack_ffffffffffffffe0,*(uint *)&this_00->field_0x40,
                             *(uint *)&this_00->field_0x8);
    if (bVar1) {
      bVar2 = true;
    }
  }
  return bVar2;
}

// ==========================================================================
// UIBase::FadeAnimateContext::GetBlended
// Address: 18002eb48   Size: 300 bytes
// Mangled: ?GetBlended@FadeAnimateContext@UIBase@@AEAA_NI@Z
// ==========================================================================
/* private: bool __cdecl UIBase::FadeAnimateContext::GetBlended(unsigned int) __ptr64 */

bool __thiscall UIBase::FadeAnimateContext::GetBlended(FadeAnimateContext *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 *puVar4;
  FadeAnimateContext *pFVar5;
  uint uVar6;
  uint in_R8D;
  uint uVar7;
  CClientDC local_38;
  
  pFVar5 = this;
  bVar3 = IsValid(this);
  if (bVar3) {
    uVar7 = *(uint *)&pFVar5->field_0x90;
    uVar6 = *(uint *)&pFVar5->field_0x58;
    uVar1 = *(uint *)&pFVar5->field_0xd8;
    uVar2 = *(uint *)&pFVar5->field_0xa0;
    if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    if (pFVar5->field_0x38 == 0) {
      puVar4 = (undefined8 *)WTL::CClientDC::CClientDC(&local_38,(HWND__ *)0x0);
      if (uVar2 <= uVar6) {
        uVar6 = uVar2;
      }
      if (uVar1 <= uVar7) {
        uVar7 = uVar1;
      }
      bVar3 = DibSection::Create((DibSection *)&pFVar5->field_0x8,(HDC__ *)*puVar4,in_R8D,uVar7,
                                 uVar6);
      WTL::CClientDC::~CClientDC(&local_38);
      if (!bVar3) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fffbffb);
      }
      *(uint *)this->pad_0x0 = param_1 + 1;
    }
    if (*(uint *)this->pad_0x0 != param_1) {
      bVar3 = DibSection::Blend((DibSection *)&pFVar5->field_0x8,param_1,
                                (DibSection *)&this->field_0x98,(DibSection *)&this->field_0x50);
      if (!bVar3) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fffbffb);
      }
      *(uint *)this->pad_0x0 = param_1;
    }
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

// ==========================================================================
// UIBase::FadeAnimateContext::IsValid
// Address: 18002ec9c   Size: 23 bytes
// Mangled: ?IsValid@FadeAnimateContext@UIBase@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl UIBase::FadeAnimateContext::IsValid(void) __ptr64 */

bool __thiscall UIBase::FadeAnimateContext::IsValid(FadeAnimateContext *this)

{
  bool bVar1;
  
  bVar1 = false;
  if ((this->field_0x80 != 0) && (this->field_0xc8 != 0)) {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// UIBase::FadeAnimateContext::SetFromBitmap
// Address: 18002f868   Size: 136 bytes
// Mangled: ?SetFromBitmap@FadeAnimateContext@UIBase@@QEAA_NPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: bool __cdecl UIBase::FadeAnimateContext::SetFromBitmap(class Gdiplus::Bitmap * __ptr64)
   __ptr64 */

bool __thiscall UIBase::FadeAnimateContext::SetFromBitmap(FadeAnimateContext *this,Bitmap *param_1)

{
  bool bVar1;
  HDC hDC;
  uint in_R8D;
  
  DibSection::Free((DibSection *)&this->field_0x50);
  DibSection::Free((DibSection *)&this->field_0x8);
  if (param_1 == (Bitmap *)0x0) {
    bVar1 = true;
  }
  else {
    bVar1 = (bool)this->pad_0x0[4];
    hDC = GetDC((HWND)0x0);
    bVar1 = DibSection::Create((DibSection *)&this->field_0x50,hDC,in_R8D,param_1,bVar1);
    ReleaseDC((HWND)0x0,hDC);
  }
  return bVar1;
}

// ==========================================================================
// UIBase::FadeAnimateContext::SetToBitmap
// Address: 18002f8f8   Size: 139 bytes
// Mangled: ?SetToBitmap@FadeAnimateContext@UIBase@@QEAA_NPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: bool __cdecl UIBase::FadeAnimateContext::SetToBitmap(class Gdiplus::Bitmap * __ptr64)
   __ptr64 */

bool __thiscall UIBase::FadeAnimateContext::SetToBitmap(FadeAnimateContext *this,Bitmap *param_1)

{
  bool bVar1;
  HDC hDC;
  uint in_R8D;
  
  DibSection::Free((DibSection *)&this->field_0x98);
  DibSection::Free((DibSection *)&this->field_0x8);
  if (param_1 == (Bitmap *)0x0) {
    bVar1 = true;
  }
  else {
    bVar1 = (bool)this->pad_0x0[4];
    hDC = GetDC((HWND)0x0);
    bVar1 = DibSection::Create((DibSection *)&this->field_0x98,hDC,in_R8D,param_1,bVar1);
    ReleaseDC((HWND)0x0,hDC);
  }
  return bVar1;
}

// ==========================================================================
// UIBase::FadeAnimateContext::FadeAnimateContext
// Address: 180033c40   Size: 128 bytes
// Mangled: ??0FadeAnimateContext@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase::FadeAnimateContext::FadeAnimateContext(void) __ptr64 */

FadeAnimateContext * __thiscall
UIBase::FadeAnimateContext::FadeAnimateContext(FadeAnimateContext *this)

{
  *(undefined4 *)this->pad_0x0 = 0xffffffff;
  this->pad_0x0[4] = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  this->field_0x80 = 0;
  this->field_0x88 = 0;
  this->field_0x90 = 0;
  this->field_0x98 = 0;
  this->field_0xa0 = 0;
  this->field_0xa8 = 0;
  this->field_0xb0 = 0;
  this->field_0xb8 = 0;
  *(undefined4 *)&this->field_0xc0 = 0;
  this->field_0xc8 = 0;
  this->field_0xd0 = 0;
  this->field_0xd8 = 0;
  return this;
}

// ==========================================================================
// UIBase::FadeAnimateContext::Free
// Address: 1800346c8   Size: 62 bytes
// Mangled: ?Free@FadeAnimateContext@UIBase@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIBase::FadeAnimateContext::Free(void) __ptr64 */

void __thiscall UIBase::FadeAnimateContext::Free(FadeAnimateContext *this)

{
  DibSection::Free((DibSection *)&this->field_0x98);
  DibSection::Free((DibSection *)&this->field_0x8);
  DibSection::Free((DibSection *)&this->field_0x50);
  DibSection::Free((DibSection *)&this->field_0x8);
  return;
}

// ==========================================================================
// UIBase::FadeAnimateContext::MarkLastBlendedAsFrom
// Address: 1800841e0   Size: 147 bytes
// Mangled: ?MarkLastBlendedAsFrom@FadeAnimateContext@UIBase@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl UIBase::FadeAnimateContext::MarkLastBlendedAsFrom(void) __ptr64 */

bool __thiscall UIBase::FadeAnimateContext::MarkLastBlendedAsFrom(FadeAnimateContext *this)

{
  undefined8 *this_00;
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  bool bVar4;
  bool bVar5;
  uint in_R8D;
  uint uVar6;
  uint uVar7;
  uint in_stack_ffffffffffffffc0;
  CClientDC local_28;
  
  this_00 = &this->field_0x50;
  bVar5 = false;
  DibSection::Free((DibSection *)this_00);
  if (this->field_0x38 == 0) {
    bVar5 = false;
  }
  else {
    uVar1 = *(uint *)&this->field_0x48;
    uVar2 = *(uint *)&this->field_0x10;
    puVar3 = (undefined8 *)WTL::CClientDC::CClientDC(&local_28,(HWND__ *)0x0);
    uVar6 = uVar1;
    uVar7 = uVar2;
    bVar4 = DibSection::Create((DibSection *)this_00,(HDC__ *)*puVar3,in_R8D,uVar1,uVar2);
    if (bVar4) {
      bVar4 = DibSection::CopyBits
                        ((DibSection *)this_00,(DibSection *)&this->field_0x8,in_R8D,uVar6,uVar7,
                         in_stack_ffffffffffffffc0,uVar1,uVar2);
      if (bVar4) {
        bVar5 = true;
      }
    }
    WTL::CClientDC::~CClientDC(&local_28);
  }
  return bVar5;
}

