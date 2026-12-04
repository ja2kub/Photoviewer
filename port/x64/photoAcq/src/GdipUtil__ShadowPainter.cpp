// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__ShadowPainter
#include "../types.h"

// ==========================================================================
// GdipUtil__ShadowPainter__ShadowPainter
// Address: 18006aa44   Size: 84 bytes
// Mangled: ??0ShadowPainter@GdipUtil@@QEAA@INK@Z
// ==========================================================================
/* public: __cdecl GdipUtil__ShadowPainter__ShadowPainter(unsigned int,double,unsigned long) __ptr64
    */

ShadowPainter * __thiscall
GdipUtil__ShadowPainter__ShadowPainter
          (ShadowPainter *self,uint param_1,double param_2,ulong param_3)

{
  int iVar1;
  
  *(ulong *)&self->field_0x10 = param_3;
  iVar1 = param_1 * 4 + 1;
  self->field_0x8 = param_2;
  *(ulong *)((longlong)&self->field_0x10 + 4) = param_3 & 0xffffff;
  self->pad_0x0[0] = 0;
  *(int *)(self->pad_0x0 + 4) = iVar1;
  Gdiplus__Bitmap__Bitmap((Bitmap *)&self->field_0x18,iVar1,iVar1,0xe200b);
  iVar1 = *(int *)&self->field_0x28;
  *(undefined4 *)&self->field_0x28 = 0;
  self->pad_0x0[1] = iVar1 == 0;
  return self;
}

// ==========================================================================
// GdipUtil__ShadowPainter__EnsureInit
// Address: 18006aaf0   Size: 475 bytes
// Mangled: ?EnsureInit@ShadowPainter@GdipUtil@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl GdipUtil__ShadowPainter__EnsureInit(void) __ptr64 */

bool __thiscall GdipUtil__ShadowPainter__EnsureInit(ShadowPainter *self)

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
  undefined8 local_98;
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
  
  if ((self->pad_0x0[0] == '\0') && (self->pad_0x0[1] != '\0')) {
    uVar9 = *(uint *)(self->pad_0x0 + 4) >> 2;
    uVar2 = Premultiply(*(ulong *)&self->field_0x10);
    uVar3 = Premultiply(*(ulong *)((longlong)&self->field_0x10 + 4));
    local_98 = (undefined8)&self->field_0x18;
    local_70 = 0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_78 = 0;
    SVar4 = SmartLockBits__LockWholeBitmap((SmartLockBits *)local_98,3,0xe200b);
    if (SVar4 != 0) {
      Base__GdiException__GdiException(&local_58,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_58,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    if (local_80 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    uVar11 = *(int *)(self->pad_0x0 + 4) - uVar9;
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
               GaussBlurVector__GaussBlurVector
                         (&local_68,(double)uVar9,(double)self->field_0x8,SUB41(uVar11,0));
      SVar4 = ApplyTwoPassBlendVector((BitmapData *)&local_90,(int *)*puVar6,*(uint *)(puVar6 + 1));
      BasePrivate__Delete((void *)local_68.pad_0x0);
      if (SVar4 != 0) {
        SmartLockBits__Unlock((SmartLockBits *)local_98);
        return false;
      }
    }
    SVar4 = SmartLockBits__Unlock((SmartLockBits *)local_98);
    if (SVar4 != 0) {
      Base__GdiException__GdiException(&local_40,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_40,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    self->pad_0x0[0] = 1;
    SmartLockBits__Unlock((SmartLockBits *)local_98);
  }
  return (bool)self->pad_0x0[0];
}

// ==========================================================================
// GdipUtil__ShadowPainter__ShadowRect
// Address: 18006ad28   Size: 185 bytes
// Mangled: ?ShadowRect@ShadowPainter@GdipUtil@@QEAAXAEAVGraphics@Gdiplus@@AEBVRect@4@HHW4ClipMode@12@@Z
// ==========================================================================
/* public: void __cdecl GdipUtil__ShadowPainter__ShadowRect(class Gdiplus__Graphics & __ptr64,class
   Gdiplus__Rect const & __ptr64,int,int,enum GdipUtil__ShadowPainter__ClipMode) __ptr64 */

void __thiscall
GdipUtil__ShadowPainter__ShadowRect
          (ShadowPainter *self,Graphics *param_1,Rect *param_2,int param_3,int param_4,
          ClipMode param_5)

{
  bool bVar1;
  Status SVar2;
  GetClipAndRestore local_28;
  
  bVar1 = EnsureInit(self);
  if (bVar1) {
    if (param_5 == 1) {
      GetClipAndRestore__GetClipAndRestore(&local_28,param_1);
      SVar2 = Gdiplus__Graphics__SetClip(param_1,param_2,4);
      if (SVar2 == 0) {
        ShadowRectHelper(self,param_1,param_2,param_3,param_4,1);
      }
      GetClipAndRestore__dtor_GetClipAndRestore(&local_28);
    }
    else {
      ShadowRectHelper(self,param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}

// ==========================================================================
// GdipUtil__ShadowPainter__ShadowRectHelper
// Address: 18006ade8   Size: 1357 bytes
// Mangled: ?ShadowRectHelper@ShadowPainter@GdipUtil@@AEAAXAEAVGraphics@Gdiplus@@AEBVRect@4@HHW4ClipMode@12@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl GdipUtil__ShadowPainter__ShadowRectHelper(class Gdiplus__Graphics &
   __ptr64,class Gdiplus__Rect const & __ptr64,int,int,enum GdipUtil__ShadowPainter__ClipMode)
   __ptr64 */

void __thiscall
GdipUtil__ShadowPainter__ShadowRectHelper
          (ShadowPainter *self,Graphics *param_1,Rect *param_2,int param_3,int param_4,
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
  undefined1 auStackY_208[32];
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
  uVar4 = *(uint *)(self->pad_0x0 + 4) >> 2;
  local_1a4 = (param_3 - uVar4) + *(int *)param_2;
  local_118 = (*(int *)(param_2 + 4) - uVar4) + param_4;
  iVar6 = *(int *)(param_2 + 8) + uVar4 * 2;
  iVar7 = *(int *)(param_2 + 0xc) + uVar4 * 2;
  iVar10 = (*(uint *)(self->pad_0x0 + 4) >> 1) + 1;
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
  GhidraArrFill((void *)&(local_198.pad_0x0), (undefined8)0x0, 8);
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
  GhidraSub((void *)&(local_198.field_0x8), 0, 4) = 0;
  if (iVar2 != 0) {
    Base__GdiException__GdiException(&local_168,iVar2);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_168,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_1a4 = 0xff000000;
  SVar3 = Gdiplus__ImageAttributes__SetWrapMode(&local_198,0,(Color *)&local_1a4,iVar7);
  if (SVar3 != 0) {
    Base__GdiException__GdiException(&local_150,SVar3);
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
        uVar9 = *(uint *)(self->pad_0x0 + 4) >> 1;
        iVar2 = 1;
      }
      else if (iVar7 == 2) {
        uVar9 = *(int *)(self->pad_0x0 + 4) - *piVar5;
        goto LAB_18006b17b;
      }
      iVar7 = piVar5[-5];
      if (iVar7 == 0) {
        iVar11 = piVar5[1];
      }
      else if (iVar7 == 1) {
        uVar8 = *(uint *)(self->pad_0x0 + 4) >> 1;
        iVar11 = 1;
      }
      else if (iVar7 == 2) {
        iVar11 = piVar5[1];
        uVar8 = *(int *)(self->pad_0x0 + 4) - iVar11;
      }
      Gdiplus__Graphics__DrawImage
                (local_188,(Image *)&self->field_0x18,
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
        local_1a0 = *(int *)&self->field_0x10;
        Gdiplus__SolidBrush__SolidBrush(&local_180,(Color *)&local_1a0);
        iVar11 = (int)local_180.field_0x10;
        GhidraSub((void *)&(local_180.field_0x10), 0, 4) = 0;
        if (iVar11 != 0) {
          GdipDeleteBrush(local_180.field_0x8);
          GdipDisposeImageAttributes(local_198.pad_0x0);
          return;
        }
        Gdiplus__Graphics__FillRectangle(this_00,(Brush *)&local_180,iVar2,iVar6,iVar7,iVar10);
        GdipDeleteBrush(local_180.field_0x8);
      }
      GdipDisposeImageAttributes(local_198.pad_0x0);
      return;
    }
  } while( true );
}

