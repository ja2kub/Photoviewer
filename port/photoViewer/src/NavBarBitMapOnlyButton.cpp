// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NavBarBitMapOnlyButton
#include "../compat.h"

// ==========================================================================
// NavBarBitMapOnlyButton::ProcessWindowMessage
// Address: 10066810   Size: 178 bytes
// Mangled: ?ProcessWindowMessage@NavBarBitMapOnlyButton@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall NavBarBitMapOnlyButton_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
NavBarBitMapOnlyButton_ProcessWindowMessage
          (NavBarBitMapOnlyButton *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  HWND hWnd;
  HWND hWnd_00;
  int iVar1;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x201) {
    if (*(char *)&self->field_0x170 != '\0') {
      hWnd_00 = GetParent(*(HWND *)(self->pad_0x0 + 4));
      hWnd = *(HWND *)(self->pad_0x0 + 4);
      iVar1 = GetDlgCtrlID(hWnd);
      SendMessageW(hWnd_00,0x400,iVar1 << 0x10,(LPARAM)hWnd);
      goto LAB_100668b2;
    }
  }
  else {
    if (param_2 != 0x202) {
      if (param_2 == 0x82bc) {
        if ((short)(param_3 >> 0x10) == 0) {
          InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,1);
        }
        goto LAB_100668b2;
      }
      goto LAB_10066879;
    }
    if (*(char *)&self->field_0x170 != '\0') {
LAB_100668b2:
      *param_5 = 0;
      return 1;
    }
  }
  *param_5 = 0;
LAB_10066879:
  iVar1 = UIControls_ButtonEx_ProcessWindowMessage
                    ((ButtonEx *)self,param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar1 != 0);
}

// ==========================================================================
// NavBarBitMapOnlyButton::ProcessWindowMessageGhidraQ_adjustor_36
// Address: 10067480   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@NavBarBitMapOnlyButton@@WCE@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall NavBarBitMapOnlyButton_ProcessWindowMessage_adjustor_36
   (struct HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
NavBarBitMapOnlyButton__ProcessWindowMessage_adjustor_36__
          (NavBarBitMapOnlyButton *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((NavBarBitMapOnlyButton *)(self[-1].pad_0x70 + 0xe4),param_1,param_2,param_3,
                     param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// NavBarBitMapOnlyButton::ProcessWindowMessageGhidraQ_adjustor_48
// Address: 10067490   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@NavBarBitMapOnlyButton@@WDA@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall NavBarBitMapOnlyButton_ProcessWindowMessage_adjustor_48
   (struct HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
NavBarBitMapOnlyButton__ProcessWindowMessage_adjustor_48__
          (NavBarBitMapOnlyButton *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((NavBarBitMapOnlyButton *)(self[-1].pad_0x70 + 0xd8),param_1,param_2,param_3,
                     param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// NavBarBitMapOnlyButton::PaintContent
// Address: 100675a0   Size: 188 bytes
// Mangled: ?PaintContent@NavBarBitMapOnlyButton@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall NavBarBitMapOnlyButton_PaintContent(class Gdiplus::Graphics
   &,unsigned long,struct tagRECT const &) */

void __thiscall
NavBarBitMapOnlyButton_PaintContent
          (NavBarBitMapOnlyButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  Unit in_stack_ffffffc4;
  ImageAttributes *pIVar6;
  _func_int_void_ptr *p_Var7;
  void *pvVar8;
  int local_20 [3];
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  NavBarBitMapOnlyButton *local_8;
  
  local_8 = self;
  GdipUtil_SetPageUnitAndRestore_SetPageUnitAndRestore
            ((SetPageUnitAndRestore *)&local_10,param_1,(Unit)(intptr_t)self);
  UIControls_ButtonEx_UpdateImage((ButtonEx *)self);
  uVar1 = *(undefined4 *)((int)&self->field_0x68 + 4);
  UIControls_ButtonEx_UpdateImage((ButtonEx *)self);
  iVar5 = *(int *)&self->field_0x68;
  local_20[0] = 0;
  local_20[1] = 0;
  pIVar6 = (ImageAttributes *)0x100675e9;
  local_20[2] = iVar5;
  local_14 = uVar1;
  uVar3 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-0x14);
  if (((uVar3 & 0x400000) != 0) && (*(int *)&self->field_0x58 == 1)) {
    local_20[2] = -iVar5;
    local_20[0] = iVar5;
  }
  UIControls_ButtonEx_UpdateImage((ButtonEx *)self);
  iVar5 = *(int *)((int)&self->field_0x68 + 4);
  UIControls_ButtonEx_UpdateImage((ButtonEx *)self);
  iVar2 = *(int *)&self->field_0x68;
  p_Var7 = (_func_int_void_ptr *)0x1006761d;
  iVar4 = UIControls_ButtonEx_GetImageOffset((ButtonEx *)local_8,param_2);
  pvVar8 = (void *)0x10067627;
  UIControls_ButtonEx_UpdateImage((ButtonEx *)local_8);
  Gdiplus_Graphics_DrawImage
            (param_1,*(Image **)(local_8->pad_0x60 + 4),(Rect *)local_20,iVar4,extraout_ECX,iVar2,
             iVar5,in_stack_ffffffc4,pIVar6,p_Var7,pvVar8);
  iVar5 = GdipSetPageUnit(*local_10,local_c);
  if (iVar5 != 0) {
    local_10[1] = iVar5;
  }
  return;
}

// ==========================================================================
// NavBarBitMapOnlyButton::MeasureAdornment
// Address: 10067670   Size: 18 bytes
// Mangled: ?MeasureAdornment@NavBarBitMapOnlyButton@@MBEXABVGraphics@Gdiplus@@KAAUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall NavBarBitMapOnlyButton_MeasureAdornment(class
   Gdiplus::Graphics const &,unsigned long,struct tagRECT &)const  */

void __thiscall
NavBarBitMapOnlyButton_MeasureAdornment
          (NavBarBitMapOnlyButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  SetRectEmpty(param_3);
  return;
}

// ==========================================================================
// NavBarBitMapOnlyButton::MeasureContent
// Address: 10067690   Size: 41 bytes
// Mangled: ?MeasureContent@NavBarBitMapOnlyButton@@MAEXABVGraphics@Gdiplus@@KPBGAAUtagSIZE@@@Z
// ==========================================================================
/* protected: virtual void __thiscall NavBarBitMapOnlyButton_MeasureContent(class Gdiplus::Graphics
   const &,unsigned long,unsigned short const *,struct tagSIZE &) */

void __thiscall
NavBarBitMapOnlyButton_MeasureContent
          (NavBarBitMapOnlyButton *self,Graphics *param_1,ulong param_2,ushort *param_3,
          tagSIZE *param_4)

{
  UIControls_ButtonEx_UpdateImage((ButtonEx *)self);
  *(undefined4 *)param_4 = *(undefined4 *)&self->field_0x68;
  UIControls_ButtonEx_UpdateImage((ButtonEx *)self);
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)((int)&self->field_0x68 + 4);
  return;
}


