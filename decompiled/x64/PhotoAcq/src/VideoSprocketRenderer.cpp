// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VideoSprocketRenderer
#include "../types.h"

// ==========================================================================
// VideoSprocketRenderer::~VideoSprocketRenderer
// Address: 18003c31c   Size: 31 bytes
// Mangled: ??1VideoSprocketRenderer@@QEAA@XZ
// ==========================================================================
/* public: __cdecl VideoSprocketRenderer::~VideoSprocketRenderer(void) __ptr64 */

void __thiscall VideoSprocketRenderer::~VideoSprocketRenderer(VideoSprocketRenderer *this)

{
  ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
  ~CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
              *)&this->field_0x20);
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
            ((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
              *)this);
  return;
}

// ==========================================================================
// VideoSprocketRenderer::VideoSprocketRenderer
// Address: 180072acc   Size: 159 bytes
// Mangled: ??0VideoSprocketRenderer@@QEAA@PEBHH@Z
// ==========================================================================
/* public: __cdecl VideoSprocketRenderer::VideoSprocketRenderer(int const * __ptr64,int) __ptr64 */

VideoSprocketRenderer * __thiscall
VideoSprocketRenderer::VideoSprocketRenderer(VideoSprocketRenderer *this,int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  VideoSprocketRenderer *pVVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = 0;
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  this->field_0x20 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  pVVar4 = this;
  if (((ulonglong)this->field_0x10 < 4) &&
     (bVar2 = ATL::CAtlArray<int,ATL::CElementTraits<int>_>::GrowBuffer
                        ((CAtlArray<int,ATL::CElementTraits<int>_> *)this,(__uint64)param_1), !bVar2
     )) {
    return this;
  }
  ATL::CAtlArray<int,ATL::CElementTraits<int>_>::CallConstructors((int *)pVVar4,(__uint64)param_1);
  this->field_0x8 = 4;
  piVar6 = &DAT_1800b1948;
  do {
    iVar1 = *piVar6;
    piVar3 = ATL::CAtlArray<int,ATL::CElementTraits<int>_>::operator[]
                       ((CAtlArray<int,ATL::CElementTraits<int>_> *)this,(longlong)iVar5);
    *piVar3 = iVar1;
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 1;
  } while ((longlong)piVar6 < 0x1800b1958);
  return this;
}

// ==========================================================================
// VideoSprocketRenderer::GetClosestAspectRatioMatch
// Address: 180072bdc   Size: 164 bytes
// Mangled: ?GetClosestAspectRatioMatch@VideoSprocketRenderer@@AEBAPEAVBitmap@Gdiplus@@PEAV23@@Z
// ==========================================================================
/* private: class Gdiplus::Bitmap * __ptr64 __cdecl
   VideoSprocketRenderer::GetClosestAspectRatioMatch(class Gdiplus::Bitmap * __ptr64)const __ptr64
    */

Bitmap * __thiscall
VideoSprocketRenderer::GetClosestAspectRatioMatch(VideoSprocketRenderer *this,Bitmap *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  String *pSVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  __uint64 _Var7;
  Bitmap *pBVar8;
  int iVar9;
  int iVar10;
  
  uVar2 = GetAspectRatio((Image *)param_1);
  pBVar8 = (Bitmap *)0x0;
  iVar10 = 0x7fffffff;
  uVar1 = this->field_0x28;
  _Var7 = 0;
  if (uVar1 != 0) {
    do {
      pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                          &this->field_0x20,_Var7);
      uVar4 = GetAspectRatio(*(Image **)pSVar3);
      iVar5 = (int)uVar4 - (int)uVar2;
      iVar9 = -iVar5;
      if (iVar9 < 0) {
        iVar9 = iVar5;
      }
      iVar6 = iVar10 - (int)uVar2;
      iVar5 = -iVar6;
      if (iVar5 < 0) {
        iVar5 = iVar6;
      }
      if (iVar9 < iVar5) {
        pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                           ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                            &this->field_0x20,_Var7);
        pBVar8 = *(Bitmap **)pSVar3;
        iVar10 = (int)uVar4;
      }
      _Var7 = _Var7 + 1;
    } while (_Var7 < uVar1);
  }
  return pBVar8;
}

// ==========================================================================
// VideoSprocketRenderer::LoadResources
// Address: 180072d6c   Size: 179 bytes
// Mangled: ?LoadResources@VideoSprocketRenderer@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl VideoSprocketRenderer::LoadResources(void) __ptr64 */

void __thiscall VideoSprocketRenderer::LoadResources(VideoSprocketRenderer *this)

{
  undefined8 *this_00;
  __uint64 _Var1;
  bool bVar2;
  String *pSVar3;
  ushort *puVar4;
  Bitmap *pBVar5;
  __uint64 _Var6;
  int in_R8D;
  undefined4 in_register_00000084;
  
  _Var1 = this->field_0x8;
  this_00 = &this->field_0x20;
  if (this->field_0x28 != _Var1) {
    bVar2 = ATL::
            CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ::SetCount((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
                        *)this_00,_Var1,in_R8D);
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
  }
  _Var6 = 0;
  if (_Var1 != 0) {
    do {
      pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                         ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this_00,
                          _Var6);
      if (*(longlong *)pSVar3 == 0) {
        pSVar3 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                           ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this_00,
                            _Var6);
        puVar4 = (ushort *)
                 ATL::CAtlArray<int,ATL::CElementTraits<int>_>::operator[]
                           ((CAtlArray<int,ATL::CElementTraits<int>_> *)this,_Var6);
        pBVar5 = GdipUtil::GdiplusBitmapFromResourceEx
                           (DAT_1800cebc0,(ushort *)(ulonglong)*puVar4,
                            (ushort *)CONCAT44(in_register_00000084,in_R8D));
        Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)pSVar3,pBVar5);
      }
      _Var6 = _Var6 + 1;
    } while (_Var6 < _Var1);
  }
  return;
}

// ==========================================================================
// VideoSprocketRenderer::Render
// Address: 180072e2c   Size: 664 bytes
// Mangled: ?Render@VideoSprocketRenderer@@QEAAXPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: void __cdecl VideoSprocketRenderer::Render(class Gdiplus::Bitmap * __ptr64) __ptr64 */

void __thiscall VideoSprocketRenderer::Render(VideoSprocketRenderer *this,Bitmap *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  Status SVar4;
  Bitmap *this_00;
  IBilinearFilterInterrupt *pIVar5;
  Ptr<UserInputStringWindow> local_res18 [16];
  undefined1 local_118 [8];
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined1 local_e8 [8];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  GdiException local_b8;
  GdiException local_a0;
  GdiException local_88;
  GdiException local_70;
  GdiException local_58;
  GdiException local_40;
  
  LoadResources(this);
  this_00 = (Bitmap *)GdipAlloc(0x18);
  if (this_00 == (Bitmap *)0x0) {
    local_res18._0_8_ = (undefined1  [8])0x0;
  }
  else {
    local_res18._0_8_ = this_00;
    uVar2 = Gdiplus::Image::GetHeight((Image *)param_1);
    uVar3 = Gdiplus::Image::GetWidth((Image *)param_1);
    local_res18._0_8_ = Gdiplus::Bitmap::Bitmap(this_00,uVar3,uVar2,0xe200b);
  }
  if ((undefined1  [8])local_res18._0_8_ == (undefined1  [8])0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  iVar1 = *(int *)(local_res18._0_8_ + 0x10);
  *(undefined4 *)(local_res18._0_8_ + 0x10) = 0;
  if (iVar1 != 0) {
    Base::GdiException::GdiException(&local_b8,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_b8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_c0 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_e8 = (undefined1  [8])local_res18._0_8_;
  SVar4 = GdipUtil::SmartLockBits::LockWholeBitmap((SmartLockBits *)local_e8,2);
  if (SVar4 != 0) {
    Base::GdiException::GdiException(&local_a0,SVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_a0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_118 = (undefined1  [8])GetClosestAspectRatioMatch(this,param_1);
  if (local_118 == (undefined1  [8])0x0) {
    GdipUtil::SmartLockBits::Unlock((SmartLockBits *)local_e8);
    Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>(local_res18);
  }
  else {
    local_f0 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    pIVar5 = (IBilinearFilterInterrupt *)0xe200b;
    SVar4 = GdipUtil::SmartLockBits::LockWholeBitmap((SmartLockBits *)local_118,1,0xe200b);
    if (SVar4 != 0) {
      Base::GdiException::GdiException(&local_88,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_88,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar4 = GdipUtil::BilinearFilter((BitmapData *)&local_110,(BitmapData *)&local_e0,pIVar5);
    if (SVar4 != 0) {
      Base::GdiException::GdiException(&local_70,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_70,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GdipUtil::SmartLockBits::Unlock((SmartLockBits *)local_118);
    local_f0 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_118 = (undefined1  [8])param_1;
    SVar4 = GdipUtil::SmartLockBits::LockWholeBitmap((SmartLockBits *)local_118,2);
    if (SVar4 != 0) {
      Base::GdiException::GdiException(&local_58,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_58,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar4 = GdipUtil::OverlayBitmap((BitmapData *)&local_e0,(BitmapData *)&local_110);
    if (SVar4 != 0) {
      Base::GdiException::GdiException(&local_40,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_40,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GdipUtil::SmartLockBits::Unlock((SmartLockBits *)local_118);
    GdipUtil::SmartLockBits::Unlock((SmartLockBits *)local_e8);
    Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>(local_res18);
  }
  return;
}

