// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CommandBarButton
#include "../types.h"

// ==========================================================================
// CommandBarButton__PaintContent
// Address: 180003fb0   Size: 113 bytes
// Mangled: ?PaintContent@CommandBarButton@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl CommandBarButton__PaintContent(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
CommandBarButton__PaintContent
          (CommandBarButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  bool bVar1;
  
  bVar1 = UIBase__IsHighContrastOn();
  if (bVar1) {
    UIControls__SplitButtonEx__PaintContent((SplitButtonEx *)self,param_1,param_2,param_3);
  }
  else {
    UIControls__SplitButtonEx__PaintContent
              ((SplitButtonEx *)self,param_1,param_2,param_3,
               (-(uint)((param_2 & 0x20) != 0) & 0xff9db8db) - 0x7f7f80);
  }
  return;
}

// ==========================================================================
// CommandBarButton__ProcessWindowMessage
// Address: 1800077c0   Size: 691 bytes
// Mangled: ?ProcessWindowMessage@CommandBarButton@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl CommandBarButton__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
CommandBarButton__ProcessWindowMessage
          (CommandBarButton *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  HWND hDlg;
  HWND pHVar4;
  __int64 _Var5;
  undefined4 in_register_00000084;
  __uint64 _Var6;
  int *in_stack_ffffffffffffffc8;
  
  _Var6 = CONCAT44(in_register_00000084,param_2);
  if (param_6 == 0) {
    if (param_2 == 0x87) {
      uVar3 = UIControls__ButtonEx__GetBaseDlgCode((ButtonEx *)self);
      if (((param_4 != 0) &&
          (((*(int *)(param_4 + 8) == 0x100 || (*(int *)(param_4 + 8) == 0x101)) &&
           ((*(longlong *)(param_4 + 0x10) - 0x25U & 0xfffffffffffffffc) == 0)))) &&
         (*(longlong *)(param_4 + 0x10) != 0x26)) {
        uVar3 = uVar3 | 4;
      }
      *param_5 = uVar3;
      return 1;
    }
    uVar2 = (uint)param_1;
    if (param_2 == 0x100) {
      if ((param_3 - 0x25 & 0xfffffffffffffffd) == 0) {
        uVar2 = GetWindowLongW((HWND)self->field_0x8,-0x14);
        if ((uVar2 >> 0x16 & 1) != 0) {
          if (param_3 == 0x25) {
            param_3 = 0x27;
          }
          else if (param_3 == 0x27) {
            param_3 = 0x25;
          }
        }
        pHVar4 = (HWND)self->field_0x8;
        hDlg = GetParent(pHVar4);
        pHVar4 = GetNextDlgGroupItem(hDlg,pHVar4,(uint)(param_3 == 0x25));
        if ((pHVar4 != (HWND)0x0) && (pHVar4 != (HWND)self->field_0x8)) {
          SetFocus(pHVar4);
        }
        *param_5 = 0;
      }
      else {
        param_6 = 1;
        *param_5 = 0;
        _Var5 = UIControls__SplitButtonEx__OnKeyDown
                          ((SplitButtonEx *)self,uVar2,param_3,param_3,(int *)&param_6);
        *param_5 = _Var5;
        if (param_6 == 0) goto LAB_180007855;
      }
    }
    else {
      *param_5 = 0;
      if (param_2 == 0x200) {
        UIBase__WantWmMouseLeave__TrackMouseEventLeave((WantWmMouseLeave *)&self->field_0x60);
        _Var5 = UIControls__SplitButtonEx__OnMouseMove
                          ((SplitButtonEx *)self,(uint)param_1,_Var6,param_4,
                           in_stack_ffffffffffffffc8);
LAB_180007a6c:
        *param_5 = _Var5;
      }
      else {
        if (param_2 == 0x2a3) {
          *(undefined1 *)&self->field_0x70 = 0;
          *(undefined1 *)&self->field_0x240 = 0;
          *param_5 = 0;
        }
        else {
          if (param_2 == 1) {
            param_6 = 1;
            _Var5 = UIControls__SplitButtonEx__OnCreate
                              ((SplitButtonEx *)self,uVar2,_Var6,param_3,(int *)&param_6);
            *param_5 = _Var5;
          }
          else {
            if (param_2 == 0x202) {
              _Var5 = UIControls__SplitButtonEx__OnLButtonUp
                                ((SplitButtonEx *)self,uVar2,_Var6,param_4,in_stack_ffffffffffffffc8
                                );
              goto LAB_180007a6c;
            }
            if (param_2 != 0x101) goto LAB_180007855;
            param_6 = 1;
            _Var5 = UIControls__SplitButtonEx__OnKeyUp
                              ((SplitButtonEx *)self,uVar2,param_3,param_3,(int *)&param_6);
            *param_5 = _Var5;
          }
          if (param_6 != 0) goto LAB_180007881;
        }
LAB_180007855:
        iVar1 = UIControls__ButtonEx__ProcessWindowMessage
                          ((ButtonEx *)self,param_1,param_2,param_3,param_4,param_5,0);
        if (iVar1 == 0) goto LAB_1800078a0;
      }
    }
LAB_180007881:
    iVar1 = 1;
  }
  else {
LAB_1800078a0:
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// CommandBarButton__ProcessWindowMessageGhidraQ_adjustor{72}
// Address: 180070180   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@CommandBarButton@@WEI@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl CommandBarButton__ProcessWindowMessageGhidraQ_adjustor{72} (struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64
    */

int __thiscall
CommandBarButton__ProcessWindowMessage_adjustor_72__
          (CommandBarButton *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = CommandBarButton__ProcessWindowMessage
                    ((CommandBarButton *)(self[-1].pad_0x78 + 0x1b0),param_1,param_2,param_3,param_4
                     ,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// CommandBarButton__ProcessWindowMessageGhidraQ_adjustor{96}
// Address: 180070190   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@CommandBarButton@@WGA@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl CommandBarButton__ProcessWindowMessageGhidraQ_adjustor{96} (struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64
    */

int __thiscall
CommandBarButton__ProcessWindowMessage_adjustor_96__
          (CommandBarButton *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = CommandBarButton__ProcessWindowMessage
                    ((CommandBarButton *)(self[-1].pad_0x78 + 0x198),param_1,param_2,param_3,param_4
                     ,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// CommandBarButton__PaintAdornment
// Address: 1800711c0   Size: 2068 bytes
// Mangled: ?PaintAdornment@CommandBarButton@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual void __cdecl CommandBarButton__PaintAdornment(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
CommandBarButton__PaintAdornment
          (CommandBarButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  char cVar1;
  char cVar2;
  SplitArrowMode SVar3;
  LONG LVar4;
  bool bVar5;
  int iVar6;
  tagRECT *ptVar7;
  Color *pCVar8;
  int iVar9;
  CombineMode CVar10;
  int iVar11;
  CombineMode CVar12;
  Graphics *pGVar13;
  int *piVar14;
  LONG LVar15;
  LONG LVar16;
  LONG LVar17;
  undefined1 auStackY_1d8[32];
  LinearGradientMode in_stack_fffffffffffffe48;
  GraphicsPath local_190;
  undefined4 local_180;
  int local_17c;
  int local_178;
  CombineMode local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164 [3];
  LinearGradientBrush local_158;
  RoundRectPath local_138;
  SplitArrowMode local_128 [2];
  Pen local_120;
  RoundRectPath local_110;
  Pen local_100;
  RoundRectPath local_f0;
  SplitArrowMode local_e0;
  float local_d8;
  float local_d4;
  Brush local_d0;
  GetClipAndRestore local_b8;
  GetClipAndRestore local_a0;
  tagRECT local_88;
  tagRECT local_78;
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStackY_1d8;
  if (((byte)param_2 & 0xa0) == 0xa0) {
    local_78.left = param_3->left;
    local_78.top = param_3->top;
    local_78.bottom = param_3->bottom - param_3->top;
    local_78.right = param_3->right - param_3->left;
    GdipUtil__DrawFocusRect(param_1,(Rect *)&local_78,0xffffffff,0xffffff);
  }
  if (*(char *)((longlong)&self->field_0x258 + 2) == '\0') {
    return;
  }
  if (param_3->right - param_3->left < 1) {
    return;
  }
  if (param_3->bottom - param_3->top < 1) {
    return;
  }
  cVar1 = *(char *)&self->field_0x258;
  cVar2 = *(char *)((longlong)&self->field_0x240 + 1);
  iVar6 = *(int *)((longlong)&self->field_0x258 + 4);
  SVar3 = *(SplitArrowMode *)&self->field_0x268;
  if ((param_2 & 0x20) == 0) {
    return;
  }
  if (((param_2 & 0x300) == 0) && (cVar1 == '\0')) {
    return;
  }
  local_17c = iVar6;
  local_128[0] = SVar3;
  local_e0 = SVar3;
  bVar5 = UIBase__IsHighContrastOn();
  if (bVar5) {
    UIControls__SplitButtonEx__PaintAdornment((SplitButtonEx *)self,param_1,param_2,param_3);
    return;
  }
  local_78.left = 0;
  local_78.top = 0;
  local_78.right = 0;
  local_78.bottom = 0;
  GetClientRect((HWND)self->field_0x8,&local_78);
  GdipUtil__RoundRectPath__RoundRectPath(&local_110,param_3,4);
  iVar9 = (int)local_110.field_0x8;
  GhidraSub((void *)&(local_110.field_0x8), 0, 4) = 0;
  if (iVar9 != 0) goto LAB_180071992;
  local_180 = 0xffb8c7da;
  Gdiplus__Pen__Pen(&local_120,(Color *)&local_180,1.0);
  iVar9 = (int)local_120.field_0x8;
  GhidraSub((void *)&(local_120.field_0x8), 0, 4) = 0;
  if (iVar9 == 0) {
    local_88.left = param_3->left;
    local_88.top = param_3->top;
    local_88.right = param_3->right;
    local_88.bottom = param_3->bottom;
    InflateRect(&local_88,-1,-1);
    GdipUtil__RoundRectPath__RoundRectPath(&local_f0,&local_88,3);
    iVar9 = (int)local_f0.field_0x8;
    GhidraSub((void *)&(local_f0.field_0x8), 0, 4) = 0;
    if (iVar9 == 0) {
      GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
                ((SetSmoothingModeAndRestore *)&local_158,param_1,4);
      Gdiplus__Graphics__DrawPath(param_1,&local_120,(GraphicsPath *)&local_f0);
      Gdiplus__Graphics__SetSmoothingMode
                ((Graphics *)CONCAT44(GhidraSub((void *)&(local_158.pad_0x0), 4, 4),GhidraSub((void *)&(local_158.pad_0x0), 0, 4)),
                 (SmoothingMode)local_158.field_0x8);
      InflateRect(&local_88,-1,-1);
      CVar12 = 2;
      GdipUtil__RoundRectPath__RoundRectPath(&local_138,&local_88,2);
      iVar9 = (int)local_138.field_0x8;
      GhidraSub((void *)&(local_138.field_0x8), 0, 4) = 0;
      if (iVar9 == 0) {
        LVar15 = param_3->left;
        CVar10 = param_3->top;
        LVar16 = param_3->right;
        LVar17 = param_3->bottom;
        if ((iVar6 == 0) && (cVar1 == '\0')) {
          if (cVar2 == '\0') {
            pGVar13 = param_1;
            ptVar7 = UIControls__SplitButtonEx__GetMainAreaRect
                               ((SplitButtonEx *)self,(tagRECT *)&local_158,param_1,&local_78);
            CVar12 = GhidraCast<CombineMode>(pGVar13);
LAB_18007142d:
            LVar15 = ptVar7->left;
            CVar10 = ptVar7->top;
            LVar16 = ptVar7->right;
            LVar17 = ptVar7->bottom;
            goto LAB_180071430;
          }
          bVar5 = false;
          if (SVar3 != 0) {
            pGVar13 = param_1;
            ptVar7 = UIControls__SplitButtonEx__GetSplitAreaRect
                               ((SplitButtonEx *)self,(tagRECT *)&local_158,param_1,&local_78);
            CVar12 = GhidraCast<CombineMode>(pGVar13);
            goto LAB_18007142d;
          }
        }
        else {
LAB_180071430:
          bVar5 = true;
        }
        GdipUtil__GetClipAndRestore__GetClipAndRestore(&local_a0,param_1);
        local_170 = LVar16 - LVar15;
        local_16c = LVar17 - CVar10;
        local_178 = LVar15;
        local_174 = CVar10;
        Gdiplus__Graphics__SetClip(param_1,(Rect *)&local_178,CVar12);
        if (((cVar1 == '\0') && ((param_2 >> 9 & 1) == 0)) && (bVar5)) {
          local_180 = 0xffffff;
          local_168 = 0x64ffffff;
          local_178 = local_88.left;
          local_174 = local_88.top;
          local_170 = local_88.right - local_178;
          local_16c = local_88.bottom - local_88.top;
          Gdiplus__LinearGradientBrush__LinearGradientBrush
                    (&local_158,(Rect *)&local_178,(Color *)&local_168,(Color *)&local_180,
                     in_stack_fffffffffffffe48);
          Gdiplus__LinearGradientBrush__SetBlendBellShape(&local_158,0.5,1.0);
          if (SVar3 == 0) {
            LVar15 = local_88.left;
            LVar16 = local_88.top;
            LVar17 = local_88.right;
            LVar4 = local_88.bottom;
            GdipUtil__GetClipAndRestore__GetClipAndRestore(&local_b8,param_1);
            local_178 = LVar15;
            local_174 = LVar16;
            local_170 = LVar17 - LVar15;
            local_16c = LVar4 / 3 - LVar16;
            Gdiplus__Graphics__SetClip(param_1,(Rect *)&local_178,LVar16);
            Gdiplus__Graphics__FillPath(param_1,(Brush *)&local_158,(GraphicsPath *)&local_138);
            GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore(&local_b8);
          }
          else {
            Gdiplus__Graphics__FillPath(param_1,(Brush *)&local_158,(GraphicsPath *)&local_138);
          }
          GdipDeleteBrush(CONCAT44(GhidraSub((void *)&(local_158.field_0x8), 4, 4),(SmoothingMode)local_158.field_0x8));
        }
        iVar9 = local_88.bottom - local_88.top;
        iVar11 = local_88.right - local_88.left;
        GhidraArrFill((void *)&(local_190.pad_0x0), (undefined8)0x0, 8);
        GhidraSub((void *)&(local_190.field_0x8), 0, 4) = GdipCreatePath(0,&local_190);
        iVar6 = GdipStartPathFigure(*(void **)(local_190.pad_0x0));
        if (iVar6 != 0) {
          GhidraSub((void *)&(local_190.field_0x8), 0, 4) = iVar6;
        }
        local_164[0] = iVar9 / 4;
        iVar6 = GdipAddPathEllipseI(*(void **)(local_190.pad_0x0),local_88.left + -0x12,
                                    local_88.top + local_164[0],
                                    (local_88.right - (local_88.left + -0x12)) + 0x12);
        if (iVar6 != 0) {
          GhidraSub((void *)&(local_190.field_0x8), 0, 4) = iVar6;
        }
        Gdiplus__PathGradientBrush__PathGradientBrush((PathGradientBrush *)&local_d0,&local_190);
        iVar6 = GdipSetPathGradientCenterColor(local_d0.field_0x8,0xffaabcd5);
        if (iVar6 != 0) {
          GhidraSub((void *)&(local_d0.field_0x10), 0, 4) = iVar6;
        }
        local_d8 = (float)(iVar11 / 2);
        local_d4 = (float)local_88.bottom;
        iVar6 = GdipSetPathGradientCenterPoint(local_d0.field_0x8,&local_d8);
        if (iVar6 != 0) {
          GhidraSub((void *)&(local_d0.field_0x10), 0, 4) = iVar6;
        }
        local_180 = 0xc1d3e7;
        local_168 = 1;
        piVar14 = &local_168;
        Gdiplus__PathGradientBrush__SetSurroundColors
                  ((PathGradientBrush *)&local_d0,(Color *)&local_180,piVar14);
        SVar3 = local_e0;
        CVar12 = GhidraCast<CombineMode>(piVar14);
        if (local_e0 == 0) {
          GhidraSub((void *)&(local_158.pad_0x0), 0, 4) = local_88.left;
          GhidraSub((void *)&(local_158.pad_0x0), 4, 4) = local_88.top;
          GhidraSub((void *)&(local_158.field_0x8), 0, 4) = local_88.right;
          GhidraSub((void *)&(local_158.field_0x8), 4, 4) = local_88.bottom;
          CVar10 = local_88.top + local_164[0];
          GdipUtil__GetClipAndRestore__GetClipAndRestore(&local_b8,param_1);
          local_178 = GhidraSub((void *)&(local_158.pad_0x0), 0, 4);
          local_170 = (SmoothingMode)local_158.field_0x8 - GhidraSub((void *)&(local_158.pad_0x0), 0, 4);
          local_16c = GhidraSub((void *)&(local_158.field_0x8), 4, 4) - CVar10;
          local_174 = CVar10;
          Gdiplus__Graphics__SetClip(param_1,(Rect *)&local_178,CVar12);
          Gdiplus__Graphics__FillPath(param_1,&local_d0,&local_190);
          GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore(&local_b8);
        }
        else {
          Gdiplus__Graphics__FillPath(param_1,&local_d0,&local_190);
        }
        GdipDeleteBrush(local_d0.field_0x8);
        GdipDeletePath(*(void **)(local_190.pad_0x0));
        GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore(&local_a0);
        if (((param_2 >> 9 & 1) != 0) || (local_164[0] = 0x4bffffff, cVar1 != '\0')) {
          local_164[0] = 0xffc9d5e4;
        }
        pCVar8 = (Color *)local_164;
        Gdiplus__Pen__Pen(&local_100,pCVar8,1.0);
        iVar6 = (int)local_100.field_0x8;
        GhidraSub((void *)&(local_100.field_0x8), 0, 4) = 0;
        if (iVar6 == 0) {
          Gdiplus__Pen__SetAlignment(&local_100,GhidraCast<PenAlignment>(pCVar8));
          iVar6 = local_17c;
          if ((local_17c == 0) && (cVar1 == '\0')) {
            local_17c = 0x2dffffff;
            Gdiplus__Pen__Pen((Pen *)&local_190,(Color *)&local_17c,1.0);
            iVar6 = (int)local_190.field_0x8;
            GhidraSub((void *)&(local_190.field_0x8), 0, 4) = 0;
            if (iVar6 == 0) {
              PaintSplitButtonInnerGlowHelper
                        (self,param_1,param_3,&local_78,cVar2 != '\0',&local_100,
                         (GraphicsPath *)&local_138,local_128);
              PaintSplitButtonInnerGlowHelper
                        (self,param_1,param_3,&local_78,cVar2 == '\0',(Pen *)&local_190,
                         (GraphicsPath *)&local_138,local_128);
              GdipDeletePen(*(void **)(local_190.pad_0x0));
LAB_1800718be:
              UIControls__SplitButtonEx__GetSplitAreaRect
                        ((SplitButtonEx *)self,(tagRECT *)&local_158,param_1,&local_78);
              local_17c = -0x362a1c;
              Gdiplus__Pen__Pen((Pen *)&local_190,(Color *)&local_17c,1.0);
              iVar6 = (int)local_190.field_0x8;
              GhidraSub((void *)&(local_190.field_0x8), 0, 4) = 0;
              if (iVar6 == 0) {
                if (SVar3 == 0) {
                  iVar6 = local_88.left;
                  iVar9 = GhidraSub((void *)&(local_158.pad_0x0), 4, 4);
                }
                else {
                  iVar6 = GhidraSub((void *)&(local_158.pad_0x0), 0, 4);
                  iVar9 = local_88.top;
                }
                iVar6 = GdipDrawLineI(*(undefined8 *)param_1->pad_0x0,*(void **)(local_190.pad_0x0),iVar6,iVar9)
                ;
                if (iVar6 != 0) {
                  *(int *)&param_1->field_0x8 = iVar6;
                }
              }
            }
            GdipDeletePen(*(void **)(local_190.pad_0x0));
          }
          else {
            GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
                      ((SetSmoothingModeAndRestore *)&local_158,param_1,4);
            Gdiplus__Graphics__DrawPath(param_1,&local_100,(GraphicsPath *)&local_138);
            Gdiplus__Graphics__SetSmoothingMode
                      ((Graphics *)CONCAT44(GhidraSub((void *)&(local_158.pad_0x0), 4, 4),GhidraSub((void *)&(local_158.pad_0x0), 0, 4)),
                       (SmoothingMode)local_158.field_0x8);
            if (iVar6 == 0) goto LAB_1800718be;
          }
        }
        GdipDeletePen(*(void **)(local_100.pad_0x0));
      }
      GdipDeletePath(*(void **)(local_138.pad_0x0));
    }
    GdipDeletePath(*(void **)(local_f0.pad_0x0));
  }
  GdipDeletePen(*(void **)(local_120.pad_0x0));
LAB_180071992:
  GdipDeletePath(*(void **)(local_110.pad_0x0));
  return;
}

// ==========================================================================
// CommandBarButton__PaintSplitButtonInnerGlowHelper
// Address: 1800719dc   Size: 490 bytes
// Mangled: ?PaintSplitButtonInnerGlowHelper@CommandBarButton@@AEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@1_NAEAVPen@3@AEAVGraphicsPath@3@AEBW4SplitArrowMode@SplitButtonEx@UIControls@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl CommandBarButton__PaintSplitButtonInnerGlowHelper(class Gdiplus__Graphics &
   __ptr64,struct tagRECT const & __ptr64,struct tagRECT const & __ptr64,bool,class Gdiplus__Pen &
   __ptr64,class Gdiplus__GraphicsPath & __ptr64,enum UIControls__SplitButtonEx__SplitArrowMode
   const & __ptr64) __ptr64 */

void __thiscall
CommandBarButton__PaintSplitButtonInnerGlowHelper
          (CommandBarButton *self,Graphics *param_1,tagRECT *param_2,tagRECT *param_3,bool param_4,
          Pen *param_5,GraphicsPath *param_6,SplitArrowMode *param_7)

{
  int iVar1;
  int iVar2;
  tagRECT *ptVar3;
  int iVar4;
  LONG LVar5;
  CombineMode CVar6;
  undefined1 auStack_b8[32];
  CombineMode local_98;
  int local_90;
  tagRECT local_88;
  GetClipAndRestore local_78;
  tagRECT local_60;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStack_b8;
  local_60.left = param_2->left;
  local_60.top = param_2->top;
  local_60.right = param_2->right;
  local_60.bottom = param_2->bottom;
  InflateRect(&local_60,-2,-2);
  if (param_4) {
    ptVar3 = UIControls__SplitButtonEx__GetSplitAreaRect
                       ((SplitButtonEx *)self,&local_88,param_1,param_3);
    iVar2 = ptVar3->left;
    local_88 = *ptVar3;
    if (*param_7 == 0) {
      local_90 = ptVar3->top + 1;
      CVar6 = local_60.left;
      iVar1 = local_90;
      local_98 = local_60.right - 1;
    }
    else {
      CVar6 = iVar2 + 1;
      local_90 = local_60.bottom + -1;
      iVar1 = local_60.top;
      local_98 = CVar6;
    }
    iVar1 = GdipDrawLineI(*(undefined8 *)param_1->pad_0x0,*(undefined8 *)param_5->pad_0x0,CVar6,
                          iVar1);
    if (iVar1 != 0) {
      *(int *)&param_1->field_0x8 = iVar1;
    }
    LVar5 = local_88.bottom;
    iVar4 = local_88.top + 2;
    iVar1 = local_88.right;
  }
  else {
    ptVar3 = UIControls__SplitButtonEx__GetMainAreaRect
                       ((SplitButtonEx *)self,&local_88,param_1,param_3);
    local_88 = *ptVar3;
    iVar1 = local_88.right;
    if (*param_7 == 0) {
      local_90 = local_88.bottom + -1;
      CVar6 = local_60.left;
      iVar2 = local_90;
      local_98 = local_60.right - 1;
    }
    else {
      CVar6 = iVar1 - 1;
      local_90 = local_60.bottom + -1;
      iVar2 = local_60.top;
      local_98 = CVar6;
    }
    iVar2 = GdipDrawLineI(*(undefined8 *)param_1->pad_0x0,*(undefined8 *)param_5->pad_0x0,CVar6,
                          iVar2);
    if (iVar2 != 0) {
      *(int *)&param_1->field_0x8 = iVar2;
    }
    LVar5 = local_88.bottom + -1;
    iVar2 = local_88.left;
    iVar4 = local_88.top;
  }
  GdipUtil__GetClipAndRestore__GetClipAndRestore(&local_78,param_1);
  local_88.left = iVar2;
  local_88.right = iVar1 - iVar2;
  local_88.bottom = LVar5 - iVar4;
  local_88.top = iVar4;
  Gdiplus__Graphics__SetClip(param_1,(Rect *)&local_88,CVar6);
  GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)&local_88,param_1,4);
  Gdiplus__Graphics__DrawPath(param_1,param_5,param_6);
  Gdiplus__Graphics__SetSmoothingMode((Graphics *)GhidraSub((void *)&(local_88), 0, 8),local_88.right);
  GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore(&local_78);
  return;
}

