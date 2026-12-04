// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::ShadowPainter
#include "../types.h"

// ==========================================================================
// GdipUtil::ShadowPainter::ShadowPainter
// Address: 1006b0a3   Size: 80 bytes
// Mangled: ??0ShadowPainter@GdipUtil@@QAE@INK@Z
// ==========================================================================
/* public: __thiscall GdipUtil::ShadowPainter::ShadowPainter(unsigned int,double,unsigned long) */

ShadowPainter * __thiscall
GdipUtil::ShadowPainter::ShadowPainter
          (ShadowPainter *this,uint param_1,double param_2,ulong param_3)

{
  int iVar1;
  undefined8 in_XMM2_Qa;
  uint in_stack_00000008;
  
  iVar1 = param_1 * 4 + 1;
  *(uint *)&this->field_0x10 = in_stack_00000008;
  this->pad_0x0[0] = 0;
  *(int *)(this->pad_0x0 + 4) = iVar1;
  this->field_0x8 = in_XMM2_Qa;
  *(uint *)((int)&this->field_0x10 + 4) = in_stack_00000008 & 0xffffff;
  Gdiplus::Bitmap::Bitmap((Bitmap *)&this->field_0x18,iVar1,iVar1,0xe200b);
  iVar1 = *(int *)&this->field_0x20;
  *(undefined4 *)&this->field_0x20 = 0;
  this->pad_0x0[1] = iVar1 == 0;
  return this;
}

// ==========================================================================
// GdipUtil::ShadowPainter::ShadowRect
// Address: 1006b0f9   Size: 119 bytes
// Mangled: ?ShadowRect@ShadowPainter@GdipUtil@@QAEXAAVGraphics@Gdiplus@@ABVRect@4@HHW4ClipMode@12@@Z
// ==========================================================================
/* public: void __thiscall GdipUtil::ShadowPainter::ShadowRect(class Gdiplus::Graphics &,class
   Gdiplus::Rect const &,int,int,enum GdipUtil::ShadowPainter::ClipMode) */

void __thiscall
GdipUtil::ShadowPainter::ShadowRect
          (ShadowPainter *this,Graphics *param_1,Rect *param_2,int param_3,int param_4,
          ClipMode param_5)

{
  bool bVar1;
  Status SVar2;
  GetClipAndRestore local_14;
  
  bVar1 = EnsureInit(this);
  if (bVar1) {
    if (param_5 == 1) {
      GetClipAndRestore::GetClipAndRestore(&local_14,param_1);
      SVar2 = Gdiplus::Graphics::SetClip(param_1,param_2,4);
      if (SVar2 == 0) {
        ShadowRectHelper(this,param_1,param_2,param_3,param_4,1);
      }
      GetClipAndRestore::~GetClipAndRestore(&local_14);
    }
    else {
      ShadowRectHelper(this,param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}

// ==========================================================================
// GdipUtil::ShadowPainter::EnsureInit
// Address: 1006b176   Size: 431 bytes
// Mangled: ?EnsureInit@ShadowPainter@GdipUtil@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall GdipUtil::ShadowPainter::EnsureInit(void) */

bool __thiscall GdipUtil::ShadowPainter::EnsureInit(ShadowPainter *this)

{
  uint uVar1;
  Status SVar2;
  ulong uVar3;
  int iVar4;
  undefined1 *pExceptionObject;
  SmartLockBits *this_00;
  ulong *puVar5;
  uint uVar6;
  undefined1 unaff_BL;
  uint uVar7;
  undefined4 unaff_ESI;
  uint uVar8;
  undefined4 unaff_EDI;
  undefined1 auStackY_11c [128];
  int *in_stack_ffffff7c;
  uint in_stack_ffffff80;
  uint local_7c;
  uint local_78;
  int local_74;
  int local_6c;
  undefined1 local_60 [44];
  ShadowPainter *local_34;
  void *local_30 [2];
  ulong local_28;
  ulong local_24;
  uint local_20;
  char local_16;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  void *local_8;
  
  puStack_c = &DAT_10093f72;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (uint)(local_30 + 0xb);
  local_14 = auStackY_11c + 0x88;
  ExceptionList = &local_10;
  if ((this->pad_0x0[0] != '\0') || (this->pad_0x0[1] == '\0')) {
LAB_1006b310:
    ExceptionList = local_10;
    return (bool)this->pad_0x0[0];
  }
  local_8 = (void *)0x0;
  uVar8 = *(uint *)(this->pad_0x0 + 4) >> 2;
  local_34 = this;
  local_28 = Premultiply(uVar1);
  local_24 = Premultiply(uVar1);
  SmartLockBits::SmartLockBits((SmartLockBits *)(auStackY_11c + 0x9c),(Bitmap *)&this->field_0x18);
  local_8 = (void *)CONCAT31(local_8._1_3_,1);
  SVar2 = SmartLockBits::LockWholeBitmap(this_00,3,0xe200b);
  if (SVar2 == 0) {
    if (local_6c == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    uVar6 = 0;
    local_20 = *(int *)(this->pad_0x0 + 4) - uVar8;
    puVar5 = (ulong *)0x0;
    if (local_78 != 0) {
      do {
        puVar5 = (ulong *)(local_74 * uVar6 + local_6c);
        if ((uVar6 < uVar8) || (local_15 = '\x01', local_20 <= uVar6)) {
          local_15 = '\0';
        }
        uVar7 = 0;
        if (local_7c != 0) {
          do {
            if (((local_15 == '\0') || (uVar7 < uVar8)) || (local_16 = '\x01', local_20 <= uVar7)) {
              local_16 = '\0';
            }
            uVar3 = local_24;
            if (local_16 != '\0') {
              uVar3 = local_28;
            }
            *puVar5 = uVar3;
            puVar5 = puVar5 + 1;
            uVar7 = uVar7 + 1;
          } while (uVar7 < local_7c);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_78);
    }
    if (uVar8 != 0) {
      iVar4 = GaussBlurVector::GaussBlurVector
                        ((GaussBlurVector *)local_30,(double)CONCAT44(uVar1,puVar5),
                         (double)CONCAT44(unaff_ESI,unaff_EDI),(bool)unaff_BL);
      SVar2 = ApplyTwoPassBlendVector
                        (*(BitmapData **)(iVar4 + 4),in_stack_ffffff7c,in_stack_ffffff80);
      BasePrivate::Delete(local_30[0]);
      if (SVar2 != 0) {
        SmartLockBits::Unlock((SmartLockBits *)(auStackY_11c + 0x9c));
        ExceptionList = local_10;
        return false;
      }
    }
    SVar2 = SmartLockBits::Unlock((SmartLockBits *)(auStackY_11c + 0x9c));
    if (SVar2 == 0) {
      this->pad_0x0[0] = 1;
      SmartLockBits::Unlock((SmartLockBits *)(auStackY_11c + 0x9c));
      goto LAB_1006b310;
    }
    Base::GdiException::GdiException((GdiException *)local_60,SVar2);
    pExceptionObject = local_60;
  }
  else {
    Base::GdiException::GdiException((GdiException *)(local_60 + 0x10),SVar2);
    pExceptionObject = local_60 + 0x10;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// GdipUtil::ShadowPainter::GetSourceRect
// Address: 1006b434   Size: 120 bytes
// Mangled: ?GetSourceRect@ShadowPainter@GdipUtil@@ABEXABUNineGridPart@12@PAVRect@Gdiplus@@@Z
// ==========================================================================
/* private: void __thiscall GdipUtil::ShadowPainter::GetSourceRect(struct
   GdipUtil::ShadowPainter::NineGridPart const &,class Gdiplus::Rect *)const  */

void __thiscall
GdipUtil::ShadowPainter::GetSourceRect(ShadowPainter *this,NineGridPart *param_1,Rect *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)param_2 = 0;
  }
  else {
    if (iVar1 == 1) {
      *(uint *)param_2 = *(uint *)(this->pad_0x0 + 4) >> 1;
      *(undefined4 *)(param_2 + 8) = 1;
      goto LAB_1006b474;
    }
    if (iVar1 != 2) goto LAB_1006b474;
    *(int *)param_2 = *(int *)(this->pad_0x0 + 4) - *(int *)(param_1 + 0x14);
  }
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x14);
LAB_1006b474:
  iVar1 = *(int *)param_1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  else {
    if (iVar1 == 1) {
      *(uint *)(param_2 + 4) = *(uint *)(this->pad_0x0 + 4) >> 1;
      *(undefined4 *)(param_2 + 0xc) = 1;
      return;
    }
    if (iVar1 != 2) {
      return;
    }
    *(int *)(param_2 + 4) = *(int *)(this->pad_0x0 + 4) - *(int *)(param_1 + 0x18);
  }
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x18);
  return;
}

// ==========================================================================
// GdipUtil::ShadowPainter::ShadowRectHelper
// Address: 1006b4b2   Size: 1159 bytes
// Mangled: ?ShadowRectHelper@ShadowPainter@GdipUtil@@AAEXAAVGraphics@Gdiplus@@ABVRect@4@HHW4ClipMode@12@@Z
// ==========================================================================
/* private: void __thiscall GdipUtil::ShadowPainter::ShadowRectHelper(class Gdiplus::Graphics
   &,class Gdiplus::Rect const &,int,int,enum GdipUtil::ShadowPainter::ClipMode) */

void __thiscall
GdipUtil::ShadowPainter::ShadowRectHelper
          (ShadowPainter *this,Graphics *param_1,Rect *param_2,int param_3,int param_4,
          ClipMode param_5)

{
  Graphics *pGVar1;
  Rect *pRVar2;
  Rect *pRVar3;
  uint uVar4;
  ImageAttributes *pIVar5;
  GdiException *pExceptionObject;
  int iVar6;
  Unit extraout_ECX;
  int iVar7;
  int iVar8;
  int *piVar9;
  Rect *unaff_EDI;
  undefined1 auStack_166 [10];
  GdiException local_15c [16];
  GdiException local_14c [16];
  int local_13c;
  Graphics *local_138;
  ShadowPainter *local_134;
  int local_130;
  undefined1 local_12c [12];
  Rect *local_120;
  undefined4 local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8 [3];
  undefined1 local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  Rect *local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093fa8;
  local_10 = ExceptionList;
  pRVar3 = (Rect *)(___security_cookie ^ (int)register0x00000010 - 4U);
  local_14 = auStack_166 + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  local_138 = param_1;
  uVar4 = *(uint *)(this->pad_0x0 + 4) >> 2;
  local_104 = (*(int *)param_2 - uVar4) + param_3;
  local_f0 = (*(int *)(param_2 + 4) - uVar4) + param_4;
  iVar8 = *(int *)(param_2 + 8) + uVar4 * 2;
  iVar7 = *(int *)(param_2 + 0xc) + uVar4 * 2;
  local_120 = param_2;
  iVar6 = (*(uint *)(this->pad_0x0 + 4) >> 1) + 1;
  local_f8 = 0;
  local_ec = iVar6;
  if (iVar8 / 2 <= iVar6) {
    local_ec = iVar8 / 2;
  }
  local_e8[2] = 1;
  local_dc = 1;
  local_13c = iVar8 - local_ec;
  if (iVar6 < iVar8 - local_ec) {
    local_13c = iVar6;
  }
  local_10c = (iVar8 - local_ec) - local_13c;
  if (local_10c < 0) {
    local_10c = 0;
  }
  local_e8[0] = iVar6;
  if (iVar7 / 2 <= iVar6) {
    local_e8[0] = iVar7 / 2;
  }
  local_118 = iVar7 - local_e8[0];
  if (iVar6 < iVar7 - local_e8[0]) {
    local_118 = iVar6;
  }
  local_108 = (iVar7 - local_e8[0]) - local_118;
  if (local_108 < 0) {
    local_108 = 0;
  }
  local_110 = local_e8[0] + local_f0;
  local_100 = 0;
  local_114 = local_104 + local_ec;
  local_fc = 0;
  local_64 = local_108 + local_110;
  local_bc = local_114 + local_10c;
  local_e8[1] = 0;
  local_c8 = 0;
  local_a8 = 0;
  local_70 = 0;
  local_58 = 2;
  local_3c = 2;
  local_38 = 2;
  local_c4 = 2;
  local_c0 = 0;
  local_ac = 1;
  local_a4 = 1;
  local_90 = 1;
  local_8c = 2;
  local_88 = 1;
  local_74 = 2;
  local_6c = 0;
  local_54 = 1;
  local_50 = 1;
  local_34 = 0;
  local_11c = 0;
  local_134 = this;
  local_f4 = local_104;
  local_d8 = local_114;
  local_d4 = local_f0;
  local_d0 = local_10c;
  local_cc = local_e8[0];
  local_b8 = local_f0;
  local_b4 = local_13c;
  local_b0 = local_e8[0];
  local_a0 = local_104;
  local_9c = local_110;
  local_98 = local_ec;
  local_94 = local_108;
  local_84 = local_bc;
  local_80 = local_110;
  local_7c = local_13c;
  local_78 = local_108;
  local_68 = local_104;
  local_60 = local_ec;
  local_5c = local_118;
  local_4c = local_114;
  local_48 = local_64;
  local_44 = local_10c;
  local_40 = local_118;
  local_30 = local_bc;
  local_2c = local_64;
  local_28 = local_13c;
  local_24 = local_118;
  local_1c = pRVar3;
  iVar6 = GdipCreateImageAttributes(&local_11c);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_118 = 0;
  if (iVar6 == 0) {
    iVar6 = GdipSetImageAttributesWrapMode(local_11c,0,0xff000000,0);
    pRVar2 = local_120;
    if (iVar6 == 0) {
      piVar9 = local_e8;
      local_104 = 8;
      do {
        if (param_5 != 0) {
          TrimOverlap(pRVar3,unaff_EDI);
        }
        if ((0 < piVar9[-1]) && (0 < *piVar9)) {
          local_12c._8_4_ = 0;
          local_12c._4_4_ = 0;
          local_12c._0_4_ = 0;
          local_130 = 0;
          GetSourceRect(local_134,(NineGridPart *)(piVar9 + -6),(Rect *)&local_130);
          pIVar5 = (ImageAttributes *)&local_11c;
          if ((char)piVar9[-4] == '\0') {
            pIVar5 = (ImageAttributes *)0x0;
          }
          Gdiplus::Graphics::DrawImage
                    (local_138,(Image *)(extraout_ECX + 0x18),(Rect *)(piVar9 + -3),local_130,
                     local_12c._0_4_,local_12c._4_4_,local_12c._8_4_,extraout_ECX,pIVar5,
                     (_func_int_void_ptr *)extraout_ECX,(void *)extraout_ECX);
        }
        iVar7 = local_108;
        iVar6 = local_10c;
        piVar9 = piVar9 + 7;
        local_104 = local_104 + -1;
      } while (local_104 != 0);
      if (((0 < local_10c) && (0 < local_108)) &&
         (((param_5 == 0 ||
           (((local_114 < *(int *)pRVar2 ||
             (*(int *)(pRVar2 + 8) + *(int *)pRVar2 < local_114 + local_10c)) ||
            (local_110 < *(int *)(pRVar2 + 4))))) ||
          (*(int *)(pRVar2 + 0xc) + *(int *)(pRVar2 + 4) < local_110 + local_108)))) {
        local_120 = *(Rect **)&local_134->field_0x10;
        Gdiplus::SolidBrush::SolidBrush((SolidBrush *)local_12c,(Color *)&local_120);
        pGVar1 = local_138;
        if (local_12c._8_4_ == 0) {
          iVar6 = GdipFillRectangleI(*(undefined4 *)local_138,local_12c._4_4_,local_114,local_110,
                                     iVar6,iVar7);
          if (iVar6 != 0) {
            *(int *)(pGVar1 + 4) = iVar6;
          }
        }
        GdipDeleteBrush(local_12c._4_4_);
      }
      GdipDisposeImageAttributes(local_11c);
      ExceptionList = local_10;
      __security_check_cookie((uint)local_1c ^ (int)register0x00000010 - 4U);
      return;
    }
    local_118 = iVar6;
    Base::GdiException::GdiException(local_15c,iVar6);
    pExceptionObject = local_15c;
  }
  else {
    Base::GdiException::GdiException(local_14c,iVar6);
    pExceptionObject = local_14c;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

