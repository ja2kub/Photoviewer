// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::Colors
#include "../types.h"

// ==========================================================================
// PicList::Colors::`vector_deleting_destructor'
// Address: 10030db0   Size: 37 bytes
// Mangled: ??_EColors@PicList@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PicList::Colors::`vector deleting destructor'(unsigned int) */

void * __thiscall PicList::Colors::_vector_deleting_destructor_(Colors *this,uint param_1)

{
  *(undefined ***)this = &Base::RefCountBase::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,8);
  }
  return this;
}

// ==========================================================================
// PicList::Colors::~Colors
// Address: 10031303   Size: 7 bytes
// Mangled: ??1Colors@PicList@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PicList::Colors::~Colors(void) */

void __thiscall PicList::Colors::~Colors(Colors *this)

{
  *(undefined ***)this = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// PicList::Colors::GetSelectionTreatmentColors
// Address: 10082cca   Size: 335 bytes
// Mangled: ?GetSelectionTreatmentColors@Colors@PicList@@QAEX_N000PAK111@Z
// ==========================================================================
/* public: void __thiscall PicList::Colors::GetSelectionTreatmentColors(bool,bool,bool,bool,unsigned
   long *,unsigned long *,unsigned long *,unsigned long *) */

void __thiscall
PicList::Colors::GetSelectionTreatmentColors
          (Colors *this,bool param_1,bool param_2,bool param_3,bool param_4,ulong *param_5,
          ulong *param_6,ulong *param_7,ulong *param_8)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  ulong unaff_ESI;
  ulong unaff_EDI;
  ulong local_18;
  ulong local_14;
  ulong local_10;
  ulong local_8;
  
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  *param_8 = 0;
  if (this[4] == (Colors)0x0) {
    if (param_2) {
      if (param_4) {
LAB_10082d8a:
        local_18 = 0xbfacd0fc;
        local_14 = 0xbfd2e5fc;
        local_10 = 0x8cffffff;
        local_8 = 0xe66f98c9;
LAB_10082da6:
        *param_5 = local_8;
        *param_6 = local_10;
        *param_7 = local_14;
        *param_8 = local_18;
        goto LAB_10082de9;
      }
      if (!param_1) {
        local_10 = 0xffffffff;
        local_18 = 0x66dbdbdb;
        local_14 = 0x66f6f7f7;
        local_8 = 0xa6cbcaca;
        goto LAB_10082da6;
      }
      if (param_3) goto LAB_10082d8a;
      *param_5 = 0xe676a1d6;
      *param_6 = 0x80ffffff;
      *param_7 = 0xbfe5f1ff;
      *param_8 = 0xbfbfdcff;
    }
    else {
      if (param_4) {
        *param_5 = 0xa698c4fa;
        *param_6 = 0x8cffffff;
        *param_7 = 0x66f7fbff;
        *param_8 = 0x66d1e6ff;
      }
LAB_10082de9:
      if ((param_3) && (param_1)) {
        *param_5 = 0xe66f98c9;
      }
    }
    bVar1 = `anonymous_namespace'::IsHighColorDepth();
    if (bVar1) {
      return;
    }
    uVar2 = GdipUtil::MixColors(0x80,unaff_EDI,unaff_ESI);
    *param_7 = uVar2;
    goto LAB_10082e10;
  }
  if (param_2) {
    uVar2 = GdipUtil::GetSysGdiplusColor(unaff_EDI,(uchar)unaff_ESI);
    *param_5 = uVar2;
    uVar3 = uVar2 & 0xffffff | 0x80000000;
LAB_10082d33:
    *param_7 = uVar3;
  }
  else if (param_4) {
    uVar2 = GdipUtil::GetSysGdiplusColor(unaff_EDI,(uchar)unaff_ESI);
    *param_5 = uVar2;
    uVar3 = uVar2 & 0xffffff | 0x60000000;
    goto LAB_10082d33;
  }
  uVar2 = *param_7;
LAB_10082e10:
  *param_8 = uVar2;
  return;
}

// ==========================================================================
// PicList::Colors::DrawSelectionTreatment
// Address: 10082e1f   Size: 503 bytes
// Mangled: ?DrawSelectionTreatment@Colors@PicList@@QAEXPAVGraphics@Gdiplus@@ABVRect@4@_N222@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PicList::Colors::DrawSelectionTreatment(class Gdiplus::Graphics *,class
   Gdiplus::Rect const &,bool,bool,bool,bool) */

void __thiscall
PicList::Colors::DrawSelectionTreatment
          (Colors *this,Graphics *param_1,Rect *param_2,bool param_3,bool param_4,bool param_5,
          bool param_6)

{
  ulong uVar1;
  int iVar2;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  GdiException local_44 [8];
  undefined4 local_3c;
  uint local_38;
  ulong local_34;
  ulong local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  ulong local_18;
  ulong local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x10082e2b;
  local_34 = 0;
  local_30 = 0;
  local_18 = 0;
  local_14[0] = 0;
  GetSelectionTreatmentColors
            (this,param_3,param_4,param_5,param_6,&local_34,&local_30,&local_18,local_14);
  local_38 = local_34 >> 0x18;
  if (((((char)(local_34 >> 0x18) != '\0') || ((char)(local_30 >> 0x18) != '\0')) ||
      ((char)(local_18 >> 0x18) != '\0')) || ((char)(local_14[0] >> 0x18) != '\0')) {
    GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
              ((SetSmoothingModeAndRestore *)&local_54,param_1,4);
    local_8 = 0;
    GdipUtil::RoundRectPath::RoundRectPath((RoundRectPath *)&local_4c,param_2,3);
    iVar2 = local_48;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_48 = 0;
    if (iVar2 != 0) {
      Base::GdiException::GdiException(local_44,iVar2);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_44,(ThrowInfo *)&__TI2_AVGdiException_Base__);
    }
    if (((char)(local_18 >> 0x18) != '\0') || ((char)(local_14[0] >> 0x18) != '\0')) {
      local_20 = 0;
      iVar2 = GdipCreateLineBrushFromRectI(param_2,local_18,local_14[0],1,0,&local_20);
      if (iVar2 == 0) {
        GdipSetLineSigmaBlend(local_20,0x3f800000,0x3f800000);
        iVar2 = GdipFillPath(*(undefined4 *)param_1,local_20,local_4c);
        if (iVar2 != 0) {
          *(int *)(param_1 + 4) = iVar2;
        }
      }
      GdipDeleteBrush(local_20);
    }
    if ((char)(local_30 >> 0x18) != '\0') {
      local_2c = *(int *)param_2 + 1;
      local_28 = *(int *)(param_2 + 4) + 1;
      local_24 = *(int *)(param_2 + 8) + -2;
      local_20 = *(int *)(param_2 + 0xc) + -2;
      GdipUtil::RoundRectPath::RoundRectPath((RoundRectPath *)&local_1c,(Rect *)&local_2c,2);
      uVar1 = local_18;
      local_18 = 0;
      if (uVar1 == 0) {
        local_24 = 0;
        iVar2 = GdipCreatePen1(local_30,0x3f800000,0,&local_24);
        local_20 = 0;
        if (iVar2 == 0) {
          Gdiplus::Graphics::DrawPath(param_1,(Pen *)&local_24,(GraphicsPath *)&local_1c);
        }
        GdipDeletePen(local_24);
      }
      GdipDeletePath(local_1c);
    }
    if ((char)local_38 != '\0') {
      local_3c = 0;
      iVar2 = GdipCreatePen1(local_34,0x3f800000,0,&local_3c);
      local_38 = 0;
      if (iVar2 == 0) {
        Gdiplus::Graphics::DrawPath(param_1,(Pen *)&local_3c,(GraphicsPath *)&local_4c);
      }
      GdipDeletePen(local_3c);
    }
    GdipDeletePath(local_4c);
    iVar2 = GdipSetSmoothingMode(*local_54,local_50);
    if (iVar2 != 0) {
      local_54[1] = iVar2;
    }
  }
  return;
}

