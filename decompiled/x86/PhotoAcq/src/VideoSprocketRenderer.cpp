// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VideoSprocketRenderer
#include "../types.h"

// ==========================================================================
// VideoSprocketRenderer::VideoSprocketRenderer
// Address: 10071b8d   Size: 139 bytes
// Mangled: ??0VideoSprocketRenderer@@QAE@PBHH@Z
// ==========================================================================
/* public: __thiscall VideoSprocketRenderer::VideoSprocketRenderer(int const *,int) */

VideoSprocketRenderer * __thiscall
VideoSprocketRenderer::VideoSprocketRenderer(VideoSprocketRenderer *this,int *param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  ItemData *pIVar3;
  VideoSprocketRenderer *pVVar4;
  uint uVar5;
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  pIVar3 = (ItemData *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar5 = 0;
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  bVar2 = ATL::CAtlArray<int,ATL::CElementTraits<int>_>::GrowBuffer
                    ((CAtlArray<int,ATL::CElementTraits<int>_> *)this,(uint)this);
  if (bVar2) {
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,unaff_EDI);
    *(undefined4 *)(this->pad_0x0 + 4) = 4;
    do {
      if (*(uint *)(this->pad_0x0 + 4) <= uVar5) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar1 = (code *)swi(3);
        pVVar4 = (VideoSprocketRenderer *)(*pcVar1)();
        return pVVar4;
      }
      *(undefined4 *)(*(int *)this->pad_0x0 + uVar5 * 4) = (&DAT_1000c0c8)[uVar5];
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 4);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// VideoSprocketRenderer::Render
// Address: 10071c23   Size: 506 bytes
// Mangled: ?Render@VideoSprocketRenderer@@QAEXPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall VideoSprocketRenderer::Render(class Gdiplus::Bitmap *) */

void __thiscall VideoSprocketRenderer::Render(VideoSprocketRenderer *this,Bitmap *param_1)

{
  BitmapData *pBVar1;
  Bitmap *pBVar2;
  uint uVar3;
  uint uVar4;
  VideoSprocketRenderer *pVVar5;
  int iVar6;
  Status SVar7;
  GdiException *pExceptionObject;
  SmartLockBits *this_00;
  BitmapData *extraout_ECX;
  IBilinearFilterInterrupt *unaff_EDI;
  undefined1 auStackY_16c [128];
  GdiException local_c0 [16];
  GdiException local_b0 [16];
  GdiException local_a0 [16];
  GdiException local_90 [16];
  GdiException local_80 [16];
  GdiException local_70 [16];
  Image *local_60 [8];
  Bitmap *local_40;
  Image *local_3c [8];
  VideoSprocketRenderer *local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  VideoSprocketRenderer *local_8;
  
  puStack_c = &DAT_10094630;
  local_10 = ExceptionList;
  pBVar1 = (BitmapData *)(___security_cookie ^ (uint)(local_1c + 6));
  local_14 = auStackY_16c + 0x8c;
  ExceptionList = &local_10;
  local_8 = (VideoSprocketRenderer *)0x0;
  local_1c[0] = this;
  LoadResources(this);
  pBVar2 = (Bitmap *)GdipAlloc(0x10);
  local_40 = pBVar2;
  if (pBVar2 == (Bitmap *)0x0) {
    pVVar5 = (VideoSprocketRenderer *)0x0;
  }
  else {
    uVar3 = Gdiplus::Image::GetHeight((Image *)param_1);
    uVar4 = Gdiplus::Image::GetWidth((Image *)param_1);
    pVVar5 = (VideoSprocketRenderer *)Gdiplus::Bitmap::Bitmap(pBVar2,uVar4,uVar3,0xe200b);
    this = local_1c[0];
  }
  local_8._0_1_ = 1;
  local_1c[0] = pVVar5;
  if (pVVar5 == (VideoSprocketRenderer *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  iVar6 = *(int *)&pVVar5->field_0x8;
  *(undefined4 *)&pVVar5->field_0x8 = 0;
  if (iVar6 == 0) {
    GdipUtil::SmartLockBits::SmartLockBits((SmartLockBits *)local_60,(Bitmap *)pVVar5);
    local_8._0_1_ = 2;
    iVar6 = Gdiplus::Image::GetPixelFormat(local_60[0]);
    SVar7 = GdipUtil::SmartLockBits::LockWholeBitmap((SmartLockBits *)local_60,2,iVar6);
    if (SVar7 == 0) {
      pBVar2 = GetClosestAspectRatioMatch(this,param_1);
      if (pBVar2 == (Bitmap *)0x0) {
LAB_10071d05:
        GdipUtil::SmartLockBits::Unlock((SmartLockBits *)local_60);
        Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)local_1c);
        ExceptionList = local_10;
        return;
      }
      GdipUtil::SmartLockBits::SmartLockBits((SmartLockBits *)local_3c,pBVar2);
      local_8._0_1_ = 3;
      SVar7 = GdipUtil::SmartLockBits::LockWholeBitmap(this_00,1,0xe200b);
      if (SVar7 == 0) {
        SVar7 = GdipUtil::BilinearFilter(extraout_ECX,pBVar1,unaff_EDI);
        if (SVar7 == 0) {
          GdipUtil::SmartLockBits::Unlock((SmartLockBits *)local_3c);
          GdipUtil::SmartLockBits::SmartLockBits((SmartLockBits *)local_3c,param_1);
          local_8._0_1_ = 4;
          iVar6 = Gdiplus::Image::GetPixelFormat(local_3c[0]);
          SVar7 = GdipUtil::SmartLockBits::LockWholeBitmap((SmartLockBits *)local_3c,2,iVar6);
          if (SVar7 == 0) {
            SVar7 = GdipUtil::OverlayBitmap(pBVar1,(BitmapData *)unaff_EDI);
            if (SVar7 == 0) {
              GdipUtil::SmartLockBits::Unlock((SmartLockBits *)local_3c);
              goto LAB_10071d05;
            }
            Base::GdiException::GdiException(local_c0,SVar7);
            pExceptionObject = local_c0;
          }
          else {
            Base::GdiException::GdiException(local_b0,SVar7);
            pExceptionObject = local_b0;
          }
        }
        else {
          Base::GdiException::GdiException(local_a0,SVar7);
          pExceptionObject = local_a0;
        }
      }
      else {
        Base::GdiException::GdiException(local_90,SVar7);
        pExceptionObject = local_90;
      }
    }
    else {
      Base::GdiException::GdiException(local_80,SVar7);
      pExceptionObject = local_80;
    }
  }
  else {
    Base::GdiException::GdiException(local_70,iVar6);
    pExceptionObject = local_70;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// VideoSprocketRenderer::LoadResources
// Address: 10071e36   Size: 140 bytes
// Mangled: ?LoadResources@VideoSprocketRenderer@@AAEXXZ
// ==========================================================================
/* private: void __thiscall VideoSprocketRenderer::LoadResources(void) */

void __thiscall VideoSprocketRenderer::LoadResources(VideoSprocketRenderer *this)

{
  undefined8 *this_00;
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  PhysicalID *pPVar4;
  Bitmap *pBVar5;
  ushort *unaff_ESI;
  uint uVar6;
  ushort *unaff_EDI;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  this_00 = &this->field_0x10;
  if ((*(uint *)((int)&this->field_0x10 + 4) != uVar1) &&
     (bVar3 = ATL::
              CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
              ::SetCount((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
                          *)this_00,uVar1,(int)this), !bVar3)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  uVar6 = 0;
  if (uVar1 != 0) {
    do {
      pPVar4 = ATL::
               CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
               ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                             *)this_00,uVar6);
      if (*(int *)pPVar4 == 0) {
        pPVar4 = ATL::
                 CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                 ::operator[]((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
                               *)this_00,uVar6);
        if (*(uint *)(this->pad_0x0 + 4) <= uVar6) {
          ATL::BaseAtlThrow(-0x7ff8ffa9);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        pBVar5 = GdipUtil::GdiplusBitmapFromResourceEx
                           (*(HINSTANCE__ **)(*(int *)this->pad_0x0 + uVar6 * 4),unaff_EDI,unaff_ESI
                           );
        Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)pPVar4,pBVar5);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  return;
}

// ==========================================================================
// VideoSprocketRenderer::GetClosestAspectRatioMatch
// Address: 10071eee   Size: 177 bytes
// Mangled: ?GetClosestAspectRatioMatch@VideoSprocketRenderer@@ABEPAVBitmap@Gdiplus@@PAV23@@Z
// ==========================================================================
/* private: class Gdiplus::Bitmap * __thiscall
   VideoSprocketRenderer::GetClosestAspectRatioMatch(class Gdiplus::Bitmap *)const  */

Bitmap * __thiscall
VideoSprocketRenderer::GetClosestAspectRatioMatch(VideoSprocketRenderer *this,Bitmap *param_1)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  Bitmap *pBVar7;
  uint uVar8;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10091d8a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = GetAspectRatio((Image *)param_1);
  pBVar7 = (Bitmap *)0x0;
  uVar1 = *(uint *)((int)&this->field_0x10 + 4);
  uVar8 = 0;
  local_18 = 0x7fffffff;
  if (uVar1 != 0) {
    do {
      if (*(uint *)((int)&this->field_0x10 + 4) <= uVar8) {
LAB_10071f93:
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        pBVar7 = (Bitmap *)(*pcVar2)();
        return pBVar7;
      }
      uVar4 = GetAspectRatio(*(Image **)(*(int *)&this->field_0x10 + uVar8 * 4));
      uVar5 = (int)(uVar4 - uVar3) >> 0x1f;
      uVar6 = (int)(local_18 - uVar3) >> 0x1f;
      if ((int)((uVar4 - uVar3 ^ uVar5) - uVar5) < (int)((local_18 - uVar3 ^ uVar6) - uVar6)) {
        if (*(uint *)((int)&this->field_0x10 + 4) <= uVar8) goto LAB_10071f93;
        pBVar7 = *(Bitmap **)(*(int *)&this->field_0x10 + uVar8 * 4);
        local_18 = uVar4;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  ExceptionList = local_10;
  return pBVar7;
}

