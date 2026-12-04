// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::SplitButtonEx
#include "../compat.h"

// ==========================================================================
// UIControls::SplitButtonEx::ProcessWindowMessage
// Address: 1005c600   Size: 337 bytes
// Mangled: ?ProcessWindowMessage@SplitButtonEx@UIControls@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UIControls_SplitButtonEx_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls_SplitButtonEx_ProcessWindowMessage
          (SplitButtonEx *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  undefined8 *this_00;
  int iVar1;
  long lVar2;
  uint uVar3;
  uint extraout_ECX;
  uint in_stack_ffffffd8;
  uint in_stack_ffffffdc;
  long in_stack_ffffffe0;
  SplitButtonEx *local_c [2];
  
  if (param_6 != 0) {
    return 0;
  }
  this_00 = &self->field_0x30;
  *param_5 = 0;
  local_c[0] = self;
  if (param_2 == 0x200) {
    UIBase_WantWmMouseLeave_TrackMouseEventLeave((WantWmMouseLeave *)this_00);
    uVar3 = OnMouseMove(self,extraout_ECX,extraout_ECX,param_4,(int *)extraout_ECX);
    goto LAB_1005c696;
  }
  if (param_2 == 0x2a3) {
    *(undefined1 *)&self->field_0x38 = 0;
    *(undefined1 *)&self->field_0x190 = 0;
    *param_5 = 0;
LAB_1005c646:
    iVar1 = ButtonEx__ProcessWindowMessage
                      ((ButtonEx *)self,param_1,param_2,param_3,param_4,param_5,0);
    uVar3 = (uint)(iVar1 != 0);
  }
  else {
    if (param_2 == 1) {
      local_c[0] = (SplitButtonEx *)0x1;
      lVar2 = OnCreate(self,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,(int *)local_c);
LAB_1005c6bd:
      *param_5 = lVar2;
      if (local_c[0] == (SplitButtonEx *)0x0) goto LAB_1005c646;
    }
    else {
      if (param_2 != 0x202) {
        if (param_2 == 0x101) {
          local_c[0] = (SplitButtonEx *)0x1;
          lVar2 = OnKeyUp(self,(uint)this_00,param_3,(long)this_00,(int *)local_c);
        }
        else {
          if (param_2 != 0x100) {
            if (param_2 != 0x87) goto LAB_1005c646;
            uVar3 = ButtonEx__GetBaseDlgCode((ButtonEx *)self);
            if (((param_4 != 0) &&
                (((iVar1 = *(int *)(param_4 + 4), iVar1 == 0x100 || (iVar1 == 0x101)) ||
                 (iVar1 == 0x102)))) && (*(int *)(param_4 + 8) == 0x28)) {
              uVar3 = uVar3 | 4;
            }
            goto LAB_1005c696;
          }
          local_c[0] = (SplitButtonEx *)0x1;
          lVar2 = OnKeyDown(self,(uint)this_00,param_3,(long)this_00,(int *)local_c);
        }
        goto LAB_1005c6bd;
      }
      uVar3 = OnLButtonUp(self,(uint)this_00,(uint)this_00,param_4,(int *)this_00);
LAB_1005c696:
      *param_5 = uVar3;
    }
    uVar3 = 1;
  }
  return uVar3;
}

// ==========================================================================
// UIControls::SplitButtonEx::SplitButtonEx
// Address: 1006ee49   Size: 206 bytes
// Mangled: ??0SplitButtonEx@UIControls@@QAE@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __thiscall UIControls_SplitButtonEx_SplitButtonEx(void) */

SplitButtonEx * __thiscall UIControls_SplitButtonEx_SplitButtonEx(SplitButtonEx *self)

{
  undefined8 *puVar1;
  StringFormat *this_00;
  undefined4 uVar2;
  int iVar3;
  
  ButtonEx__ButtonEx((ButtonEx *)self);
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined**)((undefined **)&GhidraVftable_vftable_for_UIBase_ShowFocusSetter);
  *(undefined ***)&self->field_0x30 = (undefined**)((undefined **)&GhidraVftable_vftable_for_UIBase_WantWmMouseLeave);
  *(undefined4 *)&self->field_0x180 = 3;
  *(undefined4 *)((int)&self->field_0x180 + 4) = 3;
  *(undefined4 *)&self->field_0x188 = 0;
  *(undefined4 *)((int)&self->field_0x188 + 4) = 3;
  *(undefined2 *)&self->field_0x190 = 0;
  _DAT_10090b78 = GdipStringFormatGetGenericTypographic(&DAT_10090b74);
  this_00 = (StringFormat *)((int)&self->field_0x190 + 4);
  Gdiplus_StringFormat_StringFormat(this_00,(StringFormat *)&DAT_10090b74);
  *(undefined4 *)&self->field_0x1a8 = 0xffffffff;
  uVar2 = *(undefined4 *)this_00;
  *(undefined2 *)((int)&self->field_0x198 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x198 + 6) = 1;
  *(undefined4 *)&self->field_0x1a0 = 0;
  *(undefined4 *)((int)&self->field_0x1a0 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x1a8 + 4) = 0;
  *(undefined4 *)&self->field_0x1b0 = 0;
  iVar3 = GdipSetStringFormatFlags(uVar2,0x1800);
  puVar1 = &self->field_0x198;
  if (iVar3 != 0) {
    *(int *)puVar1 = iVar3;
  }
  iVar3 = GdipSetStringFormatTrimming(*(undefined4 *)this_00,4);
  if (iVar3 != 0) {
    *(int *)puVar1 = iVar3;
  }
  iVar3 = GdipSetStringFormatHotkeyPrefix(*(undefined4 *)this_00,1);
  if (iVar3 != 0) {
    *(int *)puVar1 = iVar3;
  }
  return self;
}

// ==========================================================================
// UIControls::SplitButtonEx::GhidraQ_vector_deleting_destructor
// Address: 1006ef20   Size: 39 bytes
// Mangled: ??_ESplitButtonEx@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
UIControls__SplitButtonEx___vector_deleting_destructor_(SplitButtonEx *self,uint param_1)

{
  dtor_SplitButtonEx(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1b4);
  }
  return self;
}

// ==========================================================================
// UIControls::(void (*)(void))0
// Address: 1006ef4d   Size: 45 bytes
// Mangled: ??1SplitButtonEx@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UIControls__SplitButtonEx__dtor_SplitButtonEx(void) */

void __thiscall UIControls__SplitButtonEx__dtor_SplitButtonEx(SplitButtonEx *self)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)&self->field_0x190 + 4);
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined**)((undefined **)&GhidraVftable_vftable_for_UIBase_ShowFocusSetter);
  *(undefined ***)&self->field_0x30 = (undefined**)((undefined **)&GhidraVftable_vftable_for_UIBase_WantWmMouseLeave);
  GdipDeleteStringFormat(uVar1);
  ButtonEx__dtor_ButtonEx((ButtonEx *)self);
  return;
}

// ==========================================================================
// UIControls::SplitButtonEx::PaintContent
// Address: 1006ef80   Size: 53 bytes
// Mangled: ?PaintContent@SplitButtonEx@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_SplitButtonEx_PaintContent(class
   Gdiplus::Graphics &,unsigned long,struct tagRECT const &) */

void __thiscall
UIControls_SplitButtonEx_PaintContent
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  uchar unaff_BP;
  int unaff_ESI;
  
  uVar1 = GdipUtil_GetSysGdiplusColor(unaff_ESI,unaff_BP);
  PaintContent(self,param_1,param_2,param_3,uVar1);
  return;
}

// ==========================================================================
// UIControls::SplitButtonEx::PaintContent
// Address: 1006efbb   Size: 548 bytes
// Mangled: ?PaintContent@SplitButtonEx@UIControls@@IAEXAAVGraphics@Gdiplus@@KABUtagRECT@@K@Z
// ==========================================================================
/* protected: void __thiscall UIControls_SplitButtonEx_PaintContent(class Gdiplus::Graphics
   &,unsigned long,struct tagRECT const &,unsigned long) */

void __thiscall
UIControls_SplitButtonEx_PaintContent
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3,ulong param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  Unit extraout_ECX;
  int extraout_ECX_00;
  Brush *unaff_EDI;
  int iVar4;
  Unit in_stack_ffffff4c;
  ImageAttributes *pIVar5;
  _func_int_void_ptr *p_Var6;
  uint uStack_a4;
  tagRECT local_94;
  int local_80 [2];
  SplitButtonEx *local_78;
  undefined4 *local_70;
  undefined4 local_6c;
  LONG *local_68;
  int local_64;
  LONG *local_60;
  SplitButtonEx *local_5c;
  ulong local_58;
  Graphics *local_54;
  String local_50 [4];
  tagRECT *local_4c;
  Image *local_48;
  LONG *local_44;
  tagRECT local_40;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10082049;
  local_10 = ExceptionList;
  uStack_a4 = ___security_cookie ^ (uint)(local_50 + 0x4c);
  local_14 = (undefined1 *)&uStack_a4;
  local_54 = param_1;
  local_60 = &param_3->right;
  local_4c = param_3;
  local_78 = self;
  local_5c = self;
  local_18 = uStack_a4;
  if (0 < *local_60 - param_3->left) {
    local_44 = &param_3->bottom;
    local_68 = &param_3->top;
    if (0 < *local_44 - *local_68) {
      local_40.left = 0;
      local_40.top = 0;
      local_40.right = 0;
      local_40.bottom = 0;
      ExceptionList = &local_10;
      local_14 = (undefined1 *)&uStack_a4;
      GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_40);
      iVar1 = GdipSetInterpolationMode(*(undefined4 *)param_1,1);
      if (iVar1 != 0) {
        *(int *)(param_1 + 4) = iVar1;
      }
      local_64 = 0;
      local_80[0] = 0;
      local_80[1] = 0;
      ButtonEx__UpdateImage((ButtonEx *)self);
      local_48 = *(Image **)(self->pad_0x60 + 4);
      if (local_48 != (Image *)0x0) {
        GdipUtil_SetPageUnitAndRestore_SetPageUnitAndRestore
                  ((SetPageUnitAndRestore *)&local_70,param_1,extraout_ECX);
        GetDpiScaledImageSize(self,(tagSIZE *)local_80);
        if (*(int *)((int)&self->field_0x1a8 + 4) == 0) {
          in_stack_ffffff4c = 0x1006f0a6;
          GetMainAreaRect(self,&local_94,param_1,&local_40);
          iVar4 = ((local_4c->left - local_80[0]) + *local_60) / 2;
          iVar1 = 2;
          if (*(char *)((int)&self->field_0x198 + 5) != '\0') {
            iVar1 = 4;
          }
          local_24 = (local_94.bottom + local_94.top) / 2 - local_80[1] / iVar1;
        }
        else {
          iVar4 = *(int *)&self->field_0x180 + local_4c->left;
          iVar1 = 2;
          if (*(char *)((int)&self->field_0x198 + 5) != '\0') {
            iVar1 = 4;
          }
          local_24 = (*local_44 / 2 - local_80[1] / iVar1) + *local_68;
        }
        iVar1 = local_80[0];
        local_20 = local_80[0];
        local_1c = local_80[1];
        pIVar5 = (ImageAttributes *)0x1006f13e;
        local_64 = iVar4;
        local_28 = iVar4;
        uVar2 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-0x14);
        if (((uVar2 & 0x400000) != 0) && (*(int *)&self->field_0x58 == 1)) {
          local_28 = iVar4 + iVar1;
          local_20 = -iVar1;
        }
        ButtonEx__UpdateImage((ButtonEx *)self);
        iVar1 = *(int *)((int)&self->field_0x68 + 4);
        ButtonEx__UpdateImage((ButtonEx *)self);
        iVar4 = *(int *)&self->field_0x68;
        p_Var6 = (_func_int_void_ptr *)0x1006f176;
        iVar3 = ButtonEx__GetImageOffset((ButtonEx *)self,param_2);
        param_1 = local_54;
        Gdiplus_Graphics_DrawImage
                  (local_54,local_48,(Rect *)&local_28,iVar3,extraout_ECX_00,iVar4,iVar1,
                   in_stack_ffffff4c,pIVar5,p_Var6,(void *)param_2);
        iVar1 = GdipSetPageUnit(*local_70,local_6c);
        if (iVar1 != 0) {
          local_70[1] = iVar1;
        }
      }
      local_58 = GetDropDownSize(self,param_1);
      GetSplitAreaRect(self,&local_94,param_1,&local_40);
      Base_String_String(local_50);
      local_8 = 1;
      ATL_CWindow_GetWindowTextW
                ((CWindow *)(self->pad_0x0 + 4),(CSimpleStringT_unsigned_short_0 *)local_50);
      FUN_1006f1eb(unaff_EDI);
      return;
    }
  }
  GhidraSecurityCheck(uStack_a4 ^ (uint)(local_50 + 0x4c));
  return;
}

// ==========================================================================
// UIControls::SplitButtonEx::PaintAdornment
// Address: 1006f4b0   Size: 141 bytes
// Mangled: ?PaintAdornment@SplitButtonEx@UIControls@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_SplitButtonEx_PaintAdornment(class
   Gdiplus::Graphics &,unsigned long,struct tagRECT const &) */

void __thiscall
UIControls_SplitButtonEx_PaintAdornment
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  ButtonEx *this_00;
  uchar unaff_SI;
  uint uVar2;
  int unaff_EDI;
  ulong local_14;
  ulong local_10;
  ulong local_c [2];
  
  if (*(char *)((int)&self->field_0x198 + 6) != '\0') {
    uVar2 = param_2 | 0x1000;
    if (*(char *)((int)&self->field_0x198 + 4) == '\0') {
      uVar2 = param_2;
    }
    local_c[0] = 0;
    local_10 = 0;
    local_14 = 0;
    ButtonEx__GetAdornmentFillColors((ButtonEx *)self,uVar2,local_c,&local_10,&local_14);
    uVar1 = GdipUtil_GetSysGdiplusColor(unaff_EDI,unaff_SI);
    if (*(int *)&self->field_0x1a0 == 0) {
      PaintAdornment(self,param_1,uVar2,param_3,local_c[0],local_10,local_14,uVar1);
    }
    else {
      ButtonEx__PaintAdornment(this_00,param_1,uVar2,param_3,local_c[0],local_10,local_14,uVar1);
    }
  }
  return;
}

// ==========================================================================
// UIControls::SplitButtonEx::PaintAdornment
// Address: 1006f543   Size: 1122 bytes
// Mangled: ?PaintAdornment@SplitButtonEx@UIControls@@IAEXAAVGraphics@Gdiplus@@KABUtagRECT@@KKKK@Z
// ==========================================================================
/* protected: void __thiscall UIControls_SplitButtonEx_PaintAdornment(class Gdiplus::Graphics
   &,unsigned long,struct tagRECT const &,unsigned long,unsigned long,unsigned long,unsigned long)
    */

void __thiscall
UIControls_SplitButtonEx_PaintAdornment
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3,ulong param_4,
          ulong param_5,ulong param_6,ulong param_7)

{
  undefined4 *puVar1;
  int iVar2;
  tagRECT *ptVar3;
  ulong uVar4;
  SplitButtonEx *pSVar5;
  Graphics *pGVar6;
  ulong unaff_ESI;
  ulong unaff_EDI;
  undefined1 local_7c [12];
  tagRECT local_70;
  undefined4 local_60;
  int local_5c;
  undefined4 *local_58;
  SplitButtonEx *local_54;
  undefined4 *local_50;
  SplitButtonEx *local_4c;
  undefined4 *local_48;
  float local_44;
  undefined4 local_40;
  ulong local_3c;
  char local_35;
  undefined4 *local_34;
  SplitButtonEx *local_30;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_30 = self;
  if ((param_3->right - param_3->left < 1) || (param_3->bottom - param_3->top < 1))
  goto LAB_1006f994;
  local_2c.left = 0;
  local_2c.top = 0;
  local_2c.right = 0;
  local_2c.bottom = 0;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_2c);
  if ((param_2 & 0x1000) == 0) {
LAB_1006f926:
    if ((param_2 & 0x80) != 0) {
      ptVar3 = GetMainAreaRect(self,&local_70,param_1,&local_2c);
      local_1c.left = ptVar3->left;
      local_1c.top = ptVar3->top;
      local_1c.right = ptVar3->right - local_1c.left;
      local_1c.bottom = ptVar3->bottom - local_1c.top;
      if ((param_2 & 0x40) == 0) {
        local_1c.left = local_1c.left + 3;
        local_1c.top = (LONG)(((SplitButtonEx *)local_1c.top)->pad_0x0 + 3);
        local_1c.right = local_1c.right + -6;
        local_1c.bottom = (int)&((SplitButtonEx *)(local_1c.bottom + -0x1b8))->field_0x1b0 + 2;
      }
      pGVar6 = (Graphics *)GdipUtil_GetSysGdiplusColor(unaff_EDI,(uchar)unaff_ESI);
      GdipUtil_DrawFocusRect(pGVar6,(Rect *)((uint)pGVar6 & 0xffffff),unaff_EDI,unaff_ESI);
    }
  }
  else {
    GdipUtil_RoundRectPath_RoundRectPath((RoundRectPath *)&local_60,param_3,3);
    iVar2 = local_5c;
    local_5c = 0;
    if (iVar2 == 0) {
      if (param_5 == param_6) {
        local_3c = param_5;
        Gdiplus_SolidBrush_SolidBrush((SolidBrush *)&local_54,(Color *)&local_3c);
        iVar2 = GdipFillPath(*(undefined4 *)param_1,local_50,local_60);
        if (iVar2 != 0) {
          *(int *)(param_1 + 4) = iVar2;
        }
        GdipDeleteBrush(local_50);
      }
      else {
        local_4c = (SplitButtonEx*)(long long)(float)param_3->top;
        local_50 = (undefined4*)(long long)(float)param_3->left;
        local_44 = (float)param_3->bottom;
        local_3c = 0;
        local_48 = local_50;
        GdipCreateLineBrush(&local_50,&local_48,param_5,param_6,0,&local_3c);
        GdipSetLineSigmaBlend(local_3c,0x3f800000,0x3f800000);
        iVar2 = GdipFillPath(*(undefined4 *)param_1,local_3c,local_60);
        if (iVar2 != 0) {
          *(int *)(param_1 + 4) = iVar2;
        }
        GdipDeleteBrush(local_3c);
      }
      if ((param_2 & 0x100) == 0) {
LAB_1006f888:
        GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore
                  ((SetSmoothingModeAndRestore *)&local_48,param_1,4);
        local_34 = (undefined4 *)0x0;
        iVar2 = GdipCreatePen1(param_4,0x3f800000,0,&local_34);
        local_30 = (SplitButtonEx *)0x0;
        if (iVar2 == 0) {
          pSVar5 = (SplitButtonEx *)GdipSetPenMode(local_34,1);
          if (pSVar5 != (SplitButtonEx *)0x0) {
            local_30 = pSVar5;
          }
          Gdiplus_Graphics_DrawPath(param_1,(Pen *)&local_34,(GraphicsPath *)&local_60);
          GdipDeletePen(local_34);
          puVar1 = local_48;
          iVar2 = GdipSetSmoothingMode(*local_48,local_44);
          if (iVar2 != 0) {
            puVar1[1] = iVar2;
          }
          GdipDeletePath(local_60);
          goto LAB_1006f926;
        }
        GdipDeletePen(local_34);
        puVar1 = local_48;
        iVar2 = GdipSetSmoothingMode(*local_48,local_44);
        if (iVar2 != 0) {
          puVar1[1] = iVar2;
        }
      }
      else {
        local_40 = 0;
        iVar2 = GdipCreatePen1(param_7,0x40000000,0,&local_40);
        local_3c = 0;
        if (iVar2 == 0) {
          local_1c.left = 0;
          local_1c.top = 0;
          local_1c.right = 0;
          local_1c.bottom = 0;
          if (*(char *)((int)&local_30->field_0x190 + 1) == '\0') {
            ptVar3 = GetMainAreaRect(local_30,&local_70,param_1,&local_2c);
          }
          else {
            ptVar3 = GetSplitAreaRect(local_30,&local_70,param_1,&local_2c);
          }
          local_70.left = ptVar3->left;
          local_70.top = ptVar3->top;
          local_70.right = ptVar3->right;
          local_70.bottom = ptVar3->bottom;
          local_1c.left = local_70.left;
          local_1c.top = local_70.top;
          local_1c.right = local_70.right;
          local_1c.bottom = local_70.bottom;
          InflateRect(&local_1c,-1,-1);
          GdipUtil_GetClipAndRestore_GetClipAndRestore((GetClipAndRestore *)local_7c,param_1);
          local_50 = (undefined4 *)(local_1c.right - local_1c.left);
          local_4c = (SplitButtonEx *)(local_1c.bottom - local_1c.top);
          local_58 = (undefined4 *)local_1c.left;
          local_54 = (SplitButtonEx *)local_1c.top;
          Gdiplus_Graphics_SetClip(param_1,(Rect *)&local_58,local_1c.left);
          GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore
                    ((SetSmoothingModeAndRestore *)&local_50,param_1,4);
          uVar4 = GdipSetPenMode(local_40,1);
          if (uVar4 != 0) {
            local_3c = uVar4;
          }
          Gdiplus_Graphics_DrawPath(param_1,(Pen *)&local_40,(GraphicsPath *)&local_60);
          puVar1 = local_50;
          iVar2 = GdipSetSmoothingMode(*local_50,local_4c);
          if (iVar2 != 0) {
            puVar1[1] = iVar2;
          }
          GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore((GetClipAndRestore *)local_7c);
          self = local_30;
          local_35 = *(char *)((int)&local_30->field_0x190 + 1);
          if (*(int *)((int)&local_30->field_0x1a8 + 4) == 0) {
            local_4c = (SplitButtonEx *)
                       ((int)&((SplitButtonEx *)(local_70.top + -0x1b8))->field_0x1b0 + 7);
            if (local_35 != '\0') {
              local_4c = (SplitButtonEx *)((undefined1 *)local_70.top + 1);
            }
            local_50 = (undefined4 *)local_70.right;
            local_34 = (undefined4 *)local_70.left;
            local_30 = local_4c;
          }
          else {
            local_50 = (undefined4 *)(local_70.right + -1);
            if (local_35 != '\0') {
              local_50 = (undefined4 *)(local_70.left + 1);
            }
            local_4c = (SplitButtonEx *)local_70.bottom;
            local_30 = (SplitButtonEx *)local_70.top;
            local_34 = local_50;
          }
          Gdiplus_Graphics_DrawLine
                    (param_1,(Pen *)&local_40,(Point *)&local_34,(Point *)&local_50);
          GetSplitAreaRect(self,&local_70,param_1,&local_2c);
          local_48 = (undefined4 *)0x0;
          iVar2 = GdipCreatePen1(param_4,0x3f800000,0,&local_48);
          local_44 = 0.0;
          if (iVar2 == 0) {
            if (*(int *)((int)&self->field_0x1a8 + 4) == 0) {
              local_50 = (undefined4 *)local_70.right;
              local_4c = (SplitButtonEx *)local_70.top;
            }
            else {
              local_4c = (SplitButtonEx *)local_70.bottom;
              local_50 = (undefined4 *)local_70.left;
            }
            local_30 = (SplitButtonEx *)local_70.top;
            local_34 = (undefined4 *)local_70.left;
            Gdiplus_Graphics_DrawLine
                      (param_1,(Pen *)&local_48,(Point *)&local_34,(Point *)&local_50);
            GdipDeletePen(local_48);
            GdipDeletePen(local_40);
            goto LAB_1006f888;
          }
          GdipDeletePen(local_48);
        }
        GdipDeletePen(local_40);
      }
    }
    GdipDeletePath(local_60);
  }
LAB_1006f994:
  GhidraSecurityCheck(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// UIControls::SplitButtonEx::MeasureContent
// Address: 1006f9b0   Size: 342 bytes
// Mangled: ?MeasureContent@SplitButtonEx@UIControls@@MAEXABVGraphics@Gdiplus@@KPBGAAUtagSIZE@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_SplitButtonEx_MeasureContent(class
   Gdiplus::Graphics const &,unsigned long,unsigned short const *,struct tagSIZE &) */

void __thiscall
UIControls_SplitButtonEx_MeasureContent
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,ushort *param_3,tagSIZE *param_4)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  int *unaff_ESI;
  int *unaff_EDI;
  int iVar8;
  Font *pFVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  tagSIZE *ptVar12;
  StringFormat *pSVar13;
  tagSIZE *ptVar14;
  int local_18;
  ulong local_14;
  int local_10;
  int local_c;
  
  uVar2 = GetDropDownSize(self,param_1);
  GetDpiScaledImageSize(self,(tagSIZE *)&local_10);
  iVar8 = 0;
  local_18 = 0;
  local_14 = 0;
  if ((param_3 == (ushort *)0x0) || (*param_3 == 0)) {
    bVar1 = true;
  }
  else {
    ptVar12 = (tagSIZE *)0x0;
    bVar1 = false;
    puVar11 = (undefined1 *)((int)&self->field_0x190 + 4);
    puVar10 = (ushort *)&local_18;
    pFVar9 = (Font *)param_3;
    pSVar13 = (StringFormat *)param_3;
    ptVar14 = (tagSIZE *)param_3;
    ButtonEx__GetFont((ButtonEx *)self);
    GdipUtil_MeasureStringHelper
              ((Graphics *)param_3,pFVar9,puVar10,(int)puVar11,ptVar12,pSVar13,ptVar14,unaff_EDI,
               unaff_ESI);
    iVar8 = local_18;
  }
  iVar5 = *(int *)&self->field_0x80;
  uVar4 = uVar2 + 2;
  if (*(int *)((int)&self->field_0x1a8 + 4) == 0) {
    uVar7 = local_14 + *(int *)&self->field_0x80 + 1;
    if ((int)(iVar5 + 1 + local_14) < (int)uVar4) {
      uVar7 = uVar4;
    }
    *(ulong *)(param_4 + 4) = uVar7;
    uVar6 = uVar7 + *(int *)((int)&self->field_0x180 + 4) + local_c;
    *(ulong *)(param_4 + 4) = uVar6;
    if ((int)uVar2 < 1) {
      iVar8 = iVar8 + 2;
    }
    else {
      iVar8 = iVar8 + uVar4 * 2;
    }
    iVar5 = iVar8 + 2;
    if (iVar8 + 2 < local_10) {
      iVar5 = local_10;
    }
  }
  else {
    uVar7 = uVar4;
    if ((int)uVar4 < (int)local_14) {
      uVar7 = local_14;
    }
    *(ulong *)(param_4 + 4) = uVar7;
    uVar6 = local_c + *(int *)((int)&self->field_0x180 + 4);
    if ((int)uVar6 < (int)uVar7) {
      uVar6 = uVar7;
    }
    *(ulong *)(param_4 + 4) = uVar6;
    iVar3 = *(int *)param_4;
    if (0 < (int)uVar2) {
      iVar3 = iVar3 + uVar4 * 2;
      *(int *)param_4 = iVar3;
    }
    if (!bVar1) {
      iVar3 = *(int *)((int)&self->field_0x188 + 4) + iVar3;
      *(int *)param_4 = iVar3;
    }
    iVar5 = *(int *)&self->field_0x188 + *(int *)&self->field_0x180 + iVar3 + local_10 +
            iVar8 + iVar5;
  }
  *(int *)param_4 = iVar5;
  iVar8 = *(int *)((int)&self->field_0x1a0 + 4);
  if (iVar5 <= iVar8) {
    iVar5 = iVar8;
  }
  *(int *)param_4 = iVar5;
  if ((int)uVar2 < (int)uVar6) {
    uVar2 = uVar6;
  }
  *(ulong *)(param_4 + 4) = uVar2;
  return;
}

// ==========================================================================
// UIControls::SplitButtonEx::MeasureAdornment
// Address: 1006fb10   Size: 38 bytes
// Mangled: ?MeasureAdornment@SplitButtonEx@UIControls@@MBEXABVGraphics@Gdiplus@@KAAUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_SplitButtonEx_MeasureAdornment(class
   Gdiplus::Graphics const &,unsigned long,struct tagRECT &)const  */

void __thiscall
UIControls_SplitButtonEx_MeasureAdornment
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  int xLeft;
  
  if (*(char *)((int)&self->field_0x198 + 6) == '\0') {
    xLeft = 0;
  }
  else {
    xLeft = 4;
  }
  SetRect(param_3,xLeft,xLeft,xLeft,xLeft);
  return;
}

// ==========================================================================
// UIControls::SplitButtonEx::OnCreate
// Address: 1006fb3c   Size: 148 bytes
// Mangled: ?OnCreate@SplitButtonEx@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_SplitButtonEx_OnCreate(unsigned int,unsigned int,long,int
   &) */

long __thiscall
UIControls_SplitButtonEx_OnCreate
          (SplitButtonEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  int iVar3;
  HDC local_c;
  HWND local_8;
  
  *param_4 = 0;
  local_8 = *(HWND *)(self->pad_0x0 + 4);
  hdc = GetDC(local_8);
  local_c = hdc;
  if (hdc != (HDC)0x0) {
    iVar1 = GetDeviceCaps(hdc,0x58);
    iVar2 = GetDeviceCaps(hdc,0x5a);
    iVar3 = MulDiv(3,iVar1,0x60);
    *(int *)&self->field_0x180 = iVar3;
    iVar2 = MulDiv(3,iVar2,0x60);
    *(int *)((int)&self->field_0x180 + 4) = iVar2;
    iVar2 = MulDiv(0,iVar1,0x60);
    *(int *)&self->field_0x188 = iVar2;
    iVar1 = MulDiv(3,iVar1,0x60);
    *(int *)((int)&self->field_0x188 + 4) = iVar1;
  }
  WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_c);
  return 0;
}

// ==========================================================================
// UIControls::SplitButtonEx::OnLButtonUp
// Address: 1006fbd6   Size: 269 bytes
// Mangled: ?OnLButtonUp@SplitButtonEx@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_SplitButtonEx_OnLButtonUp(unsigned int,unsigned
   int,long,int &) */

long __thiscall
UIControls_SplitButtonEx_OnLButtonUp
          (SplitButtonEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  POINT pt;
  POINT pt_00;
  undefined4 uVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  long lVar5;
  undefined4 local_44;
  undefined4 local_40;
  LONG local_3c;
  undefined4 local_38;
  tagRECT local_34;
  tagRECT local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10082079;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  bVar2 = ButtonEx__SafeReleaseCapture((ButtonEx *)self);
  if (bVar2) {
    local_3c = (LONG)(short)((uint)param_3 >> 0x10);
    local_24.left = 0;
    local_24.top = 0;
    local_24.right = 0;
    local_24.bottom = 0;
    GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_24);
    pt.y = local_3c;
    pt.x = (int)(short)param_3;
    BVar3 = PtInRect(&local_24,pt);
    if (BVar3 != 0) {
      iVar4 = *(int *)&self->field_0x1a0;
      if (iVar4 == 0) {
        local_38 = 0;
        iVar4 = GdipCreateFromHWND(*(undefined4 *)(self->pad_0x0 + 4),&local_38);
        uVar1 = local_38;
        local_40 = 0;
        local_44 = local_38;
        if (iVar4 == 0) {
          GetSplitAreaRect(self,&local_34,(Graphics *)&local_44,&local_24);
          pt_00.y = local_3c;
          pt_00.x = (int)(short)param_3;
          BVar3 = PtInRect(&local_34,pt_00);
          if (BVar3 == 0) {
            ButtonEx__Accessible_DoDefaultAction((ButtonEx *)self);
          }
          else {
            SendDropDownNotification(self);
          }
        }
        GdipDeleteGraphics(uVar1);
      }
      else if (iVar4 == 1) {
        SendDropDownNotification(self);
      }
      else if (iVar4 == 2) {
        ButtonEx__Accessible_DoDefaultAction((ButtonEx *)self);
      }
    }
  }
  ExceptionList = local_10;
  lVar5 = GhidraSecurityCheck(local_14 ^ (int)register0x00000010 - 4U);
  return lVar5;
}

// ==========================================================================
// UIControls::SplitButtonEx::SendDropDownNotification
// Address: 1006fcee   Size: 195 bytes
// Mangled: ?SendDropDownNotification@SplitButtonEx@UIControls@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIControls_SplitButtonEx_SendDropDownNotification(void) */

void __thiscall UIControls_SplitButtonEx_SendDropDownNotification(SplitButtonEx *self)

{
  code *pcVar1;
  BOOL BVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_28;
  undefined1 local_24 [16];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007dc04;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  BVar2 = IsWindowEnabled(*(HWND *)(self->pad_0x0 + 4));
  if (BVar2 != 0) {
    local_28 = GetDlgCtrlID(*(HWND *)(self->pad_0x0 + 4));
    GetClientRect(*(HWND *)(self->pad_0x0 + 4),(LPRECT)local_24);
    BVar2 = ClientToScreen(*(HWND *)(self->pad_0x0 + 4),(LPPOINT)local_24);
    if (BVar2 != 0) {
      BVar2 = ClientToScreen(*(HWND *)(self->pad_0x0 + 4),(LPPOINT)(local_24 + 8));
      if ((BVar2 != 0) && (*(int *)&self->field_0x1b0 != 0)) {
        SetMenuDroppedState(self,true);
        puVar3 = *(undefined4 **)&self->field_0x1b0;
        piVar4 = &local_28;
        pcVar1 = *(code **)*puVar3;
        __empty_global_delete();
        (*pcVar1)(puVar3,piVar4);
        SetMenuDroppedState(self,false);
      }
    }
  }
  ExceptionList = local_10;
  GhidraSecurityCheck(local_14 ^ (uint)(local_24 + 0x20));
  return;
}

// ==========================================================================
// UIControls::SplitButtonEx::HitTest
// Address: 1006fdbc   Size: 98 bytes
// Mangled: ?HitTest@SplitButtonEx@UIControls@@QAE_NUtagPOINT@@@Z
// ==========================================================================
/* public: bool __thiscall UIControls_SplitButtonEx_HitTest(struct tagPOINT) */

bool __thiscall UIControls_SplitButtonEx_HitTest(SplitButtonEx *self,tagPOINT param_1)

{
  undefined1 uVar1;
  BOOL BVar2;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  BVar2 = IsWindowEnabled(*(HWND *)(self->pad_0x0 + 4));
  if (BVar2 != 0) {
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    GetWindowRect(*(HWND *)(self->pad_0x0 + 4),&local_18);
    PtInRect(&local_18,param_1);
  }
  uVar1 = GhidraSecurityCheck(local_8 ^ (int)register0x00000010 - 4U);
  return (bool)uVar1;
}

// ==========================================================================
// UIControls::SplitButtonEx::SetMenuDroppedState
// Address: 1006fe24   Size: 39 bytes
// Mangled: ?SetMenuDroppedState@SplitButtonEx@UIControls@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall UIControls_SplitButtonEx_SetMenuDroppedState(bool) */

void __thiscall UIControls_SplitButtonEx_SetMenuDroppedState(SplitButtonEx *self,bool param_1)

{
  if ((bool)*(char *)((int)&self->field_0x198 + 4) != param_1) {
    *(bool *)((int)&self->field_0x198 + 4) = param_1;
    InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UIControls::SplitButtonEx::OnMouseMove
// Address: 1006fe51   Size: 223 bytes
// Mangled: ?OnMouseMove@SplitButtonEx@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_SplitButtonEx_OnMouseMove(unsigned int,unsigned
   int,long,int &) */

long __thiscall
UIControls_SplitButtonEx_OnMouseMove
          (SplitButtonEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  undefined4 uVar1;
  BOOL BVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined4 local_34;
  undefined4 local_30;
  LONG local_2c;
  tagRECT local_28;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  iVar5 = (int)(short)param_3;
  local_2c = (LONG)(short)((uint)param_3 >> 0x10);
  local_18.left = 0;
  *(undefined1 *)&self->field_0x190 = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_18);
  pt.y = local_2c;
  pt.x = iVar5;
  BVar2 = PtInRect(&local_18,pt);
  if (BVar2 != 0) {
    local_30 = 0;
    iVar3 = GdipCreateFromHWND(*(undefined4 *)(self->pad_0x0 + 4),&local_30);
    uVar1 = local_30;
    local_30 = 0;
    local_34 = uVar1;
    if (iVar3 != 0) {
      GdipDeleteGraphics(uVar1);
      goto LAB_1006ff1d;
    }
    GetSplitAreaRect(self,&local_28,(Graphics *)&local_34,&local_18);
    pt_00.y = local_2c;
    pt_00.x = iVar5;
    BVar2 = PtInRect(&local_28,pt_00);
    if (BVar2 != 0) {
      *(undefined1 *)&self->field_0x190 = 1;
    }
    GdipDeleteGraphics(uVar1);
  }
  pt_01.y = local_2c;
  pt_01.x = iVar5;
  BVar2 = PtInRect(&local_18,pt_01);
  SetHotState(self,BVar2 != 0);
LAB_1006ff1d:
  lVar4 = GhidraSecurityCheck(local_8 ^ (int)register0x00000010 - 4U);
  return lVar4;
}

// ==========================================================================
// UIControls::SplitButtonEx::OnKeyUp
// Address: 1006ff36   Size: 178 bytes
// Mangled: ?OnKeyUp@SplitButtonEx@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_SplitButtonEx_OnKeyUp(unsigned int,unsigned int,long,int &)
    */

long __thiscall
UIControls_SplitButtonEx_OnKeyUp
          (SplitButtonEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  HWND pHVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0x20) {
    pHVar1 = GetCapture();
    if ((*(HWND *)(self->pad_0x0 + 4) != pHVar1) && (self->pad_0x40[0x15] != '\0')) {
      ButtonEx__SetPushedState((ButtonEx *)self,false);
      if (*(int *)&self->field_0x1a0 != 1) {
        ButtonEx__Accessible_DoDefaultAction((ButtonEx *)self);
        ExceptionList = local_10;
        return 0;
      }
      goto LAB_1006ffc2;
    }
  }
  else if ((((param_2 == 0x28) || (param_2 == 0x73)) &&
           (pHVar1 = GetCapture(), *(HWND *)(self->pad_0x0 + 4) != pHVar1)) &&
          (self->pad_0x40[0x15] != '\0')) {
    ButtonEx__SetPushedState((ButtonEx *)self,false);
    if ((*(int *)&self->field_0x1a0 != 1) && (*(int *)&self->field_0x1a0 != 0)) {
      ExceptionList = local_10;
      return 0;
    }
LAB_1006ffc2:
    SendDropDownNotification(self);
    ExceptionList = local_10;
    return 0;
  }
  *param_4 = 0;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// UIControls::SplitButtonEx::OnKeyDown
// Address: 1006fff3   Size: 95 bytes
// Mangled: ?OnKeyDown@SplitButtonEx@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_SplitButtonEx_OnKeyDown(unsigned int,unsigned int,long,int
   &) */

long __thiscall
UIControls_SplitButtonEx_OnKeyDown
          (SplitButtonEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  HWND pHVar1;
  
  if (param_2 != 0x20) {
    if ((param_2 != 0x28) && (param_2 != 0x73)) {
      pHVar1 = GetCapture();
      if (*(HWND *)(self->pad_0x0 + 4) != pHVar1) {
        ButtonEx__SetPushedState((ButtonEx *)self,false);
      }
      *param_4 = 0;
      goto LAB_10070040;
    }
    if ((*(int *)&self->field_0x1a0 != 1) && (*(int *)&self->field_0x1a0 != 0)) goto LAB_10070040;
  }
  ButtonEx__SetPushedState((ButtonEx *)self,true);
LAB_10070040:
  UIBase_ShowFocusSetter_SetShowFocus((ShowFocusSetter *)(self->pad_0x0 + 0x24),true);
  return 0;
}

// ==========================================================================
// UIControls::SplitButtonEx::GetDropDownSize
// Address: 10070058   Size: 48 bytes
// Mangled: ?GetDropDownSize@SplitButtonEx@UIControls@@IAEKABVGraphics@Gdiplus@@@Z
// ==========================================================================
/* protected: unsigned long __thiscall UIControls_SplitButtonEx_GetDropDownSize(class
   Gdiplus::Graphics const &) */

ulong __thiscall UIControls_SplitButtonEx_GetDropDownSize(SplitButtonEx *self,Graphics *param_1)

{
  uint uVar1;
  ulong uVar2;
  Graphics *unaff_EBP;
  
  uVar2 = *(ulong *)&self->field_0x1a8;
  if (*(ulong *)&self->field_0x1a8 == 0xffffffff) {
    ButtonEx__GetFont((ButtonEx *)self);
    uVar1 = GdipUtil_GetFontHeightHelper((Font *)self,unaff_EBP);
    uVar2 = uVar1 >> 2;
    if (uVar1 >> 2 < 3) {
      uVar2 = 3;
    }
  }
  return uVar2;
}

// ==========================================================================
// UIControls::SplitButtonEx::GetSplitAreaRect
// Address: 1007008e   Size: 147 bytes
// Mangled: ?GetSplitAreaRect@SplitButtonEx@UIControls@@IAE?AUtagRECT@@ABVGraphics@Gdiplus@@ABU3@@Z
// ==========================================================================
/* protected: struct tagRECT __thiscall UIControls_SplitButtonEx_GetSplitAreaRect(class
   Gdiplus::Graphics const &,struct tagRECT const &) */

tagRECT * __thiscall
UIControls_SplitButtonEx_GetSplitAreaRect
          (SplitButtonEx *self,tagRECT *__return_storage_ptr__,Graphics *param_1,tagRECT *param_2)

{
  SplitButtonEx *pSVar1;
  ulong uVar2;
  tagRECT *ptVar3;
  int iVar4;
  Graphics *unaff_EDI;
  uint uStack_30;
  String local_1c [4];
  SplitButtonEx *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100820b3;
  local_10 = ExceptionList;
  uStack_30 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_18 = self;
  uVar2 = GetDropDownSize(self,param_1);
  pSVar1 = local_18;
  __return_storage_ptr__->left = param_2->left;
  __return_storage_ptr__->top = param_2->top;
  __return_storage_ptr__->right = param_2->right;
  __return_storage_ptr__->bottom = param_2->bottom;
  if (*(int *)((int)&local_18->field_0x1a8 + 4) == 0) {
    Base_String_String(local_1c);
    local_8 = 1;
    ATL_CWindow_GetWindowTextW
              ((CWindow *)(pSVar1->pad_0x0 + 4),(CSimpleStringT_unsigned_short_0 *)local_1c);
    ptVar3 = (tagRECT *)FUN_1007010f(unaff_EDI);
    return ptVar3;
  }
  iVar4 = 0;
  if (*(char *)((int)&local_18->field_0x198 + 6) != '\0') {
    iVar4 = 3;
  }
  __return_storage_ptr__->left = param_2->right + -5 + (uVar2 * -2 - iVar4);
  ExceptionList = local_10;
  return __return_storage_ptr__;
}

// ==========================================================================
// UIControls::SplitButtonEx::GetMainAreaRect
// Address: 10070197   Size: 95 bytes
// Mangled: ?GetMainAreaRect@SplitButtonEx@UIControls@@IAE?AUtagRECT@@ABVGraphics@Gdiplus@@ABU3@@Z
// ==========================================================================
/* protected: struct tagRECT __thiscall UIControls_SplitButtonEx_GetMainAreaRect(class
   Gdiplus::Graphics const &,struct tagRECT const &) */

tagRECT * __thiscall
UIControls_SplitButtonEx_GetMainAreaRect
          (SplitButtonEx *self,tagRECT *__return_storage_ptr__,Graphics *param_1,tagRECT *param_2)

{
  int iVar1;
  tagRECT *ptVar2;
  tagRECT local_18;
  
  __return_storage_ptr__->left = 0;
  __return_storage_ptr__->top = 0;
  __return_storage_ptr__->right = 0;
  __return_storage_ptr__->bottom = 0;
  ptVar2 = GetSplitAreaRect(self,&local_18,param_1,param_2);
  iVar1 = *(int *)((int)&self->field_0x1a8 + 4);
  __return_storage_ptr__->left = ptVar2->left;
  __return_storage_ptr__->top = ptVar2->top;
  __return_storage_ptr__->right = ptVar2->right;
  __return_storage_ptr__->bottom = ptVar2->bottom;
  if (iVar1 == 0) {
    __return_storage_ptr__->bottom = __return_storage_ptr__->top;
    __return_storage_ptr__->top = param_2->top;
  }
  else {
    __return_storage_ptr__->right = __return_storage_ptr__->left;
    __return_storage_ptr__->left = param_2->left;
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// UIControls::SplitButtonEx::GetArrowTop
// Address: 100701fc   Size: 154 bytes
// Mangled: ?GetArrowTop@SplitButtonEx@UIControls@@IAEHABVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* protected: int __thiscall UIControls_SplitButtonEx_GetArrowTop(class Gdiplus::Graphics const
   &,struct tagRECT const &) */

int __thiscall
UIControls_SplitButtonEx_GetArrowTop(SplitButtonEx *self,Graphics *param_1,tagRECT *param_2)

{
  int iVar1;
  undefined1 auStack_34 [4];
  ulong local_30;
  tagRECT local_2c;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_34;
  local_30 = GetDropDownSize(self,param_1);
  if (*(int *)((int)&self->field_0x1a8 + 4) == 0) {
    local_1c.left = 0;
    local_1c.top = 0;
    local_1c.right = 0;
    local_1c.bottom = 0;
    GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_1c);
    GetSplitAreaRect(self,&local_2c,param_1,&local_1c);
  }
  iVar1 = GhidraSecurityCheck(local_c ^ (uint)auStack_34);
  return iVar1;
}

// ==========================================================================
// UIControls::SplitButtonEx::SetHotState
// Address: 1007029c   Size: 177 bytes
// Mangled: ?SetHotState@SplitButtonEx@UIControls@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall UIControls_SplitButtonEx_SetHotState(bool) */

void __thiscall UIControls_SplitButtonEx_SetHotState(SplitButtonEx *self,bool param_1)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  Bitmap *local_c;
  char local_5;
  
  if ((bool)self->pad_0x40[0x14] == param_1) {
    if ((param_1) && (*(char *)&self->field_0x190 != '\0')) {
      cVar3 = '\x01';
    }
    else {
      cVar3 = '\0';
    }
    if (*(char *)((int)&self->field_0x190 + 1) == cVar3) {
      return;
    }
  }
  local_c = (Bitmap *)0x0;
  if (self->pad_0x40[0x15] == '\0') {
    bVar1 = ButtonEx__MarkStartAnimate((ButtonEx *)self,&local_c);
    local_5 = '\x01';
    if (bVar1) goto LAB_100702f4;
  }
  local_5 = '\0';
LAB_100702f4:
  uVar2 = 1;
  self->pad_0x40[0x14] = param_1;
  if ((!param_1) || (*(char *)&self->field_0x190 == '\0')) {
    uVar2 = 0;
  }
  *(undefined1 *)((int)&self->field_0x190 + 1) = uVar2;
  ButtonEx__HotItemChangeNotifyParent((ButtonEx *)self,param_1);
  NotifyWinEvent(0x800a,*(HWND *)(self->pad_0x0 + 4),-4,0);
  if ((local_5 != '\0') && (bVar1 = ButtonEx__MarkEndAnimate((ButtonEx *)self,local_c), bVar1)) {
    return;
  }
  InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,0);
  return;
}

// ==========================================================================
// UIControls::SplitButtonEx::GetDpiScaledImageSize
// Address: 10070353   Size: 124 bytes
// Mangled: ?GetDpiScaledImageSize@SplitButtonEx@UIControls@@IAEXAAUtagSIZE@@@Z
// ==========================================================================
/* protected: void __thiscall UIControls_SplitButtonEx_GetDpiScaledImageSize(struct tagSIZE &) */

void __thiscall
UIControls_SplitButtonEx_GetDpiScaledImageSize(SplitButtonEx *self,tagSIZE *param_1)

{
  HDC hdc;
  int iVar1;
  HDC local_10;
  HWND local_c;
  
  local_c = *(HWND *)(self->pad_0x0 + 4);
  hdc = GetDC(local_c);
  local_10 = hdc;
  ButtonEx__UpdateImage((ButtonEx *)self);
  *(undefined4 *)param_1 = *(undefined4 *)&self->field_0x68;
  ButtonEx__UpdateImage((ButtonEx *)self);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)&self->field_0x68 + 4);
  if (hdc != (HDC)0x0) {
    iVar1 = GetDeviceCaps(hdc,0x58);
    iVar1 = MulDiv(*(int *)param_1,iVar1,0x60);
    *(int *)param_1 = iVar1;
    iVar1 = GetDeviceCaps(hdc,0x5a);
    iVar1 = MulDiv(*(int *)(param_1 + 4),iVar1,0x60);
    *(int *)(param_1 + 4) = iVar1;
  }
  WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_10);
  return;
}

// ==========================================================================
// UIControls::SplitButtonEx::ProcessWindowMessageGhidraQ_adjustor_48
// Address: 100703e0   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@SplitButtonEx@UIControls@@WDA@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall
   UIControls_SplitButtonEx_ProcessWindowMessage_adjustor_48 (struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls__SplitButtonEx__ProcessWindowMessage_adjustor_48__
          (SplitButtonEx *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((SplitButtonEx *)&self[-1].field_0x188,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return iVar1;
}

// ==========================================================================
// UIControls::SplitButtonEx::ProcessWindowMessageGhidraQ_adjustor_36
// Address: 100703f0   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@SplitButtonEx@UIControls@@WCE@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall
   UIControls_SplitButtonEx_ProcessWindowMessage_adjustor_36 (struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls__SplitButtonEx__ProcessWindowMessage_adjustor_36__
          (SplitButtonEx *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((SplitButtonEx *)((int)&self[-1].field_0x190 + 4),param_1,param_2,param_3,
                     param_4,param_5,param_6);
  return iVar1;
}


