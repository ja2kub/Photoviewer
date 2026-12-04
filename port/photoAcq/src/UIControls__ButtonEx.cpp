// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ButtonEx
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 100536f0   Size: 1315 bytes
// Mangled: ?ProcessWindowMessage@ButtonEx@UIControls@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UIControls_ButtonEx_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls_ButtonEx_ProcessWindowMessage
          (ButtonEx *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  undefined1 uVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  HWND pHVar6;
  LRESULT LVar7;
  undefined2 *puVar8;
  int *extraout_ECX;
  int *this_00;
  HWND__ *extraout_ECX_00;
  uint uVar9;
  char cVar10;
  ulong unaff_ESI;
  long *unaff_EDI;
  ShowFocusSetter *pSVar11;
  bool bVar12;
  long *plVar13;
  HWND__ *pHVar14;
  ShowFocusSetter *local_c;
  char local_5;
  
  if (param_6 != 0) {
    return 0;
  }
  cVar10 = '\x01';
  if (param_2 == 0x3d) {
    local_c = (ShowFocusSetter *)0x1;
    lVar3 = UIBase__AccPrivate__WindowRoot_UIControls_ButtonEx__OnGetObject
                      ((WindowRoot_UIControls_ButtonEx *)((int)&self->field_0x38 + 4),(uint)self,
                       param_3,param_4,(int *)&local_c);
    *param_5 = lVar3;
    if (local_c != (ShowFocusSetter *)0x0) {
      return 1;
    }
  }
  local_c = (ShowFocusSetter *)((int)&self->field_0x20 + 4);
  *param_5 = 0;
  if (param_2 == 1) {
    *(undefined1 *)((int)&self->field_0x28 + 4) = 1;
  }
  else if (param_2 == 2) {
    *(undefined2 *)((int)&self->field_0x28 + 4) = 0;
  }
  else {
    if (param_2 == 7) {
      bVar12 = true;
    }
    else {
      if (param_2 != 8) goto LAB_10053774;
      bVar12 = false;
    }
    UIBase_ShowFocusSetter_SetShowFocus(local_c,bVar12);
  }
LAB_10053774:
  *param_5 = 0;
  this_00 = (int *)&self->field_0x30;
  if (param_2 == 0x200) {
    UIBase_WantWmMouseLeave_TrackMouseEventLeave((WantWmMouseLeave *)this_00);
    this_00 = extraout_ECX;
  }
  else if (param_2 == 0x2a3) {
    *(undefined1 *)&self->field_0x38 = 0;
  }
  uVar5 = param_3;
  uVar9 = param_4;
  plVar13 = param_5;
  iVar4 = UIBase_SendNmKeyDown_ProcessWindowMessage
                    ((HWND__ *)param_3,param_4,(uint)param_5,(long)this_00,unaff_EDI,unaff_ESI);
  if (iVar4 != 0) {
    return 1;
  }
  if (param_2 == 0xf) {
    uVar5 = OnPaint(self,uVar5,uVar9,(long)plVar13,this_00);
LAB_100537bd:
    *param_5 = uVar5;
    return 1;
  }
  uVar5 = param_3;
  uVar9 = param_4;
  plVar13 = param_5;
  pHVar14 = extraout_ECX_00;
  iVar4 = UIBase__BufferedPainterHelper_UIControls_ButtonEx__ProcessWindowMessage
                    ((BufferedPainterHelper_UIControls_ButtonEx *)&self->field_0x40,
                     extraout_ECX_00,param_2,param_3,param_4,param_5,(ulong)extraout_ECX_00);
  if (iVar4 != 0) {
    return 1;
  }
  if (param_2 == 0x55) {
    *param_5 = 2;
    return 1;
  }
  if (param_2 == 1) {
    uVar5 = OnCreate(self,uVar5,uVar9,(long)plVar13,&pHVar14->unused);
    goto LAB_100537bd;
  }
  if (param_2 == 0x201) {
    if (*(char *)((int)&self->field_0x158 + 4) != '\0') {
      UIBase_ShowFocusSetter_SetFocusNoShow((ShowFocusSetter *)((int)&self->field_0x20 + 4));
    }
    SetCapture(*(HWND *)(self->pad_0x0 + 4));
    bVar12 = true;
LAB_1005382a:
    SetPushedState(self,bVar12);
    goto LAB_10053831;
  }
  if (param_2 == 0x202) {
    uVar5 = OnLButtonUp(self,0x201,0x201,param_4,(int *)0x201);
    goto LAB_100537bd;
  }
  if (param_2 == 0x200) {
    uVar5 = OnMouseMove(self,0x201,0x201,param_4,(int *)0x201);
    goto LAB_100537bd;
  }
  if (param_2 == 0x2a3) {
    SetHotState(self,false);
    SendMessageW(*(HWND *)((int)&self->field_0x58 + 4),0x41c,0,0);
    SendMessageW(*(HWND *)((int)&self->field_0x58 + 4),0x401,1,0);
    goto LAB_10053831;
  }
  if (param_2 == 7) {
    uVar2 = 6;
LAB_100538ab:
    CommandNotifyParent(self,uVar2,true);
  }
  else {
    if (param_2 == 8) {
      SetPushedState(self,false);
      uVar2 = 7;
      goto LAB_100538ab;
    }
    if (param_2 == 0x100) {
      if (param_3 == 0x20) {
        SetPushedState(self,true);
        pSVar11 = (ShowFocusSetter *)0x1;
      }
      else {
        pHVar6 = GetCapture();
        if (*(HWND *)(self->pad_0x0 + 4) != pHVar6) {
          SetPushedState(self,false);
        }
        pSVar11 = (ShowFocusSetter *)0x0;
      }
      UIBase_ShowFocusSetter_SetShowFocus(local_c,true);
      *param_5 = 0;
LAB_10053a61:
      if (pSVar11 != (ShowFocusSetter *)0x0) {
        return 1;
      }
      goto LAB_10053bf4;
    }
    if (param_2 == 0x102) goto LAB_10053831;
    if (param_2 == 0x101) {
      if (((param_3 == 0x20) && (pHVar6 = GetCapture(), *(HWND *)(self->pad_0x0 + 4) != pHVar6)) &&
         (*(char *)((int)&self->field_0x50 + 5) != '\0')) {
        SetPushedState(self,false);
        Accessible_DoDefaultAction(self);
      }
      goto LAB_10053831;
    }
    if (param_2 == 0x215) {
      bVar12 = false;
      goto LAB_1005382a;
    }
    if ((param_2 == 10) || (param_2 == 5)) {
LAB_10053978:
      InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
LAB_10053831:
      *param_5 = 0;
      return 1;
    }
    if (param_2 == 0x87) {
      uVar5 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-0x10);
      uVar2 = GetKeyState(0x12);
      uVar9 = 0x2080;
      if (0x7fff < uVar2) {
        uVar9 = 0x2000;
      }
      *param_5 = uVar9 | ((~uVar5 & 1) + 1) * 0x10;
      return 1;
    }
    if (param_2 != 0x128) {
      if (param_2 == 0x1f) {
        local_c = (ShowFocusSetter *)0x1;
        lVar3 = OnCancelMode(self,uVar5,uVar9,(long)plVar13,(int *)&local_c);
      }
      else {
        if (param_2 != 0x113) {
          if (param_2 == 0x30) {
            *(uint *)&self->field_0x78 = param_3;
            Base__Ptr_Gdiplus_Font__Release((Ptr_Gdiplus_Font *)((int)&self->field_0x78 + 4));
          }
          else {
            if (param_2 == 0x31) {
              uVar5 = *(uint *)&self->field_0x78;
              goto LAB_100537bd;
            }
            if (param_2 == 0xc) {
              LVar7 = CallWindowProcW(*(WNDPROC *)&self->field_0x20,*(HWND *)(self->pad_0x0 + 4),0xc
                                      ,param_3,param_4);
              InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
LAB_10053ab8:
              *param_5 = LVar7;
              return 1;
            }
            if (((param_2 == 0x1601) || (param_2 == 0x1603)) ||
               ((param_2 == 0x1605 ||
                ((((param_2 == 0x1602 || (param_2 == 0x1604)) || (param_2 == 0xf0)) ||
                 (param_2 == 0xf1)))))) goto LAB_10053831;
            if (param_2 == 0xf2) {
              pHVar6 = GetFocus();
              uVar9 = 0;
              if (*(HWND *)(self->pad_0x0 + 4) == pHVar6) {
                uVar9 = 8;
              }
              uVar5 = 0;
              if (*(char *)((int)&self->field_0x50 + 5) != '\0') {
                uVar5 = 4;
              }
              uVar5 = uVar5 | uVar9;
              goto LAB_100537bd;
            }
            if (param_2 == 0xf3) {
              bVar12 = param_3 != 0;
              goto LAB_1005382a;
            }
            if (param_2 != 0xf4) {
              if (param_2 == 0xf5) {
                LVar7 = 0;
                SendMessageW(*(HWND *)(self->pad_0x0 + 4),0x201,1,0);
                SendMessageW(*(HWND *)(self->pad_0x0 + 4),0x202,1,0);
                goto LAB_10053ab8;
              }
              if ((param_2 == 0xf6) || (param_2 == 0xf7)) goto LAB_10053831;
              if ((param_2 == 0x4e) && (*(int *)(param_4 + 8) == -0x212)) {
                puVar8 = *(undefined2 **)((int)&self->field_0x80 + 4);
                if (*(int *)(puVar8 + -6) == 0) {
                  puVar8 = (undefined2 *)(param_4 + 0x10);
                  *puVar8 = 0;
                }
                *(undefined2 **)(param_4 + 0xc) = puVar8;
                goto LAB_10053831;
              }
              goto LAB_10053bf4;
            }
            ATL_CWindow_ModifyStyle((CWindow *)(self->pad_0x0 + 4),1,param_3 & 1,0x201);
          }
          if ((short)param_4 == 0) goto LAB_10053831;
          goto LAB_10053978;
        }
        local_c = (ShowFocusSetter *)0x1;
        lVar3 = OnTimer(self,0x201,param_3,0x201,(int *)&local_c);
      }
      *param_5 = lVar3;
      pSVar11 = local_c;
      goto LAB_10053a61;
    }
    if ((param_3 >> 0x10 & 2) != 0) {
      local_5 = *(char *)((int)&self->field_0x50 + 7);
      if ((param_3 & 0xffff) == 1) {
        cVar10 = '\0';
        uVar1 = 0;
      }
      else {
        if ((param_3 & 0xffff) != 2) goto LAB_100538b2;
        uVar1 = 1;
      }
      *(undefined1 *)((int)&self->field_0x50 + 7) = uVar1;
      if (local_5 != cVar10) {
        InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
      }
    }
  }
LAB_100538b2:
  *param_5 = 0;
LAB_10053bf4:
  iVar4 = UIBase_ChildWindowCompositionHelper_ProcessWindowMessage
                    ((ChildWindowCompositionHelper *)&self->field_0x40,(HWND__ *)param_5,param_2,
                     (uint)param_5,(long)param_5,param_5,(ulong)param_5);
  return (uint)(iVar4 != 0);
}

// ==========================================================================
// ButtonEx
// Address: 100732a1   Size: 359 bytes
// Mangled: ??0ButtonEx@UIControls@@QAE@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __thiscall UIControls_ButtonEx_ButtonEx(void) */

ButtonEx * __thiscall UIControls_ButtonEx_ButtonEx(ButtonEx *self)

{
  undefined4 *puVar1;
  StringFormat *this_00;
  int iVar2;
  int extraout_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(code **)&self->field_0x20 = DefWindowProcW_exref;
  puVar1 = (undefined4 *)(self->pad_0x0 + 4);
  *puVar1 = 0;
  *(undefined4 *)(self->pad_0x0 + 0x14) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined ***)((int)&self->field_0x20 + 4) = &_vftable_;
  *(undefined4 **)&self->field_0x28 = puVar1;
  *(undefined2 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined2 *)&self->field_0x48 = 0;
  *(undefined1 *)((int)&self->field_0x48 + 4) = 1;
  *(undefined ***)&self->field_0x30 = &_vftable_;
  *(undefined4 **)((int)&self->field_0x30 + 4) = puVar1;
  *(undefined1 *)&self->field_0x38 = 0;
  local_14 = 1;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  GdiplusStartup(&self->field_0x50,&local_14,0);
  *(undefined ***)self->pad_0x0 =
       &
       GhidraVftable_vftable_for_ATL__CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  *(undefined ***)((int)&self->field_0x20 + 4) = &GhidraVftable_vftable_for_UIBase__ShowFocusSetter__;
  *(undefined ***)&self->field_0x30 = &GhidraVftable_vftable_for_UIBase__WantWmMouseLeave__;
  *(undefined2 *)((int)&self->field_0x50 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x50 + 6) = 0;
  *(undefined1 *)((int)&self->field_0x50 + 7) = 1;
  *(undefined4 *)&self->field_0x58 = 1;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x70 = 1;
  GdipUtil_IconTitleFont_IconTitleFont((IconTitleFont *)((int)&self->field_0x70 + 4),extraout_ECX)
  ;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  Base_String_String((String *)((int)&self->field_0x80 + 4));
  *(undefined4 *)((int)&self->field_0x88 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x88 = 2;
  *(undefined1 *)&self->field_0x90 = 0;
  UIBase_DibSection_DibSection((DibSection *)((int)&self->field_0x90 + 4));
  UIBase_DibSection_DibSection((DibSection *)&self->field_0xd0);
  UIBase_DibSection_DibSection((DibSection *)(self->pad_0xd8 + 0x34));
  *(undefined4 *)&self->field_0x148 = 0;
  _DAT_100a5824 = GdipStringFormatGetGenericTypographic(&DAT_100a5820);
  this_00 = (StringFormat *)((int)&self->field_0x148 + 4);
  Gdiplus_StringFormat_StringFormat(this_00,(StringFormat *)&DAT_100a5820);
  *(undefined1 *)((int)&self->field_0x158 + 4) = 1;
  *(undefined4 *)&self->field_0x160 = 0;
  *(undefined4 *)((int)&self->field_0x160 + 4) = 0;
  *(undefined4 *)&self->field_0x168 = 0;
  *(undefined2 *)((int)&self->field_0x168 + 4) = 0x100;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x150 + 4) = 0;
  *(undefined4 *)&self->field_0x158 = 0;
  iVar2 = GdipSetStringFormatTrimming(*(undefined4 *)this_00,3);
  if (iVar2 != 0) {
    *(int *)&self->field_0x150 = iVar2;
  }
  return self;
}

// ==========================================================================
// UIControls__ButtonEx__GhidraQ_scalar_deleting_destructor
// Address: 10073410   Size: 39 bytes
// Mangled: ??_GButtonEx@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIControls__ButtonEx__GhidraQ_scalar_deleting_destructor(unsigned__int) */

void * __thiscall UIControls__ButtonEx___scalar_deleting_destructor_(ButtonEx *self,uint param_1)

{
  dtor_ButtonEx(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x170);
  }
  return self;
}

// ==========================================================================
// UIControls__ButtonEx__dtor_ButtonEx
// Address: 1007343d   Size: 183 bytes
// Mangled: ??1ButtonEx@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UIControls__ButtonEx__dtor_ButtonEx(void) */

void __thiscall UIControls__ButtonEx__dtor_ButtonEx(ButtonEx *self)

{
  undefined4 uVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = *(undefined4 *)((int)&self->field_0x148 + 4);
  *(undefined ***)self->pad_0x0 =
       &
       GhidraVftable_vftable_for_ATL__CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  *(undefined ***)((int)&self->field_0x20 + 4) = &GhidraVftable_vftable_for_UIBase__ShowFocusSetter__;
  *(undefined ***)&self->field_0x30 = &GhidraVftable_vftable_for_UIBase__WantWmMouseLeave__;
  GdipDeleteStringFormat(uVar1);
  UIBase__FadeAnimateContext__dtor_FadeAnimateContext
            ((FadeAnimateContext *)((int)&self->field_0x88 + 4));
  ATL_CStringData_Release((CStringData *)(*(int *)((int)&self->field_0x80 + 4) + -0x10));
  Base__Ptr_Gdiplus_Font__Release((Ptr_Gdiplus_Font *)((int)&self->field_0x78 + 4));
  GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry
            ((SmartFontCacheEntry *)((int)&self->field_0x70 + 4));
  Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase
            ((Ptr_UserInputInfoBase *)((int)&self->field_0x60 + 4));
  GdiplusShutdown(*(undefined4 *)&self->field_0x50);
  *(undefined ***)&self->field_0x30 = &_vftable_;
  *(undefined ***)((int)&self->field_0x20 + 4) = &_vftable_;
  UIBase__AccPrivate__WindowRoot_UIControls_ButtonEx__dtor_WindowRoot_UIControls_ButtonEx
            ((WindowRoot_UIControls_ButtonEx *)((int)&self->field_0x38 + 4));
  local_8 = 0;
  if (*(int *)(self->pad_0x0 + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(self->pad_0x0 + 0x14));
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIControls__ButtonEx__CreateButton
// Address: 100734ff   Size: 356 bytes
// Mangled: ?CreateButton@ButtonEx@UIControls@@QAEXPAUHWND__@@IIIIIW4EImagePlacement@12@W4EHoverStyle@12@HI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: void __thiscall UIControls_ButtonEx_CreateButton(struct HWND__ *,unsigned int,unsigned
   int,unsigned int,unsigned int,unsigned int,enum EImagePlacement,enum
   EHoverStyle,int,unsigned int) */

void __thiscall
UIControls_ButtonEx_CreateButton
          (ButtonEx *self,HWND__ *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
          uint param_6,EImagePlacement param_7,EHoverStyle param_8,int param_9,uint param_10)

{
  HWND hWnd;
  LPCWSTR pWVar1;
  HWND__ *pHVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 extraout_ECX;
  uint in_stack_ffffff94;
  uint in_stack_ffffff98;
  EImagePlacement in_stack_ffffff9c;
  GdiException local_4c [16];
  tagSIZE local_3c;
  uint local_34;
  LPCWSTR local_30;
  undefined4 local_2c;
  LPCWSTR local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x1007350b;
  local_34 = param_10;
  if (param_2 != 0) {
    Base_String_String((String *)&local_28);
    local_8 = 0;
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_28,param_2);
    pWVar1 = local_28;
    local_8 = 0xffffffff;
    in_stack_ffffff9c = 0x10073541;
    SetToolTip(self,(ushort *)local_28);
    ATL_CStringData_Release((CStringData *)(pWVar1 + -8));
  }
  SetImage(self,param_3,in_stack_ffffff94,in_stack_ffffff98,in_stack_ffffff9c,param_9);
  local_24 = 0;
  uStack_20 = 0;
  uStack_1c = 1;
  uStack_18 = 1;
  pHVar2 = ATL__CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__Create((CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0 *)
                  self,param_1,&local_24,param_3,in_stack_ffffff94,in_stack_ffffff98,param_6,
                  extraout_ECX);
  if (pHVar2 == (HWND__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (*(int *)&self->field_0x60 != 2) {
    hWnd = *(HWND *)(self->pad_0x0 + 4);
    *(undefined4 *)&self->field_0x60 = 2;
    BVar3 = IsWindow(hWnd);
    if (BVar3 != 0) {
      InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
    }
  }
  Base_String_String((String *)&local_28);
  local_8 = 1;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_28,local_34);
  SetWindowTextW(*(HWND *)(self->pad_0x0 + 4),local_28);
  ATL_CStringData_Release((CStringData *)(local_28 + -8));
  local_28 = (LPCWSTR)0x0;
  iVar4 = GdipCreateFromHWND(param_1,&local_28);
  local_30 = local_28;
  local_8 = 2;
  local_2c = 0;
  if (iVar4 != 0) {
    Base_GdiException_GdiException(local_4c,iVar4);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_4c,(ThrowInfo *)&__TI2_AVGdiException_Base__);
  }
  local_3c.cx = 0;
  local_3c.cy = 0;
  Measure(self,(Graphics *)&local_30,&local_3c);
  BVar3 = SetWindowPos(*(HWND *)(self->pad_0x0 + 4),(HWND)0x0,0,0,local_3c.cx,local_3c.cy,0x16);
  if (BVar3 == 0) {
    Base__ThrowLastError();
  }
  GdipDeleteGraphics(local_30);
  return;
}

// ==========================================================================
// SetImage
// Address: 1007366a   Size: 78 bytes
// Mangled: ?SetImage@ButtonEx@UIControls@@QAEXIIIW4EImagePlacement@12@H@Z
// ==========================================================================
/* public: void __thiscall UIControls_ButtonEx_SetImage(unsigned int,unsigned int,unsigned
   int,enum EImagePlacement,int) */

void __thiscall
UIControls_ButtonEx_SetImage
          (ButtonEx *self,uint param_1,uint param_2,uint param_3,EImagePlacement param_4,int param_5
          )

{
  Image *pIVar1;
  HINSTANCE__ *extraout_ECX;
  ushort *unaff_ESI;
  ushort *unaff_EDI;
  
  UIBase_ThemedImageResource_Initialize
            ((ThemedImageResource *)&self->field_0x160,param_1,(uint)self,(uint)self);
  if (param_1 == 0) {
    pIVar1 = (Image *)0x0;
  }
  else {
    UIBase_ThemedImageResource_GetId((ThemedImageResource *)&self->field_0x160);
    pIVar1 = (Image *)GdipUtil_GdiplusBitmapFromResourceEx(extraout_ECX,unaff_EDI,unaff_ESI);
  }
  SetImageInternal(self,pIVar1,1,param_5);
  return;
}

// ==========================================================================
// SetImageInternal
// Address: 100736be   Size: 149 bytes
// Mangled: ?SetImageInternal@ButtonEx@UIControls@@AAEXPAVImage@Gdiplus@@W4EImagePlacement@12@H@Z
// ==========================================================================
/* private: void __thiscall UIControls_ButtonEx_SetImageInternal(class Image *,enum
   EImagePlacement,int) */

void __thiscall
UIControls_ButtonEx_SetImageInternal
          (ButtonEx *self,Image *param_1,EImagePlacement param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  BOOL BVar5;
  Image *this_00;
  uint unaff_EDI;
  
  this_00 = *(Image **)((int)&self->field_0x60 + 4);
  if (this_00 != param_1) {
    if (this_00 != (Image *)0x0) {
      pcVar1 = (code *)**(undefined4 **)this_00->pad_0x0;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_EDI);
      (*pcVar1)();
    }
    *(Image **)((int)&self->field_0x60 + 4) = param_1;
    this_00 = param_1;
  }
  if (this_00 == (Image *)0x0) {
    param_3 = 0;
    uVar3 = 0;
    param_2 = 0;
    iVar4 = 0;
  }
  else {
    uVar2 = Gdiplus_Image_GetWidth(this_00);
    uVar3 = Gdiplus_Image_GetHeight(*(Image **)((int)&self->field_0x60 + 4));
    iVar4 = (int)(uVar2 + ((int)uVar2 >> 0x1f & 3U)) >> 2;
  }
  *(int *)&self->field_0x68 = iVar4;
  *(uint *)((int)&self->field_0x68 + 4) = uVar3;
  *(EImagePlacement *)&self->field_0x70 = param_2;
  *(int *)&self->field_0x80 = param_3;
  BVar5 = IsWindow(*(HWND *)(self->pad_0x0 + 4));
  if (BVar5 != 0) {
    InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UpdateImage
// Address: 10073759   Size: 126 bytes
// Mangled: ?UpdateImage@ButtonEx@UIControls@@ABEXXZ
// ==========================================================================
/* private: void __thiscall UIControls_ButtonEx_UpdateImage(void)const  */

void __thiscall UIControls_ButtonEx_UpdateImage(ButtonEx *self)

{
  int iVar1;
  EImagePlacement EVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  Image *pIVar6;
  HINSTANCE__ *extraout_ECX;
  ushort *unaff_ESI;
  ushort *unaff_EDI;
  
  iVar1 = *(int *)&self->field_0x160;
  if ((iVar1 != 0) &&
     ((iVar1 != *(int *)((int)&self->field_0x160 + 4) || (iVar1 != *(int *)&self->field_0x168)))) {
    bVar4 = UIBase_IsHighContrastOn();
    bVar5 = UIBase_IsForegroundWindowColorDarker();
    if ((bVar4 == (bool)*(char *)((int)&self->field_0x168 + 4)) &&
       (bVar5 == (bool)*(char *)((int)&self->field_0x168 + 5))) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    *(bool *)((int)&self->field_0x168 + 4) = bVar4;
    *(bool *)((int)&self->field_0x168 + 5) = bVar5;
    if (bVar3) {
      iVar1 = *(int *)&self->field_0x80;
      EVar2 = *(EImagePlacement *)&self->field_0x70;
      UIBase_ThemedImageResource_GetId((ThemedImageResource *)&self->field_0x160);
      pIVar6 = (Image *)GdipUtil_GdiplusBitmapFromResourceEx(extraout_ECX,unaff_ESI,unaff_EDI);
      SetImageInternal(self,pIVar6,EVar2,iVar1);
    }
  }
  return;
}

// ==========================================================================
// SetToolTip
// Address: 100737dd   Size: 69 bytes
// Mangled: ?SetToolTip@ButtonEx@UIControls@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall UIControls_ButtonEx_SetToolTip(unsigned short const *) */

void __thiscall UIControls_ButtonEx_SetToolTip(ButtonEx *self,ushort *param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094869;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Base_String_operator((String *)((int)&self->field_0x80 + 4),param_1);
  FUN_1007382b();
  return;
}

// ==========================================================================
// PaintClient
// Address: 10073867   Size: 245 bytes
// Mangled: ?PaintClient@ButtonEx@UIControls@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@1@Z
// ==========================================================================
/* public: void __thiscall UIControls_ButtonEx_PaintClient(class Graphics *,struct
   tagRECT const &,struct tagRECT const &) */

void __thiscall
UIControls_ButtonEx_PaintClient
          (ButtonEx *self,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  code *pcVar1;
  ulong uVar2;
  int *piVar3;
  Graphics *pGVar4;
  ulong uVar5;
  tagRECT *ptVar6;
  uint uStack_58;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009488c;
  local_10 = ExceptionList;
  uStack_58 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_58;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c = uStack_58;
  uVar2 = GetPaintFlags(self);
  pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x14);
  pGVar4 = param_1;
  uVar5 = uVar2;
  ptVar6 = param_2;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar2);
  (*pcVar1)(pGVar4,uVar5,ptVar6);
  pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x18);
  pGVar4 = param_1;
  uVar5 = uVar2;
  ptVar6 = param_2;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar2);
  (*pcVar1)(pGVar4,uVar5,ptVar6);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x20);
  piVar3 = &local_3c;
  pGVar4 = param_1;
  uVar5 = uVar2;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar2);
  (*pcVar1)(pGVar4,uVar5,piVar3);
  local_2c = param_2->left + local_3c;
  local_28 = param_2->top + local_38;
  local_24 = param_2->right - local_34;
  local_20 = param_2->bottom - local_30;
  pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x1c);
  piVar3 = &local_2c;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar2);
  (*pcVar1)(param_1,uVar2,piVar3);
  ExceptionList = local_10;
  __security_check_cookie(local_1c ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// Measure
// Address: 1007396d   Size: 80 bytes
// Mangled: ?Measure@ButtonEx@UIControls@@QAEXABVGraphics@Gdiplus@@AAUtagSIZE@@@Z
// ==========================================================================
/* public: void __thiscall UIControls_ButtonEx_Measure(class Graphics const &,struct
   tagSIZE &) */

void __thiscall UIControls_ButtonEx_Measure(ButtonEx *self,Graphics *param_1,tagSIZE *param_2)

{
  uint uStack_2c;
  String local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100948c6;
  local_10 = ExceptionList;
  uStack_2c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_2c;
  ExceptionList = &local_10;
  Base_String_String(local_18);
  local_8 = 1;
  ATL_CWindow_GetWindowTextW
            ((CWindow *)(self->pad_0x0 + 4),(CSimpleStringT_unsigned_short_0 *)local_18);
  FUN_100739c6();
  return;
}

// ==========================================================================
// UIControls__ButtonEx__MeasureWithText
// Address: 100739f7   Size: 195 bytes
// Mangled: ?MeasureWithText@ButtonEx@UIControls@@QAEXABVGraphics@Gdiplus@@PBGAAUtagSIZE@@@Z
// ==========================================================================
/* public: void __thiscall UIControls_ButtonEx_MeasureWithText(class Graphics const
   &,unsigned short const *,struct tagSIZE &) */

void __thiscall
UIControls_ButtonEx_MeasureWithText
          (ButtonEx *self,Graphics *param_1,ushort *param_2,tagSIZE *param_3)

{
  code *pcVar1;
  ulong uVar2;
  int *piVar3;
  Graphics *pGVar4;
  ulong uVar5;
  tagSIZE *ptVar6;
  uint uStack_54;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100948e9;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_8 = 0;
  param_3->cx = 0;
  param_3->cy = 0;
  local_18 = uStack_54;
  uVar2 = GetPaintFlags(self);
  pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x24);
  pGVar4 = param_1;
  uVar5 = uVar2;
  ptVar6 = param_3;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar2);
  (*pcVar1)(pGVar4,uVar5,param_2,ptVar6);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x20);
  piVar3 = &local_28;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,uVar2);
  (*pcVar1)(param_1,uVar2,piVar3);
  param_3->cx = param_3->cx + local_20 + local_28;
  param_3->cy = param_3->cy + local_1c + local_24;
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// GetFont
// Address: 10073ad4   Size: 150 bytes
// Mangled: ?GetFont@ButtonEx@UIControls@@QAEPAVFont@Gdiplus@@XZ
// ==========================================================================
/* public: class Font * __thiscall UIControls_ButtonEx_GetFont(void) */

Font * __thiscall UIControls_ButtonEx_GetFont(ButtonEx *self)

{
  Ptr_Gdiplus_Font *this_00;
  HFONT__ *pHVar1;
  Font *pFVar2;
  HDC local_14;
  HWND local_10;
  Font *local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)&self->field_0x78 != 0) {
    this_00 = (Ptr_Gdiplus_Font *)((int)&self->field_0x78 + 4);
    if (*(Font **)this_00 != (Font *)0x0) {
      return *(Font **)this_00;
    }
    local_c = (Font *)GdipAlloc(8);
    if (local_c == (Font *)0x0) {
      pFVar2 = (Font *)0x0;
    }
    else {
      local_10 = *(HWND *)(self->pad_0x0 + 4);
      pHVar1 = *(HFONT__ **)&self->field_0x78;
      local_14 = GetDC(local_10);
      local_8 = 1;
      pFVar2 = (Font *)Gdiplus_Font_Font(local_c,local_14,pHVar1);
    }
    Base__Ptr_Gdiplus_Font__Attach(this_00,pFVar2);
    if ((local_8 & 1) != 0) {
      WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_14);
    }
    if ((*(int *)this_00 != 0) && (*(int *)(*(int *)this_00 + 4) != 0)) {
      Base__Ptr_Gdiplus_Font__Release(this_00);
    }
    if (*(Font **)this_00 != (Font *)0x0) {
      return *(Font **)this_00;
    }
    *(undefined4 *)&self->field_0x78 = 0;
  }
  pFVar2 = GdipUtil_SmartFontCacheEntry_GetFont
                     ((SmartFontCacheEntry *)((int)&self->field_0x70 + 4));
  return pFVar2;
}

// ==========================================================================
// UIControls__ButtonEx__Accessible_GetState
// Address: 10073b70   Size: 54 bytes
// Mangled: ?Accessible_GetState@ButtonEx@UIControls@@QAEJXZ
// ==========================================================================
/* public: long __thiscall UIControls_ButtonEx_Accessible_GetState(void) */

long __thiscall UIControls_ButtonEx_Accessible_GetState(ButtonEx *self)

{
  ulong uVar1;
  uint uVar2;
  HWND__ *unaff_EDI;
  
  uVar1 = GetPaintFlags(self);
  uVar2 = UIBase_Acc_GetStateForWindow(unaff_EDI);
  return uVar2 | (uVar1 >> 5 & 0x10 | uVar1 & 0x100) >> 1 | (uVar1 & 0x10) << 4;
}

// ==========================================================================
// UIControls__ButtonEx__Accessible_GetName
// Address: 10073bb0   Size: 229 bytes
// Mangled: ?Accessible_GetName@ButtonEx@UIControls@@QAEJAAPAG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall UIControls_ButtonEx_Accessible_GetName(unsigned short * &) */

long __thiscall UIControls_ButtonEx_Accessible_GetName(ButtonEx *self,ushort **param_1)

{
  BOOL BVar1;
  CStringData *pCVar2;
  int iVar3;
  int iVar4;
  BSTR pOVar5;
  ushort extraout_CX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  ButtonEx *pBVar6;
  long lVar7;
  CStringData *in_stack_ffffffdc;
  ushort **in_stack_ffffffe0;
  ButtonEx *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10073bbc;
  pBVar6 = self;
  if (self == (ButtonEx *)0xffffffc4) {
    pBVar6 = (ButtonEx *)0x0;
  }
  local_14[0] = self;
  BVar1 = IsWindow(*(HWND *)(pBVar6->pad_0x0 + 4));
  if (BVar1 == 0) {
    lVar7 = -0x7fffbffb;
  }
  else {
    lVar7 = 0;
    UIBase_Acc_NotifyChildEvent((HWND__ *)in_stack_ffffffdc,in_stack_ffffffe0);
    if (*param_1 != (ushort *)0x0) {
      lVar7 = UIBase_Acc_NotifyChildEventRemoveMnemonic((ushort *)in_stack_ffffffdc);
    }
  }
  if (*param_1 == (ushort *)0x0) {
    if (*(int *)(*(int *)((int)&local_14[0]->field_0x80 + 4) + -0xc) == 0) {
      lVar7 = 1;
    }
    else {
      pCVar2 = ATL__CSimpleStringT_unsigned_short_0__CloneData(in_stack_ffffffdc);
      local_14[0] = (ButtonEx *)(pCVar2 + 0x10);
      local_8 = 0;
      iVar4 = extraout_ECX;
      while (((iVar4 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                               *)local_14,0x28,iVar4), -1 < iVar4 &&
              (iVar3 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                               *)local_14,0x29,extraout_ECX_01), -1 < iVar3)) && (iVar4 < iVar3))) {
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Delete((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)local_14,iVar4,(iVar3 - iVar4) + 1);
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Trim((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)local_14,extraout_CX);
        iVar4 = extraout_ECX_00;
      }
      pOVar5 = SysAllocString((OLECHAR *)local_14[0]);
      *param_1 = (ushort *)pOVar5;
      ATL_CStringData_Release((CStringData *)((int)local_14[0] + -0x10));
      lVar7 = -0x7ff8fff2;
      if (pOVar5 != (BSTR)0x0) {
        lVar7 = 0;
      }
    }
  }
  return lVar7;
}

// ==========================================================================
// UIControls__ButtonEx__Accessible_GetHelp
// Address: 10073ca0   Size: 79 bytes
// Mangled: ?Accessible_GetHelp@ButtonEx@UIControls@@QAEJAAPAG@Z
// ==========================================================================
/* public: long __thiscall UIControls_ButtonEx_Accessible_GetHelp(unsigned short * &) */

long __thiscall UIControls_ButtonEx_Accessible_GetHelp(ButtonEx *self,ushort **param_1)

{
  LRESULT LVar1;
  BSTR pOVar2;
  long lVar3;
  
  if ((*(int *)(*(int *)((int)&self->field_0x80 + 4) + -0xc) == 0) ||
     (LVar1 = SendMessageW(*(HWND *)(self->pad_0x0 + 4),0xe,0,0), LVar1 < 1)) {
    lVar3 = 1;
  }
  else {
    pOVar2 = SysAllocString(*(OLECHAR **)((int)&self->field_0x80 + 4));
    lVar3 = -0x7ff8fff2;
    *param_1 = (ushort *)pOVar2;
    if (pOVar2 != (BSTR)0x0) {
      lVar3 = 0;
    }
  }
  return lVar3;
}

// ==========================================================================
// UIControls__ButtonEx__Accessible_GetDefaultAction
// Address: 10073d00   Size: 17 bytes
// Mangled: ?Accessible_GetDefaultAction@ButtonEx@UIControls@@QAEJAAPAG@Z
// ==========================================================================
/* public: long __thiscall UIControls_ButtonEx_Accessible_GetDefaultAction(unsigned short * &) */

long __thiscall UIControls_ButtonEx_Accessible_GetDefaultAction(ButtonEx *self,ushort **param_1)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  lVar1 = UIBase_Acc_GetStandardDefaultAction(unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Accessible_DoDefaultAction
// Address: 10073d17   Size: 64 bytes
// Mangled: ?Accessible_DoDefaultAction@ButtonEx@UIControls@@QAEJXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall UIControls_ButtonEx_Accessible_DoDefaultAction(void) */

long __thiscall UIControls_ButtonEx_Accessible_DoDefaultAction(ButtonEx *self)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  ItemData *in_stack_ffffffcc;
  uint in_stack_ffffffd0;
  
  uVar2 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-0x10);
  if ((uVar2 & 8) != 0) {
    *(bool *)((int)&self->field_0x50 + 6) = *(char *)((int)&self->field_0x50 + 6) == '\0';
  }
  pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x10);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(in_stack_ffffffcc,in_stack_ffffffd0);
  (*pcVar1)();
  lVar3 = FUN_10073d6f();
  return lVar3;
}

// ==========================================================================
// OnCreate
// Address: 10073d80   Size: 133 bytes
// Mangled: ?OnCreate@ButtonEx@UIControls@@IAEJIIJAAH@Z
// ==========================================================================
/* protected: long __thiscall UIControls_ButtonEx_OnCreate(unsigned int,unsigned int,long,int &)
    */

long __thiscall__UIControls_ButtonEx_OnCreate(ButtonEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  uint uVar1;
  HWND__ *hWnd;
  LRESULT LVar2;
  ushort *unaff_ESI;
  HWND__ *unaff_EDI;
  
  UIBase_DisableIme(unaff_EDI);
  uVar1 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-0x14);
  if ((uVar1 & 0x400000) != 0) {
    *(undefined1 *)&self->field_0x90 = 1;
  }
  hWnd = UIBase_CreateTooltip((HWND__ *)&DAT_00000011,0,0xffffffff,(uint)unaff_EDI,unaff_ESI);
  *(HWND__ **)((int)&self->field_0x58 + 4) = hWnd;
  LVar2 = SendMessageW(hWnd,0x415,3,0);
  if (LVar2 < 1000) {
    SendMessageW(*(HWND *)((int)&self->field_0x58 + 4),0x403,3,1000);
  }
  uVar1 = SendMessageW(*(HWND *)(self->pad_0x0 + 4),0x129,0,0);
  *(byte *)((int)&self->field_0x50 + 7) = ~(byte)(uVar1 >> 1) & 1;
  return 0;
}

// ==========================================================================
// OnPaint
// Address: 10073e0b   Size: 130 bytes
// Mangled: ?OnPaint@ButtonEx@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_ButtonEx_OnPaint(unsigned int,unsigned int,long,int &) */

long __thiscall__UIControls_ButtonEx_OnPaint(ButtonEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  long lVar1;
  uint in_stack_ffffff90;
  uint in_stack_ffffff94;
  long in_stack_ffffff98;
  int *in_stack_ffffff9c;
  undefined1 auStack_5c [4];
  HDC local_58;
  HWND local_54;
  tagPAINTSTRUCT local_50;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_5c;
  if ((*(int *)(self->pad_0xd8 + 0x24) == 0) || (*(int *)&self->field_0x138 == 0)) {
    UIBase__BufferedPainterHelper_UIControls_ButtonEx__OnPaint
              ((BufferedPainterHelper_UIControls_ButtonEx *)&self->field_0x40,in_stack_ffffff90,
               in_stack_ffffff94,in_stack_ffffff98,in_stack_ffffff9c);
  }
  else {
    local_54 = *(HWND *)(self->pad_0x0 + 4);
    local_58 = (HDC)0x0;
    local_58 = BeginPaint(local_54,&local_50);
    UIBase_FadeAnimateContext_DrawLastBlended
              ((FadeAnimateContext *)((int)&self->field_0x88 + 4),local_58);
    EndPaint(local_54,&local_50);
  }
  lVar1 = __security_check_cookie(local_c ^ (uint)auStack_5c);
  return lVar1;
}

// ==========================================================================
// OnLButtonUp
// Address: 10073e93   Size: 143 bytes
// Mangled: ?OnLButtonUp@ButtonEx@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_ButtonEx_OnLButtonUp(unsigned int,unsigned int,long,int &)
    */

long __thiscall
UIControls_ButtonEx_OnLButtonUp
          (ButtonEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  POINT pt;
  ButtonEx *this_00;
  HWND pHVar1;
  BOOL BVar2;
  long lVar3;
  undefined1 auStack_24 [4];
  ButtonEx *local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_24;
  local_20 = self;
  pHVar1 = GetCapture();
  if (*(HWND *)(self->pad_0x0 + 4) == pHVar1) {
    ReleaseCapture();
    SetPushedState(self,false);
    this_00 = local_20;
    local_1c.left = 0;
    local_1c.top = 0;
    local_1c.right = 0;
    local_1c.bottom = 0;
    GetClientRect(*(HWND *)(local_20->pad_0x0 + 4),&local_1c);
    pt.y = (int)(short)((uint)param_3 >> 0x10);
    pt.x = (int)(short)param_3;
    BVar2 = PtInRect(&local_1c,pt);
    if (BVar2 != 0) {
      Accessible_DoDefaultAction(this_00);
    }
  }
  lVar3 = __security_check_cookie(local_c ^ (uint)auStack_24);
  return lVar3;
}

// ==========================================================================
// OnMouseMove
// Address: 10073f28   Size: 118 bytes
// Mangled: ?OnMouseMove@ButtonEx@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_ButtonEx_OnMouseMove(unsigned int,unsigned int,long,int &)
    */

long __thiscall
UIControls_ButtonEx_OnMouseMove
          (ButtonEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  POINT pt;
  BOOL BVar1;
  long lVar2;
  undefined1 auStack_24 [4];
  ButtonEx *local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_24;
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  local_20 = self;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_1c);
  pt.y = (int)(short)((uint)param_3 >> 0x10);
  pt.x = (int)(short)param_3;
  BVar1 = PtInRect(&local_1c,pt);
  SetHotState(local_20,BVar1 != 0);
  lVar2 = __security_check_cookie(local_c ^ (uint)auStack_24);
  return lVar2;
}

// ==========================================================================
// OnCancelMode
// Address: 10073fa4   Size: 118 bytes
// Mangled: ?OnCancelMode@ButtonEx@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_ButtonEx_OnCancelMode(unsigned int,unsigned int,long,int &)
    */

long __thiscall
UIControls_ButtonEx_OnCancelMode
          (ButtonEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  HWND pHVar1;
  uint uVar2;
  HWND pHVar3;
  
  pHVar3 = *(HWND *)(self->pad_0x0 + 4);
  pHVar1 = GetFocus();
  if (pHVar1 == pHVar3) {
    pHVar1 = GetAncestor(pHVar3,2);
    pHVar3 = *(HWND *)(self->pad_0x0 + 4);
    do {
      pHVar3 = GetAncestor(pHVar3,1);
      if (pHVar3 == (HWND)0x0) goto LAB_1007400c;
      if (pHVar3 == pHVar1) goto LAB_10073ff8;
      uVar2 = GetWindowLongW(pHVar3,-0x14);
    } while ((uVar2 & 0x10000) != 0);
    pHVar1 = (HWND)0x0;
    if (pHVar3 != (HWND)0x0) {
LAB_10073ff8:
      pHVar3 = GetNextDlgTabItem(pHVar1,*(HWND *)(self->pad_0x0 + 4),0);
      SetFocus(pHVar3);
    }
  }
LAB_1007400c:
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// OnTimer
// Address: 10074020   Size: 123 bytes
// Mangled: ?OnTimer@ButtonEx@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_ButtonEx_OnTimer(unsigned int,unsigned int,long,int &) */

long __thiscall__UIControls_ButtonEx_OnTimer(ButtonEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  DWORD DVar1;
  uint uVar2;
  uint uVar3;
  ButtonEx *local_c;
  ButtonEx *local_8;
  
  if (param_2 == 1) {
    local_c = self;
    local_8 = self;
    DVar1 = GetTickCount();
    uVar3 = DVar1 - *(int *)&self->field_0x148;
    uVar2 = 100;
    if (*(char *)((int)&self->field_0x50 + 4) == '\0') {
      uVar2 = 200;
    }
    if (uVar3 < uVar2) {
      local_8 = *(ButtonEx **)(self->pad_0x0 + 4);
      local_c = (ButtonEx *)GetDC((HWND)local_8);
      UIBase_FadeAnimateContext_DrawFrame
                ((FadeAnimateContext *)((int)&self->field_0x88 + 4),(HDC__ *)local_c,
                 (uVar3 * 0x100) / uVar2);
      WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_c);
    }
    else {
      KillAnimation(self);
    }
  }
  else {
    *param_4 = 0;
  }
  return 0;
}

// ==========================================================================
// UIControls__ButtonEx__DoDefaultAction
// Address: 100740b0   Size: 10 bytes
// Mangled: ?DoDefaultAction@ButtonEx@UIControls@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall UIControls_ButtonEx_DoDefaultAction(void) */

void __thiscall UIControls_ButtonEx_DoDefaultAction(ButtonEx *self)

{
  CommandNotifyParent(self,0,false);
  return;
}

// ==========================================================================
// GetPaintFlags
// Address: 100740c0   Size: 312 bytes
// Mangled: ?GetPaintFlags@ButtonEx@UIControls@@IAEKXZ
// ==========================================================================
/* protected: unsigned long __thiscall UIControls_ButtonEx_GetPaintFlags(void) */

ulong __thiscall UIControls_ButtonEx_GetPaintFlags(ButtonEx *self)

{
  bool bVar1;
  uint uVar2;
  HWND pHVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar2 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-0x10);
  local_8 = 0;
  if ((*(int *)&self->field_0x60 == 0) ||
     ((*(int *)&self->field_0x60 == 2 && (*(char *)((int)&self->field_0x50 + 4) != '\0')))) {
    local_10 = 0x1000;
  }
  else {
    local_10 = 0;
  }
  if (*(char *)((int)&self->field_0x50 + 5) != '\0') {
    pHVar3 = GetCapture();
    if ((*(HWND *)(self->pad_0x0 + 4) != pHVar3) || (*(char *)((int)&self->field_0x50 + 4) != '\0'))
    {
      local_c = 0x200;
      goto LAB_1007411f;
    }
  }
  local_c = 0;
LAB_1007411f:
  if ((((uVar2 & 8) != 0) && (*(char *)((int)&self->field_0x50 + 6) != '\0')) &&
     (*(char *)((int)&self->field_0x50 + 5) == '\0')) {
    local_8 = 0x400;
  }
  BVar4 = IsWindowEnabled(*(HWND *)(self->pad_0x0 + 4));
  bVar1 = UIBase_ShowFocusSetter_GetShowFocus((ShowFocusSetter *)((int)&self->field_0x20 + 4));
  uVar8 = 0;
  if (*(char *)((int)&self->field_0x50 + 7) != '\0') {
    uVar8 = 0x800;
  }
  uVar5 = 0;
  if (*(char *)((int)&self->field_0x50 + 4) != '\0') {
    uVar5 = 0x100;
  }
  uVar6 = 0;
  if (*(int *)&self->field_0x60 == 1) {
    uVar6 = 0x40;
  }
  uVar7 = uVar2 & 0x300;
  uVar9 = uVar8 | uVar5 | uVar6 | -(uint)(BVar4 != 0) & 0x20 | (uVar2 & 1) << 4 | (uint)bVar1 << 7 |
          local_8 | local_c | local_10;
  if (uVar7 == 0x100) {
    uVar9 = uVar9 | 1;
  }
  else if (uVar7 == 0x200) {
    uVar9 = uVar9 | 2;
  }
  else if (uVar7 == 0x300) {
    uVar9 = uVar9 | 3;
  }
  uVar2 = uVar2 & 0xc00;
  if (uVar2 == 0x400) {
    uVar9 = uVar9 | 4;
  }
  else if (uVar2 == 0x800) {
    uVar9 = uVar9 | 8;
  }
  else if (uVar2 == 0xc00) {
    uVar9 = uVar9 | 0xc;
  }
  return uVar9;
}

// ==========================================================================
// PaintBackground
// Address: 10074200   Size: 23 bytes
// Mangled: ?PaintBackground@ButtonEx@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_ButtonEx_PaintBackground(class Graphics
   &,unsigned long,struct tagRECT const &) */

void __thiscall
UIControls_ButtonEx_PaintBackground
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  Graphics *unaff_EBP;
  tagRECT *unaff_retaddr;
  
  UIBase_PaintParentBkgnd((HWND__ *)param_3,unaff_EBP,unaff_retaddr);
  return;
}

// ==========================================================================
// GetAdornmentFillColors
// Address: 1007421d   Size: 223 bytes
// Mangled: ?GetAdornmentFillColors@ButtonEx@UIControls@@QAEXKAAK00@Z
// ==========================================================================
/* public: void __thiscall UIControls_ButtonEx_GetAdornmentFillColors(unsigned long,unsigned long
   &,unsigned long &,unsigned long &) */

void __thiscall
UIControls_ButtonEx_GetAdornmentFillColors
          (ButtonEx *self,ulong param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  uchar unaff_BL;
  int unaff_EDI;
  
  if ((param_1 & 0x20) == 0) {
    uVar2 = GdipUtil_GetSysGdiplusColor(unaff_EDI,unaff_BL);
    *param_2 = uVar2;
    uVar2 = GdipUtil_GetSysGdiplusColor(unaff_EDI,unaff_BL);
    *param_3 = uVar2;
    *param_4 = uVar2;
  }
  else {
    uVar2 = GdipUtil_GetSysGdiplusColor(unaff_EDI,unaff_BL);
    *param_4 = uVar2;
    if ((param_1 & 0x400) == 0) {
      bVar1 = UIBase_IsHighContrastOn();
      if (bVar1) {
        uVar2 = *param_4;
      }
      else {
        uVar2 = GdipUtil_GetSysGdiplusColor(unaff_EDI,unaff_BL);
      }
      *param_3 = uVar2;
    }
    else {
      uVar2 = GdipUtil_GetSysGdiplusColor(unaff_EDI,unaff_BL);
      *param_3 = uVar2;
      bVar1 = UIBase_IsHighContrastOn();
      if (bVar1) {
        uVar3 = (*param_3 >> 1 & 0x7f807f80) + (*param_4 >> 1 & 0x7f807f80);
        uVar3 = ((*param_4 & 0xff00ff) + (*param_3 & 0xff00ff) >> 1 ^ uVar3) & 0xff00ff ^ uVar3;
        *param_4 = uVar3;
        *param_3 = uVar3;
      }
    }
    uVar2 = GdipUtil_GetSysGdiplusColor(unaff_EDI,unaff_BL);
    *param_2 = uVar2;
    if ((param_1 & 0x200) != 0) {
      uVar2 = *param_3;
      *param_3 = *param_4;
      *param_4 = uVar2;
    }
  }
  return;
}

// ==========================================================================
// PaintAdornment
// Address: 10074310   Size: 77 bytes
// Mangled: ?PaintAdornment@ButtonEx@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_ButtonEx_PaintAdornment(class Graphics
   &,unsigned long,struct tagRECT const &) */

void __thiscall
UIControls_ButtonEx_PaintAdornment
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  ButtonEx *this_00;
  ulong uVar2;
  ulong local_8;
  
  uVar2 = 0;
  local_8 = 0;
  GetAdornmentFillColors
            (self,param_2,(ulong *)((int)register0x00000010 + -0x10),
             (ulong *)((int)register0x00000010 + -0xc),&local_8);
  uVar1 = GdipUtil_GetSysGdiplusColor(uVar2,'\0');
  PaintAdornment(this_00,param_1,param_2,param_3,uVar2,0,local_8,uVar1);
  return;
}

// ==========================================================================
// PaintContent
// Address: 10074370   Size: 53 bytes
// Mangled: ?PaintContent@ButtonEx@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_ButtonEx_PaintContent(class Graphics
   &,unsigned long,struct tagRECT const &) */

void __thiscall__UIControls_ButtonEx_PaintContent(ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  uchar unaff_BP;
  int unaff_ESI;
  
  uVar1 = GdipUtil_GetSysGdiplusColor(unaff_ESI,unaff_BP);
  PaintContent(self,param_1,param_2,param_3,uVar1);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__MeasureAdornment
// Address: 100743b0   Size: 65 bytes
// Mangled: ?MeasureAdornment@ButtonEx@UIControls@@MBEXABVGraphics@Gdiplus@@KAAUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_ButtonEx_MeasureAdornment(class Graphics
   const &,unsigned long,struct tagRECT &)const  */

void __thiscall
UIControls_ButtonEx_MeasureAdornment
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  int iVar1;
  int xRight;
  
  iVar1 = 4;
  if ((param_2 & 0x40) != 0) {
    iVar1 = 1;
  }
  xRight = iVar1 + 1;
  if ((param_2 & 0x200) != 0) {
    xRight = iVar1;
  }
  iVar1 = ((param_2 & 0x200) != 0) + 1 + iVar1;
  SetRect(param_3,iVar1,iVar1,xRight,xRight);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__MeasureContent
// Address: 10074400   Size: 563 bytes
// Mangled: ?MeasureContent@ButtonEx@UIControls@@MAEXABVGraphics@Gdiplus@@KPBGAAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: virtual void __thiscall UIControls_ButtonEx_MeasureContent(class Graphics
   const &,unsigned long,unsigned short const *,struct tagSIZE &) */

void __thiscall
UIControls_ButtonEx_MeasureContent
          (ButtonEx *self,Graphics *param_1,ulong param_2,ushort *param_3,tagSIZE *param_4)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  Font *pFVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  tagSIZE tVar11;
  int local_48;
  int local_44;
  double local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  UpdateImage(self);
  if ((param_3 == (ushort *)0x0) || (*param_3 == 0)) {
    LVar3 = *(LONG *)((int)&self->field_0x68 + 4);
    param_4->cx = *(LONG *)&self->field_0x68;
    param_4->cy = LVar3;
    return;
  }
  piVar1 = (int *)((int)&self->field_0x150 + 4);
  local_38 = 0;
  local_30 = 0;
  if ((*piVar1 < 1) || (*(int *)&self->field_0x158 < 1)) {
    local_44 = 0;
    local_48 = 0;
LAB_100744e9:
    puVar7 = (undefined4 *)((int)&self->field_0x148 + 4);
    pFVar4 = GetFont(self);
    local_40 = (double)CONCAT44(GhidraSub(&(local_40), 4, 4),pFVar4);
    if ((pFVar4 == (Font *)0x0) || (*param_3 == 0)) goto LAB_1007447e;
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = &DAT_100a5820;
      _DAT_100a5824 = GdipStringFormatGetGenericTypographic();
      pFVar4 = GhidraSub(&(local_40), 0, 4);
    }
    local_14 = 0;
    local_18 = 0;
    local_1c = 0.0;
    local_20 = 0.0;
    local_24 = 0;
    local_28 = 0;
    local_10 = (float)local_48;
    local_c = (float)local_44;
    if (puVar7 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *puVar7;
    }
    iVar6 = GdipMeasureString(*(undefined4 *)param_1,param_3,0xffffffff,*(undefined4 *)pFVar4,
                              &local_18,uVar5,&local_28,0,0);
    if (iVar6 != 0) {
      *(int *)(param_1 + 4) = iVar6;
      goto LAB_1007447e;
    }
    fVar10 = local_20;
    if (local_20 <= 0.0) {
      fVar10 = 0.0;
    }
    local_40 = (double)fVar10;
    fVar9 = (float10)ceil();
    local_40 = (double)fVar9;
    iVar6 = (int)fVar9;
    if (local_1c <= 0.0) goto LAB_10074482;
    iVar8 = (int)(local_1c + 1.0);
  }
  else {
    tVar11 = GetMaximumTextSize(self,(Graphics *)&local_40,(ulong)param_1,(tagSIZE *)param_2,
                                SUB41(piVar1,0));
    local_48 = *(int *)tVar11.cx;
    local_44 = ((int *)tVar11.cx)[1];
    if ((0 < local_48) && (0 < local_44)) goto LAB_100744e9;
LAB_1007447e:
    iVar6 = (int)local_38;
LAB_10074482:
    iVar8 = GhidraSub(&(local_38), 4, 4);
  }
  UpdateImage(self);
  if (*(int *)((int)&self->field_0x60 + 4) == 0) {
    param_4->cx = iVar6;
    param_4->cy = iVar8;
    return;
  }
  iVar2 = *(int *)&self->field_0x70;
  if (iVar2 == 1) {
LAB_100745f6:
    param_4->cx = *(int *)&self->field_0x80 + *(int *)&self->field_0x68 + iVar6;
    if (iVar8 < *(int *)((int)&self->field_0x68 + 4)) {
      iVar8 = *(int *)((int)&self->field_0x68 + 4);
    }
    param_4->cy = iVar8;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 == 3) goto LAB_100745f6;
      if (iVar2 != 4) {
        return;
      }
    }
    param_4->cy = *(int *)&self->field_0x80 + *(int *)((int)&self->field_0x68 + 4) + iVar8;
    if (iVar6 < *(int *)&self->field_0x68) {
      iVar6 = *(int *)&self->field_0x68;
    }
    param_4->cx = iVar6;
  }
  return;
}

// ==========================================================================
// PaintAdornment
// Address: 10074639   Size: 831 bytes
// Mangled: ?PaintAdornment@ButtonEx@UIControls@@IAEXAAVGraphics@Gdiplus@@KABUtagRECT@@KKKK@Z
// ==========================================================================
/* protected: void __thiscall UIControls_ButtonEx_PaintAdornment(class Graphics
   &,unsigned long,struct tagRECT const &,unsigned long,unsigned long,unsigned long,unsigned long)
    */

void __thiscall
UIControls_ButtonEx_PaintAdornment
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3,ulong param_4,
          ulong param_5,ulong param_6,ulong param_7)

{
  undefined4 *puVar1;
  int iVar2;
  Graphics *pGVar3;
  ulong unaff_ESI;
  ulong unaff_EDI;
  undefined4 local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  ulong local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  SolidBrush local_18;
  
  if ((param_2 & 0x1000) == 0) {
LAB_10074906:
    if ((param_2 & 0x80) != 0) {
      GhidraSub(&(local_18), 4, 4) = param_3->top;
      GhidraSub(&(local_18), 0, 4) = param_3->left;
      GhidraSub(&(local_18), 8, 4) = param_3->right - GhidraSub(&(local_18), 0, 4);
      GhidraSub(&(local_18), 12, 4) = param_3->bottom - param_3->top;
      if ((param_2 & 0x40) == 0) {
        GhidraSub(&(local_18), 0, 4) = GhidraSub(&(local_18), 0, 4) + 3;
        GhidraSub(&(local_18), 4, 4) = param_3->top + 3;
        GhidraSub(&(local_18), 8, 4) = (int)local_18.field_0x8 + -6;
        GhidraSub(&(local_18), 12, 4) = GhidraSub(&(local_18), 12, 4) + -6;
      }
      pGVar3 = (Graphics *)GdipUtil_GetSysGdiplusColor(unaff_EDI,(uchar)unaff_ESI);
      GdipUtil_DrawFocusRect(pGVar3,(Rect *)((uint)pGVar3 & 0xffffff),unaff_EDI,unaff_ESI);
    }
  }
  else {
    GdipUtil_RoundRectPath_RoundRectPath((RoundRectPath *)&local_30,param_3,3);
    iVar2 = local_2c;
    local_2c = 0;
    if (iVar2 == 0) {
      if (param_5 == param_6) {
        local_38 = param_5;
        Gdiplus_SolidBrush_SolidBrush(&local_18,(Color *)&local_38);
        iVar2 = GdipFillPath(*(undefined4 *)param_1,GhidraSub(&(local_18), 4, 4),local_30);
        if (iVar2 != 0) {
          *(int *)(param_1 + 4) = iVar2;
        }
      }
      else {
        local_1c = (float)param_3->top;
        local_48 = 0;
        local_28 = (float)param_3->left;
        local_24 = (float)param_3->bottom;
        local_20 = local_28;
        GdipCreateLineBrush(&local_20,&local_28,param_5,param_6,0,&local_48);
        GdipSetLineSigmaBlend(local_48,0x3f800000,0x3f800000);
        iVar2 = GdipFillPath(*(undefined4 *)param_1,local_48,local_30);
        if (iVar2 != 0) {
          *(int *)(param_1 + 4) = iVar2;
        }
        local_40 = (undefined4 *)(param_3->top + 2);
        local_44 = (param_3->bottom - param_3->top) + -4;
        local_38 = param_5;
        Gdiplus_SolidBrush_SolidBrush(&local_18,(Color *)&local_38);
        iVar2 = GdipFillRectangleI(*(undefined4 *)param_1,GhidraSub(&(local_18), 4, 4),param_3->left + 1,
                                   local_40,1,local_44);
        if (iVar2 != 0) {
          *(int *)(param_1 + 4) = iVar2;
        }
        iVar2 = GdipFillRectangleI(*(undefined4 *)param_1,GhidraSub(&(local_18), 4, 4),param_3->right + -2
                                   ,local_40,1,local_44);
        if (iVar2 != 0) {
          *(int *)(param_1 + 4) = iVar2;
        }
        GdipDeleteBrush(GhidraSub(&(local_18), 4, 4));
        GhidraSub(&(local_18), 4, 4) = local_48;
      }
      GdipDeleteBrush(GhidraSub(&(local_18), 4, 4));
      if ((param_2 & 0x100) == 0) {
LAB_10074875:
        GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore
                  ((SetSmoothingModeAndRestore *)&local_40,param_1,4);
        local_38 = 0;
        iVar2 = GdipCreatePen1(param_4,0x3f800000,0,&local_38);
        local_34 = 0;
        if (iVar2 == 0) {
          iVar2 = GdipSetPenMode(local_38,1);
          if (iVar2 != 0) {
            local_34 = iVar2;
          }
          Gdiplus_Graphics_DrawPath(param_1,(Pen *)&local_38,(GraphicsPath *)&local_30);
          GdipDeletePen(local_38);
          iVar2 = GdipSetSmoothingMode(*local_40,local_3c);
          if (iVar2 != 0) {
            local_40[1] = iVar2;
          }
          GdipDeletePath(local_30);
          goto LAB_10074906;
        }
      }
      else {
        GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore
                  ((SetSmoothingModeAndRestore *)&local_40,param_1,4);
        local_38 = 0;
        iVar2 = GdipCreatePen1(param_7,0x40000000,0,&local_38);
        local_34 = 0;
        if (iVar2 == 0) {
          iVar2 = GdipSetPenMode(local_38,1);
          if (iVar2 != 0) {
            local_34 = iVar2;
          }
          Gdiplus_Graphics_DrawPath(param_1,(Pen *)&local_38,(GraphicsPath *)&local_30);
          GdipDeletePen(local_38);
          iVar2 = GdipSetSmoothingMode(*local_40,local_3c);
          if (iVar2 != 0) {
            local_40[1] = iVar2;
          }
          goto LAB_10074875;
        }
      }
      local_34 = 0;
      GdipDeletePen(local_38);
      puVar1 = local_40;
      iVar2 = GdipSetSmoothingMode(*local_40,local_3c);
      if (iVar2 != 0) {
        puVar1[1] = iVar2;
      }
    }
    GdipDeletePath(local_30);
  }
  return;
}

// ==========================================================================
// PaintContent
// Address: 1007497e   Size: 115 bytes
// Mangled: ?PaintContent@ButtonEx@UIControls@@IAEXAAVGraphics@Gdiplus@@KABUtagRECT@@K@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* protected: void __thiscall UIControls_ButtonEx_PaintContent(class Graphics &,unsigned
   long,struct tagRECT const &,unsigned long) */

void __thiscall
UIControls_ButtonEx_PaintContent
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3,ulong param_4)

{
  int iVar1;
  Brush *in_stack_ffffff7c;
  undefined1 local_38 [4];
  undefined4 local_34;
  ButtonEx *local_30;
  ButtonEx *local_2c;
  String local_28 [32];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x68;
  local_8 = 0x1007498a;
  local_30 = self;
  local_2c = self;
  iVar1 = GdipGetPageUnit(*(undefined4 *)param_1,local_38);
  if (iVar1 != 0) {
    *(int *)(param_1 + 4) = iVar1;
  }
  iVar1 = GdipSetPageUnit(*(undefined4 *)param_1,2);
  if (iVar1 != 0) {
    *(int *)(param_1 + 4) = iVar1;
  }
  local_8 = 0;
  UpdateImage(self);
  local_34 = *(undefined4 *)((int)&self->field_0x60 + 4);
  Base_String_String(local_28);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  ATL_CWindow_GetWindowTextW
            ((CWindow *)(self->pad_0x0 + 4),(CSimpleStringT_unsigned_short_0 *)local_28);
  FUN_10074a02(in_stack_ffffff7c);
  return;
}

// ==========================================================================
// SetHotState
// Address: 10074f57   Size: 185 bytes
// Mangled: ?SetHotState@ButtonEx@UIControls@@IAEX_N@Z
// ==========================================================================
/* protected: void __thiscall UIControls_ButtonEx_SetHotState(bool) */

void __thiscall UIControls_ButtonEx_SetHotState(ButtonEx *self,bool param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  BOOL BVar3;
  Bitmap *pBVar4;
  tagNMHDR *unaff_ESI;
  uint unaff_EDI;
  HWND__ local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char local_9;
  
  if ((bool)*(char *)((int)&self->field_0x50 + 4) == param_1) {
    return;
  }
  pBVar4 = (Bitmap *)0x0;
  puVar1 = (undefined4 *)(self->pad_0x0 + 4);
  if ((((*(char *)((int)&self->field_0x50 + 5) == '\0') &&
       (BVar3 = IsWindow((HWND)*puVar1), BVar3 != 0)) &&
      (bVar2 = AreStateTransitionAnimationsEnabled(self), bVar2)) &&
     ((*(int *)&self->field_0xc0 != 0 || (pBVar4 = CaptureClient(self), pBVar4 != (Bitmap *)0x0))))
  {
    local_9 = '\x01';
  }
  else {
    local_9 = '\0';
  }
  *(bool *)((int)&self->field_0x50 + 4) = param_1;
  iStack_14 = ((param_1 ^ 1) + 1) * 0x10;
  local_20.unused = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  UIBase_NotifyParent(&local_20,unaff_EDI,unaff_ESI);
  NotifyWinEvent(0x800a,(HWND)*puVar1,-4,0);
  if ((local_9 != '\0') && (bVar2 = MarkEndAnimate(self,pBVar4), bVar2)) {
    return;
  }
  InvalidateRect((HWND)*puVar1,(RECT *)0x0,0);
  return;
}

// ==========================================================================
// SetPushedState
// Address: 10075016   Size: 64 bytes
// Mangled: ?SetPushedState@ButtonEx@UIControls@@IAEX_N@Z
// ==========================================================================
/* protected: void __thiscall UIControls_ButtonEx_SetPushedState(bool) */

void __thiscall UIControls_ButtonEx_SetPushedState(ButtonEx *self,bool param_1)

{
  HWND hwnd;
  
  if (param_1 != (bool)*(char *)((int)&self->field_0x50 + 5)) {
    KillAnimation(self);
    hwnd = *(HWND *)(self->pad_0x0 + 4);
    *(bool *)((int)&self->field_0x50 + 5) = param_1;
    NotifyWinEvent(0x800a,hwnd,-4,0);
    InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// CommandNotifyParent
// Address: 1007505c   Size: 84 bytes
// Mangled: ?CommandNotifyParent@ButtonEx@UIControls@@AAEXG_N@Z
// ==========================================================================
/* private: void __thiscall UIControls_ButtonEx_CommandNotifyParent(unsigned short,bool) */

void __thiscall__UIControls_ButtonEx_CommandNotifyParent(ButtonEx *self,ushort param_1,bool param_2)

{
  LPARAM *pLVar1;
  uint uVar2;
  HWND hWnd;
  
  pLVar1 = (LPARAM *)(self->pad_0x0 + 4);
  if ((param_2) && (uVar2 = GetWindowLongW((HWND)*pLVar1,-0x10), (uVar2 & 0x4000) == 0)) {
    return;
  }
  uVar2 = GetWindowLongW((HWND)*pLVar1,-0xc);
  hWnd = GetParent((HWND)*pLVar1);
  SendMessageW(hWnd,0x111,(uint)param_1 << 0x10 | uVar2 & 0xffff,*pLVar1);
  return;
}

// ==========================================================================
// CaptureClient
// Address: 100750b6   Size: 222 bytes
// Mangled: ?CaptureClient@ButtonEx@UIControls@@AAEPAVBitmap@Gdiplus@@XZ
// ==========================================================================
/* private: class Bitmap * __thiscall UIControls_ButtonEx_CaptureClient(void) */

Bitmap * __thiscall UIControls_ButtonEx_CaptureClient(ButtonEx *self)

{
  int iVar1;
  BOOL BVar2;
  Bitmap *pBVar3;
  tagRECT *extraout_ECX;
  uint uStack_54;
  GdiException local_44 [16];
  Graphics local_34 [4];
  int local_30;
  Image *local_2c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_10094986;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_8 = 0;
  memset(auStack_7, 0, 3);
  local_18 = uStack_54;
  BVar2 = IsWindow(*(HWND *)(self->pad_0x0 + 4));
  if (BVar2 != 0) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_28);
    if ((0 < local_28.right) && (0 < local_28.bottom)) {
      local_2c = (Image *)GdipAlloc(0x10);
      if (local_2c == (Image *)0x0) {
        local_2c = (Image *)0x0;
      }
      else {
        local_2c = (Image *)Gdiplus_Bitmap_Bitmap
                                      ((Bitmap *)local_2c,local_28.right,local_28.bottom,0x26200a);
      }
      local_8 = 1;
      if (local_2c != (Image *)0x0) {
        Gdiplus_Graphics_Graphics(local_34,local_2c);
        iVar1 = local_30;
        _local_8 = CONCAT31(auStack_7,2);
        local_30 = 0;
        if (iVar1 != 0) {
          Base_GdiException_GdiException(local_44,iVar1);
                    /* WARNING: Subroutine does not return */
          __CxxThrowException_8(local_44,(ThrowInfo *)&__TI2_AVGdiException_Base__);
        }
        pBVar3 = (Bitmap *)FUN_10075179(extraout_ECX);
        return pBVar3;
      }
      Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_2c);
    }
  }
  ExceptionList = local_10;
  pBVar3 = (Bitmap *)__security_check_cookie(local_18 ^ (uint)(auStack_7 + 3));
  return pBVar3;
}

// ==========================================================================
// AreStateTransitionAnimationsEnabled
// Address: 100751e4   Size: 68 bytes
// Mangled: ?AreStateTransitionAnimationsEnabled@ButtonEx@UIControls@@ABE_NXZ
// ==========================================================================
/* private: bool __thiscall UIControls_ButtonEx_AreStateTransitionAnimationsEnabled(void)const  */

bool __thiscall UIControls_ButtonEx_AreStateTransitionAnimationsEnabled(ButtonEx *self)

{
  int iVar1;
  
  iVar1 = GetSystemMetrics(0x1000);
  if ((iVar1 == 0) && (s_eGlobalStateAnimEnable != 0)) {
    if (s_eGlobalStateAnimEnable == 1) {
      return *(int *)&self->field_0x88 != 0;
    }
    if (s_eGlobalStateAnimEnable == 2) {
      return *(int *)&self->field_0x88 == 1;
    }
  }
  return false;
}

// ==========================================================================
// MarkEndAnimate
// Address: 1007522e   Size: 186 bytes
// Mangled: ?MarkEndAnimate@ButtonEx@UIControls@@IAE_NPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* protected: bool __thiscall UIControls_ButtonEx_MarkEndAnimate(class Bitmap *) */

bool __thiscall UIControls_ButtonEx_MarkEndAnimate(ButtonEx *self,Bitmap *param_1)

{
  bool bVar1;
  BOOL BVar2;
  ButtonEx *pBVar3;
  DWORD DVar4;
  ButtonEx *local_c;
  Bitmap *local_8;
  
  local_8 = param_1;
  local_c = self;
  BVar2 = IsWindow(*(HWND *)(self->pad_0x0 + 4));
  if ((BVar2 != 0) && (bVar1 = AreStateTransitionAnimationsEnabled(self), bVar1)) {
    pBVar3 = (ButtonEx *)CaptureClient(self);
    local_c = pBVar3;
    if (pBVar3 != (ButtonEx *)0x0) {
      if (param_1 != (Bitmap *)0x0) {
        UIBase_FadeAnimateContext_SetFromBitmap
                  ((FadeAnimateContext *)((int)&self->field_0x88 + 4),param_1);
LAB_10075298:
        UIBase_FadeAnimateContext_SetToBitmap
                  ((FadeAnimateContext *)((int)&self->field_0x88 + 4),(Bitmap *)pBVar3);
        DVar4 = GetTickCount();
        *(DWORD *)&self->field_0x148 = DVar4;
        SetTimer(*(HWND *)(self->pad_0x0 + 4),1,0xf,(TIMERPROC)0x0);
        Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_c);
        Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_8);
        return true;
      }
      if (*(int *)&self->field_0xc0 != 0) {
        UIBase_FadeAnimateContext_MarkLastBlendedAsFrom
                  ((FadeAnimateContext *)((int)&self->field_0x88 + 4));
        goto LAB_10075298;
      }
    }
    Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_c);
  }
  Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_8);
  return false;
}

// ==========================================================================
// KillAnimation
// Address: 100752ee   Size: 45 bytes
// Mangled: ?KillAnimation@ButtonEx@UIControls@@AAEXXZ
// ==========================================================================
/* private: void __thiscall UIControls_ButtonEx_KillAnimation(void) */

void __thiscall UIControls_ButtonEx_KillAnimation(ButtonEx *self)

{
  BOOL BVar1;
  
  BVar1 = KillTimer(*(HWND *)(self->pad_0x0 + 4),1);
  if (BVar1 != 0) {
    InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
  }
  UIBase_FadeAnimateContext_Free((FadeAnimateContext *)((int)&self->field_0x88 + 4));
  return;
}

// ==========================================================================
// GetMaximumTextSize
// Address: 10075321   Size: 244 bytes
// Mangled: ?GetMaximumTextSize@ButtonEx@UIControls@@ABE?AUtagSIZE@@ABVGraphics@Gdiplus@@KABU3@_N@Z
// ==========================================================================
/* private: struct tagSIZE __thiscall UIControls_ButtonEx_GetMaximumTextSize(class
   Graphics const &,unsigned long,struct tagSIZE const &,bool)const  */

tagSIZE __thiscall
UIControls_ButtonEx_GetMaximumTextSize
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagSIZE *param_3,bool param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  tagSIZE tVar5;
  undefined3 in_stack_00000011;
  char in_stack_00000014;
  int *piVar6;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_100949b3;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar1 = *_param_4;
  iVar2 = _param_4[1];
  *(int *)param_1 = iVar1;
  *(int *)(param_1 + 4) = iVar2;
  local_18 = uVar4;
  if ((iVar1 < 1) || (iVar2 < 1)) goto LAB_100753f7;
  if (in_stack_00000014 != '\0') {
    local_28 = 0;
    piVar6 = &local_28;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    pcVar3 = *(code **)(*(int *)self->pad_0x0 + 0x20);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,(uint)param_3);
    (*pcVar3)(param_2,param_3,piVar6,uVar4);
    *(int *)param_1 = *(int *)param_1 - (local_20 + local_28);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - (local_1c + local_24);
  }
  UpdateImage(self);
  if (*(int *)((int)&self->field_0x60 + 4) == 0) goto LAB_100753f7;
  UpdateImage(self);
  iVar1 = *(int *)&self->field_0x70;
  if (iVar1 == 1) {
LAB_100753ec:
    *(int *)param_1 = *(int *)param_1 - (*(int *)&self->field_0x80 + *(int *)&self->field_0x68);
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) goto LAB_100753ec;
      if (iVar1 != 4) goto LAB_100753f7;
    }
    *(int *)(param_1 + 4) =
         *(int *)(param_1 + 4) - (*(int *)&self->field_0x80 + *(int *)((int)&self->field_0x68 + 4));
  }
LAB_100753f7:
  ExceptionList = local_10;
  tVar5 = (tagSIZE)__security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return tVar5;
}

// ==========================================================================
// UIControls__ButtonEx__ProcessWindowMessageGhidraQ_adjustor_36
// Address: 10075510   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@ButtonEx@UIControls@@WCE@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall UIControls_ButtonEx_ProcessWindowMessage_adjustor_36
   (struct HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls__ButtonEx__ProcessWindowMessage_adjustor_36__
          (ButtonEx *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((ButtonEx *)((int)&self[-1].field_0x148 + 4),param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return iVar1;
}

// ==========================================================================
// UIControls__ButtonEx__ProcessWindowMessageGhidraQ_adjustor_48
// Address: 10075520   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@ButtonEx@UIControls@@WDA@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall UIControls_ButtonEx_ProcessWindowMessage_adjustor_48
   (struct HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls__ButtonEx__ProcessWindowMessage_adjustor_48__
          (ButtonEx *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((ButtonEx *)self[-1].pad_0x140,param_1,param_2,param_3,param_4,param_5,param_6)
  ;
  return iVar1;
}

