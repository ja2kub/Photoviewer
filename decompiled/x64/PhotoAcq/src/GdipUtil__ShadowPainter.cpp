// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::ShadowPainter
#include "../types.h"

// ==========================================================================
// GdipUtil::ShadowPainter::ShadowPainter
// Address: 18006aa44   Size: 84 bytes
// Mangled: ??0ShadowPainter@GdipUtil@@QEAA@INK@Z
// ==========================================================================
/* public: __cdecl GdipUtil::ShadowPainter::ShadowPainter(unsigned int,double,unsigned long) __ptr64
    */

ShadowPainter * __thiscall
GdipUtil::ShadowPainter::ShadowPainter
          (ShadowPainter *this,uint param_1,double param_2,ulong param_3)

{
  int iVar1;
  
  *(ulong *)&this->field_0x10 = param_3;
  iVar1 = param_1 * 4 + 1;
  this->field_0x8 = param_2;
  *(ulong *)((longlong)&this->field_0x10 + 4) = param_3 & 0xffffff;
  this->pad_0x0[0] = 0;
  *(int *)(this->pad_0x0 + 4) = iVar1;
  Gdiplus::Bitmap::Bitmap((Bitmap *)&this->field_0x18,iVar1,iVar1,0xe200b);
  iVar1 = *(int *)&this->field_0x28;
  *(undefined4 *)&this->field_0x28 = 0;
  this->pad_0x0[1] = iVar1 == 0;
  return this;
}

// ==========================================================================
// GdipUtil::ShadowPainter::EnsureInit
// Address: 18006aaf0   Size: 475 bytes
// Mangled: ?EnsureInit@ShadowPainter@GdipUtil@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl GdipUtil::ShadowPainter::EnsureInit(void) __ptr64 */

bool __thiscall GdipUtil::ShadowPainter::EnsureInit(ShadowPainter *this)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  Status SVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong *puVar10;
  uint uVar11;
  undefined1 local_98 [8];
  uint local_90;
  uint local_8c;
  int local_88;
  undefined4 local_84;
  longlong local_80;
  undefined8 local_78;
  undefined1 local_70;
  GaussBlurVector local_68;
  GdiException local_58;
  GdiException local_40;
  
  if ((this->pad_0x0[0] == '\0') && (this->pad_0x0[1] != '\0')) {
    uVar9 = *(uint *)(this->pad_0x0 + 4) >> 2;
    uVar2 = Premultiply(*(ulong *)&this->field_0x10);
    uVar3 = Premultiply(*(ulong *)((longlong)&this->field_0x10 + 4));
    local_98 = (undefined1  [8])&this->field_0x18;
    local_70 = 0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_78 = 0;
    SVar4 = SmartLockBits::LockWholeBitmap((SmartLockBits *)local_98,3,0xe200b);
    if (SVar4 != 0) {
      Base::GdiException::GdiException(&local_58,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_58,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    if (local_80 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    uVar11 = *(int *)(this->pad_0x0 + 4) - uVar9;
    uVar7 = 0;
    if (local_8c != 0) {
      do {
        puVar10 = (ulong *)((ulonglong)(local_88 * uVar7) + local_80);
        if ((uVar7 < uVar9) || (uVar11 <= uVar7)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        uVar5 = 0;
        if (local_90 != 0) {
          do {
            if (((!bVar1) || (uVar5 < uVar9)) || (uVar8 = uVar2, uVar11 <= uVar5)) {
              uVar8 = uVar3;
            }
            *puVar10 = uVar8;
            puVar10 = puVar10 + 1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_90);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_8c);
    }
    if (uVar9 != 0) {
      puVar6 = (undefined8 *)
               GaussBlurVector::GaussBlurVector
                         (&local_68,(double)uVar9,(double)this->field_0x8,SUB41(uVar11,0));
      SVar4 = ApplyTwoPassBlendVector((BitmapData *)&local_90,(int *)*puVar6,*(uint *)(puVar6 + 1));
      BasePrivate::Delete((void *)local_68.pad_0x0);
      if (SVar4 != 0) {
        SmartLockBits::Unlock((SmartLockBits *)local_98);
        return false;
      }
    }
    SVar4 = SmartLockBits::Unlock((SmartLockBits *)local_98);
    if (SVar4 != 0) {
      Base::GdiException::GdiException(&local_40,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_40,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    this->pad_0x0[0] = 1;
    SmartLockBits::Unlock((SmartLockBits *)local_98);
  }
  return (bool)this->pad_0x0[0];
}

// ==========================================================================
// GdipUtil::ShadowPainter::ShadowRect
// Address: 18006ad28   Size: 185 bytes
// Mangled: ?ShadowRect@ShadowPainter@GdipUtil@@QEAAXAEAVGraphics@Gdiplus@@AEBVRect@4@HHW4ClipMode@12@@Z
// ==========================================================================
/* public: void __cdecl GdipUtil::ShadowPainter::ShadowRect(class Gdiplus::Graphics & __ptr64,class
   Gdiplus::Rect const & __ptr64,int,int,enum GdipUtil::ShadowPainter::ClipMode) __ptr64 */

void __thiscall
GdipUtil::ShadowPainter::ShadowRect
          (ShadowPainter *this,Graphics *param_1,Rect *param_2,int param_3,int param_4,
          ClipMode param_5)

{
  bool bVar1;
  Status SVar2;
  GetClipAndRestore local_28;
  
  bVar1 = EnsureInit(this);
  if (bVar1) {
    if (param_5 == 1) {
      GetClipAndRestore::GetClipAndRestore(&local_28,param_1);
      SVar2 = Gdiplus::Graphics::SetClip(param_1,param_2,4);
      if (SVar2 == 0) {
        ShadowRectHelper(this,param_1,param_2,param_3,param_4,1);
      }
      GetClipAndRestore::~GetClipAndRestore(&local_28);
    }
    else {
      ShadowRectHelper(this,param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}

// ==========================================================================
// GdipUtil::ShadowPainter::ShadowRectHelper
// Address: 18006ade8   Size: 1357 bytes
// Mangled: ?ShadowRectHelper@ShadowPainter@GdipUtil@@AEAAXAEAVGraphics@Gdiplus@@AEBVRect@4@HHW4ClipMode@12@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl GdipUtil::ShadowPainter::ShadowRectHelper(class Gdiplus::Graphics &
   __ptr64,class Gdiplus::Rect const & __ptr64,int,int,enum GdipUtil::ShadowPainter::ClipMode)
   __ptr64 */

void __thiscall
GdipUtil::ShadowPainter::ShadowRectHelper
          (ShadowPainter *this,Graphics *param_1,Rect *param_2,int param_3,int param_4,
          ClipMode param_5)

{
  Graphics *pGVar1;
  int iVar2;
  Status SVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  Graphics *this_00;
  int iVar10;
  int iVar11;
  undefined1 auStackY_208 [32];
  Unit in_stack_fffffffffffffe30;
  _func_int_void_ptr *in_stack_fffffffffffffe40;
  void *in_stack_fffffffffffffe48;
  int local_1a4;
  int local_1a0;
  int local_19c;
  ImageAttributes local_198;
  Graphics *local_188;
  SolidBrush local_180;
  GdiException local_168;
  GdiException local_150;
  undefined8 local_128;
  undefined1 local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  undefined8 local_d4;
  undefined1 local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  undefined8 local_9c;
  undefined1 local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_208;
  uVar4 = *(uint *)(this->pad_0x0 + 4) >> 2;
  local_1a4 = (param_3 - uVar4) + *(int *)param_2;
  local_118 = (*(int *)(param_2 + 4) - uVar4) + param_4;
  iVar6 = *(int *)(param_2 + 8) + uVar4 * 2;
  iVar7 = *(int *)(param_2 + 0xc) + uVar4 * 2;
  iVar10 = (*(uint *)(this->pad_0x0 + 4) >> 1) + 1;
  local_114 = iVar10;
  if (iVar6 / 2 <= iVar10) {
    local_114 = iVar6 / 2;
  }
  local_dc = iVar10;
  if (iVar6 - local_114 <= iVar10) {
    local_dc = iVar6 - local_114;
  }
  iVar6 = (iVar6 - local_114) - local_dc;
  local_1a0 = 0;
  if (-1 < iVar6) {
    local_1a0 = iVar6;
  }
  local_110 = iVar7 / 2;
  if (iVar10 < iVar7 / 2) {
    local_110 = iVar10;
  }
  local_84 = iVar7 - local_110;
  if (iVar10 < iVar7 - local_110) {
    local_84 = iVar10;
  }
  iVar6 = (iVar7 - local_84) - local_110;
  iVar10 = 0;
  if (-1 < iVar6) {
    iVar10 = iVar6;
  }
  local_19c = local_1a4 + local_114;
  local_e4 = local_1a0 + local_19c;
  iVar6 = local_110 + local_118;
  local_8c = iVar6 + iVar10;
  local_128 = 0;
  local_120 = 0;
  local_10c = 0;
  local_108 = 1;
  local_104 = 1;
  local_f0 = 0;
  local_ec = 2;
  local_e8 = 0;
  local_d4 = 1;
  local_cc = 1;
  local_b8 = 1;
  local_b4 = 2;
  local_b0 = 1;
  local_9c = 2;
  local_94 = 0;
  local_80 = 2;
  local_7c = 1;
  local_78 = 1;
  local_64 = 2;
  local_60 = 2;
  local_5c = 0;
  local_198.pad_0x0 = (undefined1  [8])0x0;
  local_188 = param_1;
  local_11c = local_1a4;
  local_100 = local_19c;
  local_fc = local_118;
  local_f8 = local_1a0;
  local_f4 = local_110;
  local_e0 = local_118;
  local_d8 = local_110;
  local_c8 = local_1a4;
  local_c4 = iVar6;
  local_c0 = local_114;
  local_bc = iVar10;
  local_ac = local_e4;
  local_a8 = iVar6;
  local_a4 = local_dc;
  local_a0 = iVar10;
  local_90 = local_1a4;
  local_88 = local_114;
  local_74 = local_19c;
  local_70 = local_8c;
  local_6c = local_1a0;
  local_68 = local_84;
  local_58 = local_e4;
  local_54 = local_8c;
  local_50 = local_dc;
  local_4c = local_84;
  iVar7 = iVar6;
  iVar2 = GdipCreateImageAttributes(&local_198);
  this_00 = local_188;
  local_198.field_0x8._0_4_ = 0;
  if (iVar2 != 0) {
    Base::GdiException::GdiException(&local_168,iVar2);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_168,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_1a4 = 0xff000000;
  SVar3 = Gdiplus::ImageAttributes::SetWrapMode(&local_198,0,(Color *)&local_1a4,iVar7);
  if (SVar3 != 0) {
    Base::GdiException::GdiException(&local_150,SVar3);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_150,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  uVar4 = 0;
  piVar5 = &local_114;
  do {
    if (param_5 != 0) {
      TrimOverlap(param_2,(Rect *)(&local_11c + (longlong)(int)uVar4 * 7));
    }
    pGVar1 = local_188;
    if ((0 < *piVar5) && (0 < piVar5[1])) {
      iVar11 = 0;
      iVar2 = 0;
      uVar8 = 0;
      uVar9 = 0;
      iVar7 = piVar5[-4];
      if (iVar7 == 0) {
LAB_18006b17b:
        iVar2 = *piVar5;
      }
      else if (iVar7 == 1) {
        uVar9 = *(uint *)(this->pad_0x0 + 4) >> 1;
        iVar2 = 1;
      }
      else if (iVar7 == 2) {
        uVar9 = *(int *)(this->pad_0x0 + 4) - *piVar5;
        goto LAB_18006b17b;
      }
      iVar7 = piVar5[-5];
      if (iVar7 == 0) {
        iVar11 = piVar5[1];
      }
      else if (iVar7 == 1) {
        uVar8 = *(uint *)(this->pad_0x0 + 4) >> 1;
        iVar11 = 1;
      }
      else if (iVar7 == 2) {
        iVar11 = piVar5[1];
        uVar8 = *(int *)(this->pad_0x0 + 4) - iVar11;
      }
      Gdiplus::Graphics::DrawImage
                (local_188,(Image *)&this->field_0x18,
                 (Rect *)(&local_11c + (longlong)(int)uVar4 * 7),uVar9,uVar8,iVar2,iVar11,
                 in_stack_fffffffffffffe30,
                 (ImageAttributes *)(-(ulonglong)((char)piVar5[-3] != '\0') & (ulonglong)&local_198)
                 ,in_stack_fffffffffffffe40,in_stack_fffffffffffffe48);
      this_00 = pGVar1;
    }
    iVar2 = local_19c;
    iVar7 = local_1a0;
    uVar4 = uVar4 + 1;
    piVar5 = piVar5 + 7;
    if (7 < uVar4) {
      if (((0 < local_1a0) && (0 < iVar10)) &&
         (((param_5 == 0 ||
           (((local_19c < *(int *)param_2 ||
             (*(int *)param_2 + *(int *)(param_2 + 8) < local_1a0 + local_19c)) ||
            (iVar6 < *(int *)(param_2 + 4))))) ||
          (*(int *)(param_2 + 4) + *(int *)(param_2 + 0xc) < iVar6 + iVar10)))) {
        local_1a0 = *(int *)&this->field_0x10;
        Gdiplus::SolidBrush::SolidBrush(&local_180,(Color *)&local_1a0);
        iVar11 = (int)local_180.field_0x10;
        local_180.field_0x10._0_4_ = 0;
        if (iVar11 != 0) {
          GdipDeleteBrush(local_180.field_0x8);
          GdipDisposeImageAttributes(local_198.pad_0x0);
          return;
        }
        Gdiplus::Graphics::FillRectangle(this_00,(Brush *)&local_180,iVar2,iVar6,iVar7,iVar10);
        GdipDeleteBrush(local_180.field_0x8);
      }
      GdipDisposeImageAttributes(local_198.pad_0x0);
      return;
    }
  } while( true );
}

