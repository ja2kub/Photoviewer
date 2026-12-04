// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CommandBarButton
#include "../compat.h"

// ==========================================================================
// CommandBarButton::ProcessWindowMessage
// Address: 1005c760   Size: 169 bytes
// Mangled: ?ProcessWindowMessage@CommandBarButton@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall CommandBarButton_ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
CommandBarButton_ProcessWindowMessage
          (CommandBarButton *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  CommandBarButton *local_8;
  
  if (param_6 != 0) {
    return 0;
  }
  local_8 = self;
  if (param_2 == 0x87) {
    uVar1 = UIControls_ButtonEx_GetBaseDlgCode((ButtonEx *)self);
    if (((param_4 != 0) && ((*(int *)(param_4 + 4) == 0x100 || (*(int *)(param_4 + 4) == 0x101))))
       && ((*(int *)(param_4 + 8) == 0x25 ||
           ((*(int *)(param_4 + 8) == 0x27 || (*(int *)(param_4 + 8) == 0x28)))))) {
      uVar1 = uVar1 | 4;
    }
    *param_5 = uVar1;
LAB_1005c7b5:
    uVar1 = 1;
  }
  else {
    if (param_2 == 0x100) {
      local_8 = (CommandBarButton *)0x1;
      lVar2 = OnKeyDown(self,(uint)self,param_3,(long)self,(int *)&local_8);
      *param_5 = lVar2;
      if (local_8 != (CommandBarButton *)0x0) goto LAB_1005c7b5;
    }
    iVar3 = UIControls_SplitButtonEx_ProcessWindowMessage
                      ((SplitButtonEx *)self,param_1,param_2,param_3,param_4,param_5,0);
    uVar1 = (uint)(iVar3 != 0);
  }
  return uVar1;
}

// ==========================================================================
// CommandBarButton::ProcessWindowMessageGhidraQ_adjustor_36
// Address: 100606e0   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@CommandBarButton@@WCE@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall CommandBarButton_ProcessWindowMessage_adjustor_36
   (struct HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
CommandBarButton__ProcessWindowMessage_adjustor_36__
          (CommandBarButton *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((CommandBarButton *)(self[-1].pad_0x0 + 0x184),param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return iVar1;
}

// ==========================================================================
// CommandBarButton::ProcessWindowMessageGhidraQ_adjustor_48
// Address: 10060700   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@CommandBarButton@@WDA@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall CommandBarButton_ProcessWindowMessage_adjustor_48
   (struct HWND__ *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
CommandBarButton__ProcessWindowMessage_adjustor_48__
          (CommandBarButton *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((CommandBarButton *)(self[-1].pad_0x0 + 0x178),param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return iVar1;
}

// ==========================================================================
// CommandBarButton::PaintContent
// Address: 10060900   Size: 74 bytes
// Mangled: ?PaintContent@CommandBarButton@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall CommandBarButton_PaintContent(class Gdiplus::Graphics
   &,unsigned long,struct tagRECT const &) */

void __thiscall
CommandBarButton_PaintContent
          (CommandBarButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  bool bVar1;
  ulong uVar2;
  
  bVar1 = UIBase_IsHighContrastOn();
  if (bVar1) {
    UIControls_SplitButtonEx_PaintContent((SplitButtonEx *)self,param_1,param_2,param_3);
  }
  else {
    uVar2 = 0xff1e395b;
    if ((param_2 & 0x20) == 0) {
      uVar2 = 0xff808080;
    }
    UIControls_SplitButtonEx_PaintContent((SplitButtonEx *)self,param_1,param_2,param_3,uVar2);
  }
  return;
}

// ==========================================================================
// CommandBarButton::PaintAdornment
// Address: 10060950   Size: 2028 bytes
// Mangled: ?PaintAdornment@CommandBarButton@@MAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall CommandBarButton_PaintAdornment(class Gdiplus::Graphics
   &,unsigned long,struct tagRECT const &) */

void __thiscall
CommandBarButton_PaintAdornment
          (CommandBarButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  Graphics *this_00;
  SplitArrowMode SVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  tagRECT *ptVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  SplitButtonEx *this_01;
  ulong unaff_EDI;
  int iVar9;
  undefined4 *puVar10;
  GetClipAndRestore local_e8;
  undefined4 *local_d8;
  float local_d4;
  undefined4 *local_d0;
  float local_cc;
  Graphics *local_c8;
  tagRECT local_c4;
  undefined4 *local_b4;
  float local_b0;
  LONG local_ac;
  LONG local_a8;
  undefined4 *local_a4;
  undefined **local_a0;
  int local_9c;
  int local_98;
  int local_94;
  tagRECT *local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 *local_84;
  SplitArrowMode local_80;
  SplitButtonEx *local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  float local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  LONG *local_4c;
  SplitArrowMode local_48;
  char local_41;
  undefined4 *local_40;
  float local_3c;
  char local_36;
  char local_35;
  tagRECT local_34;
  tagRECT local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_100810d4;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_90 = param_3;
  local_c8 = param_1;
  local_4c = &param_3->top;
  local_7c = (SplitButtonEx *)self;
  if (((byte)param_2 & 0xa0) == 0xa0) {
    local_24.left = param_3->left;
    local_24.top = param_3->top;
    local_24.right = param_3->right - local_24.left;
    local_24.bottom = param_3->bottom - local_24.top;
    GdipUtil_DrawFocusRect((Graphics *)0xffffffff,(Rect *)0xffffff,local_14,unaff_EDI);
  }
  else {
    local_4c = &param_3->top;
  }
  if (((self->pad_0x0[0x19e] == '\0') || (param_3->right - param_3->left < 1)) ||
     (param_3->bottom - *local_4c < 1)) goto LAB_10061120;
  local_36 = self->pad_0x0[0x191];
  local_35 = self->pad_0x0[0x19c];
  local_4c = *(LONG **)&self->field_0x1a0;
  local_80 = *(SplitArrowMode *)(self[1].pad_0x0 + 4);
  local_48 = local_80;
  if (((param_2 & 0x20) == 0) || (((param_2 & 0x300) == 0 && (local_35 == '\0'))))
  goto LAB_10061120;
  bVar3 = UIBase_IsHighContrastOn();
  if (bVar3) {
    UIControls_SplitButtonEx_PaintAdornment((SplitButtonEx *)self,param_1,param_2,param_3);
    goto LAB_10061120;
  }
  local_24.left = 0;
  local_24.top = 0;
  local_24.right = 0;
  local_24.bottom = 0;
  GetClientRect(*(HWND *)(self->pad_0x0 + 4),&local_24);
  ptVar5 = local_90;
  GdipUtil_RoundRectPath_RoundRectPath((RoundRectPath *)&local_78,local_90,4);
  iVar4 = local_74;
  local_74 = 0;
  if (iVar4 == 0) {
    local_70 = 0;
    iVar4 = GdipCreatePen1(0xffb8c7da,0x3f800000,0,&local_70);
    local_6c = 0;
    if (iVar4 == 0) {
      local_34.left = ptVar5->left;
      local_34.top = ptVar5->top;
      local_34.right = ptVar5->right;
      local_34.bottom = ptVar5->bottom;
      InflateRect(&local_34,-1,-1);
      GdipUtil_RoundRectPath_RoundRectPath((RoundRectPath *)&local_8c,&local_34,3);
      iVar4 = local_88;
      local_88 = 0;
      if (iVar4 == 0) {
        GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore
                  ((SetSmoothingModeAndRestore *)&local_40,param_1,4);
        Gdiplus_Graphics_DrawPath(param_1,(Pen *)&local_70,(GraphicsPath *)&local_8c);
        puVar10 = local_40;
        iVar4 = GdipSetSmoothingMode(*local_40,local_3c);
        if (iVar4 != 0) {
          puVar10[1] = iVar4;
        }
        InflateRect(&local_34,-1,-1);
        GdipUtil_RoundRectPath_RoundRectPath((RoundRectPath *)&local_58,&local_34,2);
        iVar4 = local_54;
        local_54 = 0;
        if (iVar4 == 0) {
          local_41 = '\x01';
          local_b4 = (undefined4 *)local_90->left;
          local_b0 = (float)local_90->top;
          local_ac = local_90->right;
          local_a8 = local_90->bottom;
          if ((local_4c == (LONG *)0x0) && (local_35 == '\0')) {
            if (local_36 == '\0') {
              ptVar5 = UIControls_SplitButtonEx_GetMainAreaRect
                                 (local_7c,&local_c4,param_1,&local_24);
            }
            else {
              if (local_48 == 0) {
                local_41 = '\0';
                goto LAB_10060bcc;
              }
              ptVar5 = UIControls_SplitButtonEx_GetSplitAreaRect
                                 (local_7c,&local_c4,param_1,&local_24);
            }
            local_b4 = (undefined4 *)ptVar5->left;
            local_b0 = (float)ptVar5->top;
            local_ac = ptVar5->right;
            local_a8 = ptVar5->bottom;
          }
LAB_10060bcc:
          SVar1 = local_48;
          GdipUtil_GetClipAndRestore_GetClipAndRestore(&local_e8,param_1);
          local_9c = local_ac - (int)local_b4;
          local_98 = local_a8 - (int)local_b0;
          local_a4 = local_b4;
          local_a0 = (undefined **)(long long)local_b0;
          Gdiplus_Graphics_SetClip(param_1,(Rect *)&local_a4,(CombineMode)(intptr_t)local_b4);
          if (((local_35 == '\0') && ((param_2 & 0x200) == 0)) && (local_41 != '\0')) {
            local_ac = local_34.right - local_34.left;
            local_a8 = local_34.bottom - local_34.top;
            local_b4 = (undefined4 *)local_34.left;
            local_50 = 0xffffff;
            local_94 = 0x64ffffff;
            local_b0 = (float)local_34.top;
            Gdiplus_LinearGradientBrush_LinearGradientBrush
                      ((LinearGradientBrush *)&local_a0,(Rect *)&local_b4,(Color *)&local_94,
                       (Color *)&local_50,local_34.left);
            GdipSetLineSigmaBlend(local_9c,0x3f000000,0x3f800000);
            if (SVar1 == 0) {
              local_d8 = (undefined4 *)local_34.left;
              local_d4 = (float)local_34.top;
              local_d0 = (undefined4 *)local_34.right;
              local_cc = (float)local_34.bottom;
              GdipUtil_GetClipAndRestore_GetClipAndRestore((GetClipAndRestore *)&local_b0,param_1)
              ;
              local_c4.right = (int)local_d0 - (int)local_d8;
              local_c4.left = (LONG)local_d8;
              local_c4.bottom = (int)local_cc / 3 - (int)local_d4;
              local_c4.top = (LONG)local_d4;
              Gdiplus_Graphics_SetClip(param_1,(Rect *)&local_c4,3);
              iVar4 = GdipFillPath(*(undefined4 *)param_1,local_9c,local_58);
              if (iVar4 != 0) {
                *(int *)(param_1 + 4) = iVar4;
              }
              GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore((GetClipAndRestore *)&local_b0);
            }
            else {
              iVar4 = GdipFillPath(*(undefined4 *)param_1,local_9c,local_58);
              if (iVar4 != 0) {
                *(int *)(param_1 + 4) = iVar4;
              }
            }
            GdipDeleteBrush(local_9c);
          }
          iVar9 = local_34.bottom - local_34.top;
          iVar4 = local_34.right - local_34.left;
          local_40 = (undefined4 *)0x0;
          local_3c = (float)GdipCreatePath(0,&local_40);
          fVar6 = (float)GdipStartPathFigure(local_40);
          if (fVar6 != 0.0) {
            local_3c = fVar6;
          }
          GhidraSub(&(local_e8.field_0x8), 4, 4) = (int)(iVar9 + (iVar9 >> 0x1f & 3U)) >> 2;
          fVar6 = (float)GdipAddPathEllipseI(local_40,local_34.left + -0x12,
                                             local_34.top + GhidraSub(&(local_e8.field_0x8), 4, 4),
                                             local_34.right + (0x12 - (local_34.left + -0x12)),
                                             (local_34.bottom -
                                             (local_34.top + GhidraSub(&(local_e8.field_0x8), 4, 4))) + iVar9);
          local_a0 = &GhidraStatic_Gdiplus_GhidraVftable_HatchBrush;
          if (fVar6 != 0.0) {
            local_3c = fVar6;
          }
          local_50 = 0;
          iVar9 = GdipCreatePathGradientFromPath(local_40,&local_50);
          uVar8 = local_50;
          local_9c = local_50;
          iVar7 = GdipSetPathGradientCenterColor(local_50,0xffaabcd5);
          if (iVar7 != 0) {
            iVar9 = iVar7;
          }
          local_68 = (undefined4*)(long long)(float)(iVar4 / 2);
          local_64 = (float)local_34.bottom;
          iVar4 = GdipSetPathGradientCenterPoint(uVar8,&local_68);
          local_50 = 0xc1d3e7;
          local_94 = 1;
          local_98 = iVar9;
          if (iVar4 != 0) {
            local_98 = iVar4;
          }
          Gdiplus_PathGradientBrush_SetSurroundColors
                    ((PathGradientBrush *)&local_a0,(Color *)&local_50,&local_94);
          iVar4 = local_9c;
          this_00 = local_c8;
          if (local_48 == 0) {
            local_d8 = (undefined4 *)local_34.left;
            local_d4 = (float)local_34.top;
            local_d0 = (undefined4 *)local_34.right;
            local_cc = (float)local_34.bottom;
            fVar6 = (float)(GhidraSub(&(local_e8.field_0x8), 4, 4) + local_34.top);
            GdipUtil_GetClipAndRestore_GetClipAndRestore((GetClipAndRestore *)&local_b0,local_c8);
            local_c4.right = (int)local_d0 - (int)local_d8;
            local_c4.left = (LONG)local_d8;
            local_c4.bottom = (int)local_cc - (int)fVar6;
            local_c4.top = (LONG)fVar6;
            Gdiplus_Graphics_SetClip(this_00,(Rect *)&local_c4,(CombineMode)(intptr_t)local_d8);
            iVar4 = local_9c;
            iVar9 = GdipFillPath(*(undefined4 *)this_00,local_9c,local_40);
            if (iVar9 != 0) {
              *(int *)(this_00 + 4) = iVar9;
            }
            GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore((GetClipAndRestore *)&local_b0);
          }
          else {
            iVar9 = GdipFillPath(*(undefined4 *)local_c8,local_9c,local_40);
            if (iVar9 != 0) {
              *(int *)(this_00 + 4) = iVar9;
            }
          }
          GdipDeleteBrush(iVar4);
          GdipDeletePath(local_40);
          GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore(&local_e8);
          cVar2 = local_35;
          if (((param_2 & 0x200) != 0) || (uVar8 = 0x4bffffff, local_35 != '\0')) {
            uVar8 = 0xffc9d5e4;
          }
          local_60 = 0;
          iVar4 = GdipCreatePen1(uVar8,0x3f800000,0,&local_60);
          local_5c = 0;
          if (iVar4 == 0) {
            iVar4 = GdipSetPenMode(local_60,1);
            if (iVar4 != 0) {
              local_5c = iVar4;
            }
            if ((local_4c == (LONG *)0x0) && (cVar2 == '\0')) {
              local_40 = (undefined4 *)0x0;
              iVar4 = GdipCreatePen1(0x2dffffff,0x3f800000,0,&local_40);
              this_01 = local_7c;
              ptVar5 = local_90;
              local_3c = 0.0;
              if (iVar4 == 0) {
                PaintSplitButtonInnerGlowHelper
                          ((CommandBarButton *)local_7c,this_00,local_90,&local_24,local_36 != '\0',
                           (Pen *)&local_60,(GraphicsPath *)&local_58,&local_80);
                PaintSplitButtonInnerGlowHelper
                          ((CommandBarButton *)this_01,this_00,ptVar5,&local_24,local_36 == '\0',
                           (Pen *)&local_40,(GraphicsPath *)&local_58,&local_80);
                GdipDeletePen(local_40);
LAB_10061066:
                UIControls_SplitButtonEx_GetSplitAreaRect(this_01,&local_c4,this_00,&local_24);
                local_84 = (undefined4 *)0x0;
                iVar4 = GdipCreatePen1(0xffc9d5e4,0x3f800000,0,&local_84);
                local_80 = 0;
                if (iVar4 == 0) {
                  if (local_48 == 0) {
                    local_68 = (undefined4 *)local_34.right;
                    local_64 = (float)local_c4.top;
                    local_40 = (undefined4 *)local_34.left;
                    local_3c = (float)local_c4.top;
                  }
                  else {
                    local_64 = (float)local_34.bottom;
                    local_68 = (undefined4 *)local_c4.left;
                    local_40 = (undefined4 *)local_c4.left;
                    local_3c = (float)local_34.top;
                  }
                  Gdiplus_Graphics_DrawLine
                            (this_00,(Pen *)&local_84,(Point *)&local_40,(Point *)&local_68);
                }
                puVar10 = local_84;
              }
              else {
                puVar10 = local_40;
              }
              GdipDeletePen(puVar10);
            }
            else {
              GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore
                        ((SetSmoothingModeAndRestore *)&local_68,this_00,4);
              Gdiplus_Graphics_DrawPath(this_00,(Pen *)&local_60,(GraphicsPath *)&local_58);
              puVar10 = local_68;
              iVar4 = GdipSetSmoothingMode(*local_68,local_64);
              if (iVar4 != 0) {
                puVar10[1] = iVar4;
              }
              if (local_4c == (LONG *)0x0) {
                this_01 = local_7c;
                goto LAB_10061066;
              }
            }
          }
          GdipDeletePen(local_60);
        }
        GdipDeletePath(local_58);
      }
      GdipDeletePath(local_8c);
    }
    GdipDeletePen(local_70);
  }
  GdipDeletePath(local_78);
LAB_10061120:
  ExceptionList = local_10;
  GhidraSecurityCheck(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// CommandBarButton::PaintSplitButtonInnerGlowHelper
// Address: 10061147   Size: 459 bytes
// Mangled: ?PaintSplitButtonInnerGlowHelper@CommandBarButton@@AAEXAAVGraphics@Gdiplus@@ABUtagRECT@@1_NAAVPen@3@AAVGraphicsPath@3@ABW4SplitArrowMode@SplitButtonEx@UIControls@@@Z
// ==========================================================================
/* private: void __thiscall CommandBarButton_PaintSplitButtonInnerGlowHelper(class
   Gdiplus::Graphics &,struct tagRECT const &,struct tagRECT const &,bool,class Gdiplus::Pen &,class
   Gdiplus::GraphicsPath &,enum UIControls::SplitButtonEx::SplitArrowMode const &) */

void __thiscall
CommandBarButton_PaintSplitButtonInnerGlowHelper
          (CommandBarButton *self,Graphics *param_1,tagRECT *param_2,tagRECT *param_3,bool param_4,
          Pen *param_5,GraphicsPath *param_6,SplitArrowMode *param_7)

{
  SplitButtonEx *pSVar1;
  tagRECT *ptVar2;
  int iVar3;
  Pen *local_54;
  SplitButtonEx *local_50;
  int local_4c;
  int local_48;
  int local_44;
  tagRECT local_40;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  int local_24;
  GraphicsPath *local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_54;
  local_40.left = (LONG)param_3;
  local_1c.left = param_2->left;
  local_54 = param_5;
  local_1c.top = param_2->top;
  local_20 = param_6;
  local_1c.right = param_2->right;
  local_1c.bottom = param_2->bottom;
  local_50 = (SplitButtonEx *)self;
  InflateRect(&local_1c,-2,-2);
  if (param_4) {
    ptVar2 = UIControls_SplitButtonEx_GetSplitAreaRect
                       (local_50,&local_40,param_1,(tagRECT *)local_40.left);
    local_30 = (undefined4 *)ptVar2->left;
    iVar3 = ptVar2->top;
    local_28 = ptVar2->right;
    local_24 = ptVar2->bottom;
    if (*param_7 == 0) {
      local_4c = iVar3 + 1;
      local_50 = (SplitButtonEx *)(local_1c.right + -1);
      local_40.left = local_1c.left;
      local_40.top = local_4c;
    }
    else {
      local_50 = (SplitButtonEx *)((int)local_30 + 1);
      local_4c = local_1c.bottom + -1;
      local_40.top = local_1c.top;
      local_40.left = (LONG)local_50;
    }
    local_2c = iVar3;
    Gdiplus_Graphics_DrawLine(param_1,local_54,(Point *)&local_40,(Point *)&local_50);
    local_44 = local_24;
    iVar3 = iVar3 + 2;
  }
  else {
    ptVar2 = UIControls_SplitButtonEx_GetMainAreaRect
                       (local_50,&local_40,param_1,(tagRECT *)local_40.left);
    local_30 = (undefined4 *)ptVar2->left;
    local_2c = ptVar2->top;
    local_28 = ptVar2->right;
    local_44 = ptVar2->bottom;
    if (*param_7 == 0) {
      local_4c = local_44 + -1;
      local_50 = (SplitButtonEx *)(local_1c.right + -1);
      local_40.left = local_1c.left;
      local_40.top = local_4c;
    }
    else {
      local_50 = (SplitButtonEx *)(local_28 + -1);
      local_4c = local_1c.bottom + -1;
      local_40.top = local_1c.top;
      local_40.left = (LONG)local_50;
    }
    local_24 = local_44;
    Gdiplus_Graphics_DrawLine(param_1,local_54,(Point *)&local_40,(Point *)&local_50);
    local_44 = local_44 + -1;
    iVar3 = local_2c;
  }
  GdipUtil_GetClipAndRestore_GetClipAndRestore((GetClipAndRestore *)&local_40,param_1);
  local_44 = local_44 - iVar3;
  local_48 = local_28 - (int)local_30;
  local_50 = (SplitButtonEx *)local_30;
  local_4c = iVar3;
  Gdiplus_Graphics_SetClip(param_1,(Rect *)&local_50,(CombineMode)(intptr_t)local_30);
  GdipUtil_SetSmoothingModeAndRestore_SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)&local_50,param_1,4);
  Gdiplus_Graphics_DrawPath(param_1,local_54,local_20);
  pSVar1 = local_50;
  iVar3 = GdipSetSmoothingMode(*(undefined4 *)local_50,local_4c);
  if (iVar3 != 0) {
    *(int *)((int)pSVar1 + 4) = iVar3;
  }
  GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore((GetClipAndRestore *)&local_40);
  GhidraSecurityCheck(local_c ^ (uint)&local_54);
  return;
}

// ==========================================================================
// CommandBarButton::OnKeyDown
// Address: 10061318   Size: 118 bytes
// Mangled: ?OnKeyDown@CommandBarButton@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall CommandBarButton_OnKeyDown(unsigned int,unsigned int,long,int &) */

long __thiscall
CommandBarButton_OnKeyDown
          (CommandBarButton *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  uint uVar1;
  HWND hDlg;
  HWND pHVar2;
  
  if ((param_2 == 0x25) || (param_2 == 0x27)) {
    uVar1 = GetWindowLongW(*(HWND *)(self->pad_0x0 + 4),-0x14);
    if ((uVar1 & 0x400000) != 0) {
      if (param_2 == 0x25) {
        param_2 = 0x27;
      }
      else if (param_2 == 0x27) {
        param_2 = 0x25;
      }
    }
    pHVar2 = *(HWND *)(self->pad_0x0 + 4);
    hDlg = GetParent(pHVar2);
    pHVar2 = GetNextDlgGroupItem(hDlg,pHVar2,(uint)(param_2 == 0x25));
    if ((pHVar2 != (HWND)0x0) && (pHVar2 != *(HWND *)(self->pad_0x0 + 4))) {
      SetFocus(pHVar2);
    }
  }
  else {
    *param_4 = 0;
  }
  return 0;
}


