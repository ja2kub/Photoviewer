// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__SplitButtonEx
#include "../types.h"

// ==========================================================================
// UIControls__SplitButtonEx__PaintContent
// Address: 180004028   Size: 2213 bytes
// Mangled: ?PaintContent@SplitButtonEx@UIControls@@IEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* protected: void __cdecl UIControls__SplitButtonEx__PaintContent(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64,unsigned long) __ptr64 */

void __thiscall
UIControls__SplitButtonEx__PaintContent
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3,ulong param_4)

{
  code *pcVar1;
  Graphics *pGVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  tagRECT *ptVar6;
  Font *pFVar7;
  CAtlStringMgr *pCVar8;
  longlong lVar9;
  undefined8 lpString;
  uint uVar10;
  LONG LVar11;
  LONG LVar12;
  ulonglong uVar13;
  float fVar14;
  undefined1 auStackY_158[32];
  undefined4 in_stack_fffffffffffffee0;
  undefined4 in_stack_fffffffffffffee4;
  undefined4 in_stack_fffffffffffffee8;
  undefined4 in_stack_fffffffffffffeec;
  uint local_e8;
  float local_e4;
  int local_e0;
  uint local_dc;
  ulonglong local_d8;
  int local_d0;
  ulong local_cc;
  undefined8 local_c8;
  SolidBrush local_c0;
  CStringData *local_a8;
  tagRECT local_a0;
  Graphics *local_90;
  Graphics *local_88;
  tagRECT local_80;
  tagRECT local_70;
  int local_60;
  int local_5c;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_158;
  if ((0 < param_3->right - param_3->left) && (0 < param_3->bottom - param_3->top)) {
    local_80.left = 0;
    local_80.top = 0;
    local_80.right = 0;
    local_80.bottom = 0;
    local_cc = param_2;
    local_a8 = (CStringData *)param_3;
    local_90 = param_1;
    local_88 = param_1;
    GhidraSub((void *)&(local_70), 0, 8) = self;
    GetClientRect((HWND)self->field_0x8,&local_80);
    iVar3 = GdipSetInterpolationMode(*(undefined8 *)param_1->pad_0x0,1);
    if (iVar3 != 0) {
      *(int *)&param_1->field_0x8 = iVar3;
    }
    local_d0 = 0;
    uVar10 = 0;
    local_c8 = 0;
    ButtonEx__UpdateImage((ButtonEx *)self);
    local_d8 = self->field_0xc0;
    if (local_d8 != 0) {
      local_e8 = 0;
      iVar3 = GdipGetPageUnit(*(undefined8 *)param_1->pad_0x0,&local_e8);
      if (iVar3 != 0) {
        *(int *)&param_1->field_0x8 = iVar3;
      }
      local_dc = local_e8;
      iVar3 = GdipSetPageUnit(*(undefined8 *)param_1->pad_0x0,2);
      if (iVar3 != 0) {
        *(int *)&param_1->field_0x8 = iVar3;
      }
      GetDpiScaledImageSize(self,(tagSIZE *)&local_c8);
      if (*(int *)&self->field_0x268 == 0) {
        ptVar6 = GetSplitAreaRect(self,&local_a0,param_1,&local_80);
        GhidraSub((void *)&(local_c0.pad_0x0), 0, 4) = ptVar6->left;
        GhidraSub((void *)&(local_c0.pad_0x0), 4, 4) = ptVar6->top;
        GhidraSub((void *)&(local_c0.field_0x8), 0, 4) = ptVar6->right;
        GhidraSub((void *)&(local_c0.field_0x8), 4, 4) = ptVar6->bottom;
        if (*(int *)&self->field_0x268 == 0) {
          LVar11 = GhidraSub((void *)&(local_c0.pad_0x0), 4, 4);
          LVar12 = local_80.top;
        }
        else {
          LVar11 = GhidraSub((void *)&(local_c0.field_0x8), 4, 4);
          LVar12 = GhidraSub((void *)&(local_c0.pad_0x0), 4, 4);
        }
        uVar10 = (uint)local_c8;
        uVar13 = (longlong)(int)((param_3->right - uVar10) + param_3->left) / 2 & 0xffffffff;
        local_e4 = (float)((LVar11 + LVar12) / 2 -
                          GhidraSub((void *)&(local_c8), 4, 4) /
                          (int)((-(uint)(*(char *)((longlong)&self->field_0x258 + 1) != '\0') & 2) +
                               2));
      }
      else {
        uVar13 = (ulonglong)(uint)(*(int *)&self->field_0x230 + param_3->left);
        local_e4 = (float)((param_3->bottom / 2 -
                           GhidraSub((void *)&(local_c8), 4, 4) /
                           (int)((-(uint)(*(char *)((longlong)&self->field_0x258 + 1) != '\0') & 2)
                                + 2)) + param_3->top);
        uVar10 = (uint)local_c8;
      }
      local_e8 = uVar10;
      local_d0 = (int)uVar13;
      uVar4 = GetWindowLongW((HWND)self->field_0x8,-0x14);
      if (((uVar4 >> 0x16 & 1) != 0) && (*(int *)((longlong)&self->field_0xa8 + 4) == 1)) {
        uVar13 = (ulonglong)((int)uVar13 + uVar10);
        local_e8 = -uVar10;
      }
      ButtonEx__UpdateImage((ButtonEx *)self);
      int srcH = *(int *)((longlong)&self->field_0xc8 + 4);
      int srcW = *(int *)&self->field_0xc8;
      int dstW = (int)local_e8;
      int dstH = (int)((ulonglong)local_c8 >> 32);
      if (*(char *)((longlong)&self->field_0x258 + 1) != '\0') dstH /= 2;
      iVar3 = GdipDrawImageRectRectI
                        (*(undefined8 *)param_1->pad_0x0,*(undefined8 *)(local_d8 + 8),
                         (int)uVar13,(int)local_e4,dstW,dstH,
                         0,0,srcW,srcH,2,(void *)0x0,(void *)0x0,(void *)0x0);
      if (iVar3 != 0) {
        *(int *)&param_1->field_0x8 = iVar3;
      }
      iVar3 = GdipSetPageUnit(*(undefined8 *)param_1->pad_0x0,local_dc);
      if (iVar3 != 0) {
        *(int *)&param_1->field_0x8 = iVar3;
      }
    }
    uVar4 = *(uint *)((longlong)&self->field_0x260 + 4);
    if (uVar4 == 0xffffffff) {
      pFVar7 = ButtonEx__GetFont((ButtonEx *)self);
      if (pFVar7 == (Font *)0x0) {
        fVar14 = 0.0;
      }
      else {
        local_e4 = 0.0;
        iVar3 = GdipGetFontHeight(*(undefined8 *)pFVar7->pad_0x0,*(undefined8 *)param_1->pad_0x0,
                                  &local_e4);
        if (iVar3 != 0) {
          *(int *)&pFVar7->field_0x8 = iVar3;
        }
        fVar14 = local_e4;
      }
      if ((fVar14 <= 0.0) ||
         (uVar4 = (uint)((ulonglong)(longlong)(fVar14 + 1.0) >> 2) & 0x3fffffff, uVar4 < 3)) {
        uVar4 = 3;
      }
    }
    ptVar6 = &local_80;
    local_e8 = uVar4;
    GetSplitAreaRect(self,&local_a0,param_1,ptVar6);
    iVar3 = (int)ptVar6;
    pCVar8 = Base__String__GetBaseStringManager();
    if (pCVar8 == (CAtlStringMgr *)0x0) {
      ATL__BaseAtlThrow(-0x7fffbffb);
      pcVar1 = (code *)swi(3);
      (((code *)pcVar1))();
      return;
    }
    lVar9 = (**(code **)(*(longlong *)pCVar8 + 0x18))(pCVar8);
    GhidraArrFill((void *)&(local_c0.pad_0x0), (undefined8)(lVar9 + 0x18), 8);
    iVar5 = GetWindowTextLengthW((HWND)self->field_0x8);
    local_dc = iVar5 + 1;
    lpString = (undefined8)(lVar9 + 0x18);
    if ((int)(*(int *)(lVar9 + 0xc) - local_dc | 1U - *(int *)(lVar9 + 0x10)) < 0) {
      ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)&local_c0,local_dc);
      lpString = *(undefined8 *)local_c0.pad_0x0;
    }
    iVar5 = GetWindowTextW((HWND)self->field_0x8,(LPWSTR)lpString,local_dc);
    if (iVar5 == -1) {
      iVar5 = ATL__CSimpleStringT__unsigned_short_0__StringLength((ushort *)lpString);
    }
    if ((iVar5 < 0) || (*(int *)((longlong)lpString + -0xc) < iVar5)) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
      uVar10 = (uint)local_c8;
      lpString = *(undefined8 *)local_c0.pad_0x0;
      param_3 = (tagRECT *)local_a8;
      self = (SplitButtonEx *)GhidraSub((void *)&(local_70), 0, 8);
      param_1 = local_90;
      uVar4 = local_e8;
      local_cc = param_2;
    }
    else {
      *(int *)((longlong)lpString + -0x10) = iVar5;
      *(WCHAR *)((longlong)lpString + (longlong)iVar5 * 2) = L'\0';
    }
    uVar13 = local_d8;
    local_d8 = local_d8 & 0xffffffff00000000;
    local_e0 = 0;
    local_a8 = (CStringData *)((longlong)lpString + -0x18);
    if (*(int *)((longlong)lpString + -0x10) != 0) {
      local_70.left = 0;
      local_70.top = 0;
      local_70.right = 0;
      local_70.bottom = 0;
      if (*(int *)&self->field_0x268 == 0) {
        pFVar7 = ButtonEx__GetFont((ButtonEx *)self);
        int measSz[2] = { 0, 0 };
        GdipUtil__MeasureStringHelper
                  (param_1,pFVar7,(ushort *)lpString,-1,(tagSIZE *)measSz,
                   (StringFormat *)&self->field_0x248,(tagSIZE *)0x0,
                   (int *)0x0,(int *)0x0);
        local_d8 = (ulonglong)(uint)measSz[0] | ((ulonglong)(uint)measSz[1] << 32);
        local_e0 = uVar4 * 2 + 6;
        if (uVar4 == 0) {
          local_e0 = 4;
        }
        iVar5 = (param_3->right - param_3->left) - local_e0;
        iVar3 = (int)local_d8;
        if (iVar5 <= (int)local_d8) {
          iVar3 = iVar5;
        }
        if (iVar3 < 1) {
          iVar3 = 0;
        }
        local_e0 = local_e0 + iVar3;
        local_e8 = ((param_3->left - local_e0) + param_3->right) / 2 + 2;
        local_70.top = local_a0.top;
        local_70.left = local_e8;
        local_e4 = (float)(local_e8 + iVar3);
        local_70.bottom =
             (local_a0.bottom - (-(uint)(*(char *)((longlong)&self->field_0x258 + 2) != '\0') & 3))
             + -1;
        local_70.right = (LONG)local_e4;
      }
      else {
        local_e8 = *(uint *)&self->field_0x238;
        local_e4 = (float)((param_3->right - (-(uint)(uVar4 != 0) & 4)) + uVar4 * -2);
        local_70.bottom = param_3->bottom;
        local_70.right = (LONG)local_e4;
        if (uVar13 != 0) {
          local_e8 = local_e8 + local_d0 + uVar10;
        }
        local_70.top = param_3->top;
        local_70.left = local_e8;
      }
      Gdiplus__StringFormat__SetAlignment((StringFormat *)&self->field_0x248,1);
      Gdiplus__StringFormat__SetLineAlignment((StringFormat *)&self->field_0x248,1);
      Gdiplus__StringFormat__SetHotkeyPrefix
                ((StringFormat *)&self->field_0x248,2 - ((local_cc & 0x800) != 0));
      local_dc = param_4;
      Gdiplus__SolidBrush__SolidBrush(&local_c0,(Color *)&local_dc);
      if ((int)local_e8 < (int)local_e4) {
        pFVar7 = ButtonEx__GetFont((ButtonEx *)self);
        UIBase__DrawTextHandleRTL
                  ((HWND__ *)self->field_0x8,param_1,(ushort *)lpString,pFVar7,&local_70,
                   (StringFormat *)&self->field_0x248,(Brush *)&local_c0);
      }
      GdipDeleteBrush((void *)local_c0.field_0x8);
    }
    if (uVar4 != 0) {
      local_5c = GetArrowTop(self,param_1,param_3);
      if (*(int *)&self->field_0x268 == 0) {
        local_60 = (param_3->right + param_3->left + local_e0) / 2 + -2;
      }
      else {
        local_60 = (local_a0.right - (uint)(*(char *)((longlong)&self->field_0x258 + 2) != '\0')) +
                   -3;
      }
      tagPOINT arrowPts[3] = {
        { local_60 + (int)uVar4 * -2, local_5c },
        { local_60 - (int)uVar4, local_5c + (int)uVar4 },
        { local_60, local_5c }
      };
      local_d8 = 0;
      GdipCreateSolidFill(param_4,&local_d8);
      int prevPom = -1;
      iVar3 = GdipGetPixelOffsetMode(*(undefined8 *)param_1->pad_0x0,&prevPom);
      pGVar2 = local_88;
      if (iVar3 != 0) {
        *(int *)&param_1->field_0x8 = iVar3;
      }
      iVar3 = GdipSetPixelOffsetMode(*(undefined8 *)local_88->pad_0x0,4);
      if (iVar3 != 0) {
        *(int *)&pGVar2->field_0x8 = iVar3;
      }
      iVar3 = GdipFillPolygonI(*(undefined8 *)param_1->pad_0x0,local_d8,arrowPts,3,0);
      if (iVar3 != 0) {
        *(int *)&param_1->field_0x8 = iVar3;
      }
      iVar3 = GdipSetPixelOffsetMode(*(undefined8 *)pGVar2->pad_0x0,prevPom);
      if (iVar3 != 0) {
        *(int *)&pGVar2->field_0x8 = iVar3;
      }
      GdipDeleteBrush(local_d8);
    }
    ATL__CStringData__Release(local_a8);
  }
  return;
}

// ==========================================================================
// UIControls__SplitButtonEx__MeasureContent
// Address: 180004a80   Size: 701 bytes
// Mangled: ?MeasureContent@SplitButtonEx@UIControls@@MEAAXAEBVGraphics@Gdiplus@@KPEBGAEAUtagSIZE@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__SplitButtonEx__MeasureContent(class Gdiplus__Graphics
   const & __ptr64,unsigned long,unsigned short const * __ptr64,struct tagSIZE & __ptr64) __ptr64 */

void __thiscall
UIControls__SplitButtonEx__MeasureContent
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,ushort *param_3,tagSIZE *param_4)

{
  HWND hWnd;
  bool bVar1;
  tagSIZE *ptVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  Font *pFVar6;
  HDC hdc;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  float fVar14;
  int local_res8;
  int local_resc;
  int *in_stack_ffffffffffffffb0;
  int *in_stack_ffffffffffffffb8;
  
  ptVar2 = param_4;
  uVar11 = *(uint *)((longlong)&self->field_0x260 + 4);
  puVar13 = param_3;
  if (uVar11 == 0xffffffff) {
    pFVar6 = ButtonEx__GetFont((ButtonEx *)self);
    if (pFVar6 == (Font *)0x0) {
      fVar14 = 0.0;
    }
    else {
      GhidraSub((void *)&(param_4), 0, 4) = 0.0;
      if (param_1 == (Graphics *)0x0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined8 *)param_1->pad_0x0;
      }
      iVar3 = GdipGetFontHeight(*(undefined8 *)pFVar6->pad_0x0,uVar10,&param_4);
      if (iVar3 != 0) {
        *(int *)&pFVar6->field_0x8 = iVar3;
      }
      fVar14 = GhidraSub((void *)&(param_4), 0, 4);
    }
    if ((fVar14 <= 0.0) || (uVar11 = (uint)(longlong)(fVar14 + 1.0) >> 2, uVar11 < 3)) {
      uVar11 = 3;
    }
  }
  iVar12 = (int)puVar13;
  hWnd = (HWND)self->field_0x8;
  hdc = GetDC(hWnd);
  ButtonEx__UpdateImage((ButtonEx *)self);
  iVar3 = *(int *)&self->field_0xc8;
  ButtonEx__UpdateImage((ButtonEx *)self);
  int imgH = *(int *)((longlong)&self->field_0xc8 + 4);
  if (hdc != (HDC)0x0) {
    iVar4 = GetDeviceCaps(hdc,0x58);
    iVar3 = MulDiv(iVar3,iVar4,0x60);
    iVar4 = GetDeviceCaps(hdc,0x5a);
    imgH = MulDiv(imgH,iVar4,0x60);
  }
  ReleaseDC(hWnd,hdc);
  int textSz[2] = { 0, 0 };
  int *pOutSz = (int *)ptVar2;
  iVar5 = 0;
  iVar4 = 0;
  if ((param_3 == (ushort *)0x0) || (*param_3 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    pFVar6 = ButtonEx__GetFont((ButtonEx *)self);
    GdipUtil__MeasureStringHelper
              (param_1,pFVar6,param_3,-1,(tagSIZE *)textSz,
               (StringFormat *)&self->field_0x248,(tagSIZE *)0x0,(int *)0x0,(int *)0x0);
    iVar5 = textSz[1];
    iVar4 = textSz[0];
  }
  iVar12 = uVar11 + 2;
  iVar8 = *(int *)&self->field_0xf0;
  if (*(int *)&self->field_0x268 == 0) {
    iVar5 = iVar5 + iVar8;
    iVar8 = iVar12;
    if (iVar12 <= iVar5 + 1) {
      iVar8 = iVar5 + 1;
    }
    pOutSz[1] = iVar8;
    pOutSz[1] = *(int *)((longlong)&self->field_0x230 + 4) + iVar8 + imgH;
    if ((int)uVar11 < 1) {
      iVar4 = iVar4 + 2;
    }
    else {
      iVar4 = iVar4 + iVar12 * 2;
    }
    iVar12 = iVar4 + 2;
    if (iVar4 + 2 < iVar3) {
      iVar12 = iVar3;
    }
  }
  else {
    iVar9 = iVar12;
    if (iVar12 < iVar5) {
      iVar9 = iVar5;
    }
    iVar5 = pOutSz[0];
    pOutSz[1] = iVar9;
    iVar7 = imgH + *(int *)((longlong)&self->field_0x230 + 4);
    if (iVar9 <= iVar7) {
      iVar9 = iVar7;
    }
    pOutSz[1] = iVar9;
    if (0 < (int)uVar11) {
      iVar5 = iVar5 + iVar12 * 2;
      pOutSz[0] = iVar5;
    }
    if (!bVar1) {
      iVar5 = *(int *)((longlong)&self->field_0x238 + 4) + iVar5;
      pOutSz[0] = iVar5;
    }
    iVar12 = *(int *)&self->field_0x238 + *(int *)&self->field_0x230 + iVar5 + iVar3 + iVar4 + iVar8
    ;
  }
  pOutSz[0] = iVar12;
  if (iVar12 <= *(int *)&self->field_0x260) {
    iVar12 = *(int *)&self->field_0x260;
  }
  if ((int)uVar11 < pOutSz[1]) {
    uVar11 = (uint)pOutSz[1];
  }
  pOutSz[1] = (int)uVar11;
  pOutSz[0] = iVar12;
  return;
}

// ==========================================================================
// UIControls__SplitButtonEx__GetDropDownSize
// Address: 180004f9c   Size: 147 bytes
// Mangled: ?GetDropDownSize@SplitButtonEx@UIControls@@IEAAKAEBVGraphics@Gdiplus@@@Z
// ==========================================================================
/* protected: unsigned long __cdecl UIControls__SplitButtonEx__GetDropDownSize(class
   Gdiplus__Graphics const & __ptr64) __ptr64 */

ulong __thiscall UIControls__SplitButtonEx__GetDropDownSize(SplitButtonEx *self,Graphics *param_1)

{
  int iVar1;
  uint uVar2;
  Font *pFVar3;
  undefined8 uVar4;
  float local_res8 [2];
  
  uVar2 = *(uint *)((longlong)&self->field_0x260 + 4);
  if (uVar2 == 0xffffffff) {
    pFVar3 = ButtonEx__GetFont((ButtonEx *)self);
    if (pFVar3 == (Font *)0x0) {
      local_res8[0] = 0.0;
    }
    else {
      local_res8[0] = 0.0;
      if (param_1 == (Graphics *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)param_1->pad_0x0;
      }
      iVar1 = GdipGetFontHeight(*(undefined8 *)pFVar3->pad_0x0,uVar4,local_res8);
      if (iVar1 != 0) {
        *(int *)&pFVar3->field_0x8 = iVar1;
      }
    }
    if ((local_res8[0] <= 0.0) || (uVar2 = (uint)(longlong)(local_res8[0] + 1.0) >> 2, uVar2 < 3)) {
      uVar2 = 3;
    }
  }
  return uVar2;
}

// ==========================================================================
// UIControls__SplitButtonEx__ProcessWindowMessage
// Address: 180007bc0   Size: 498 bytes
// Mangled: ?ProcessWindowMessage@SplitButtonEx@UIControls@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIControls__SplitButtonEx__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIControls__SplitButtonEx__ProcessWindowMessage
          (SplitButtonEx *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  __int64 _Var2;
  ulonglong uVar3;
  uint uVar4;
  undefined4 in_register_00000084;
  __uint64 _Var5;
  int *in_stack_ffffffffffffffc8;
  
  _Var5 = CONCAT44(in_register_00000084,param_2);
  if (param_6 != 0) {
    return 0;
  }
  *param_5 = 0;
  if (param_2 == 0x200) {
    UIBase__WantWmMouseLeave__TrackMouseEventLeave((WantWmMouseLeave *)&self->field_0x60);
    _Var2 = UIControls__SplitButtonEx__OnMouseMove(self,(uint)param_1,_Var5,param_4,in_stack_ffffffffffffffc8);
LAB_180007cee:
    *param_5 = _Var2;
LAB_180007cf1:
    uVar4 = 1;
  }
  else {
    if (param_2 == 0x2a3) {
      *(undefined1 *)&self->field_0x70 = 0;
      *(undefined1 *)&self->field_0x240 = 0;
      *param_5 = 0;
    }
    else {
      uVar4 = (uint)param_1;
      if (param_2 == 1) {
        param_6 = 1;
        _Var2 = UIControls__SplitButtonEx__OnCreate(self,uVar4,_Var5,param_3,(int *)&param_6);
LAB_180007ccd:
        *param_5 = _Var2;
      }
      else {
        if (param_2 == 0x202) {
          _Var2 = UIControls__SplitButtonEx__OnLButtonUp(self,uVar4,_Var5,param_4,in_stack_ffffffffffffffc8);
          goto LAB_180007cee;
        }
        if (param_2 == 0x101) {
          param_6 = 1;
          _Var2 = OnKeyUp(self,uVar4,param_3,param_3,(int *)&param_6);
          goto LAB_180007ccd;
        }
        if (param_2 != 0x100) {
          if (param_2 != 0x87) goto LAB_180007c54;
          uVar3 = ButtonEx__GetBaseDlgCode((ButtonEx *)self);
          if (((param_4 != 0) &&
              (((iVar1 = *(int *)(param_4 + 8), iVar1 == 0x100 || (iVar1 == 0x101)) ||
               (iVar1 == 0x102)))) && (*(longlong *)(param_4 + 0x10) == 0x28)) {
            uVar3 = uVar3 | 4;
          }
          *param_5 = uVar3;
          goto LAB_180007cf1;
        }
        param_6 = 1;
        _Var2 = UIControls__SplitButtonEx__OnKeyDown(self,uVar4,param_3,param_3,(int *)&param_6);
        *param_5 = _Var2;
      }
      if (param_6 != 0) goto LAB_180007cf1;
    }
LAB_180007c54:
    iVar1 = ButtonEx__ProcessWindowMessage
                      ((ButtonEx *)self,param_1,param_2,param_3,param_4,param_5,0);
    uVar4 = (uint)(iVar1 != 0);
  }
  return uVar4;
}

// ==========================================================================
// UIControls__SplitButtonEx__SplitButtonEx
// Address: 180022720   Size: 295 bytes
// Mangled: ??0SplitButtonEx@UIControls@@QEAA@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl UIControls__SplitButtonEx__SplitButtonEx(void) __ptr64 */

SplitButtonEx * __thiscall UIControls__SplitButtonEx__SplitButtonEx(SplitButtonEx *self)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  ButtonEx__ButtonEx((ButtonEx *)self);
  *(undefined4 *)&self->field_0x238 = 0;
  *(undefined2 *)&self->field_0x240 = 0;
  *(undefined ***)self->pad_0x0 =
       &UIControls_SplitButtonEx___vftable__for__ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  puVar1 = &self->field_0x248;
  self->field_0x48 = &UIControls_SplitButtonEx___vftable__for__UIBase__ShowFocusSetter__;
  self->field_0x60 = &UIControls_SplitButtonEx___vftable__for__UIBase__WantWmMouseLeave__;
  *(undefined4 *)&self->field_0x230 = 3;
  *(undefined4 *)((longlong)&self->field_0x230 + 4) = 3;
  *(undefined4 *)((longlong)&self->field_0x238 + 4) = 3;
  _DAT_1800aec58 = GdipStringFormatGetGenericTypographic(&DAT_1800aec50);
  *puVar1 = 0;
  uVar2 = GdipCloneStringFormat((void *)DAT_1800aec50,puVar1);
  *(undefined4 *)&self->field_0x250 = uVar2;
  *(undefined2 *)&self->field_0x258 = 0;
  *(undefined4 *)((longlong)&self->field_0x258 + 4) = 0;
  *(undefined4 *)&self->field_0x260 = 0;
  *(undefined4 *)((longlong)&self->field_0x260 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x268 = 0;
  self->field_0x270 = 0;
  *(undefined1 *)((longlong)&self->field_0x258 + 2) = 1;
  iVar3 = GdipSetStringFormatFlags(*puVar1,0x1800);
  if (iVar3 != 0) {
    *(int *)&self->field_0x250 = iVar3;
  }
  iVar3 = GdipSetStringFormatTrimming(*puVar1,4);
  if (iVar3 != 0) {
    *(int *)&self->field_0x250 = iVar3;
  }
  iVar3 = GdipSetStringFormatHotkeyPrefix(*puVar1,1);
  if (iVar3 != 0) {
    *(int *)&self->field_0x250 = iVar3;
  }
  return self;
}

// ==========================================================================
// UIControls__SplitButtonEx__OnCreate
// Address: 18002746c   Size: 280 bytes
// Mangled: ?OnCreate@SplitButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls__SplitButtonEx__OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__SplitButtonEx__OnCreate
          (SplitButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HWND hWnd;
  int iVar1;
  int iVar2;
  int iVar3;
  HDC hdc;
  
  hWnd = (HWND)self->field_0x8;
  *param_4 = 0;
  hdc = GetDC(hWnd);
  if (hdc != (HDC)0x0) {
    iVar1 = GetDeviceCaps(hdc,0x58);
    iVar2 = GetDeviceCaps(hdc,0x5a);
    iVar3 = MulDiv(3,iVar1,0x60);
    *(int *)&self->field_0x230 = iVar3;
    iVar2 = MulDiv(3,iVar2,0x60);
    *(int *)((longlong)&self->field_0x230 + 4) = iVar2;
    iVar2 = MulDiv(0,iVar1,0x60);
    *(int *)&self->field_0x238 = iVar2;
    iVar1 = MulDiv(3,iVar1,0x60);
    *(int *)((longlong)&self->field_0x238 + 4) = iVar1;
  }
  ReleaseDC(hWnd,hdc);
  return 0;
}

// ==========================================================================
// UIControls__SplitButtonEx__SetHotState
// Address: 180029764   Size: 247 bytes
// Mangled: ?SetHotState@SplitButtonEx@UIControls@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl UIControls__SplitButtonEx__SetHotState(bool) __ptr64 */

void __thiscall UIControls__SplitButtonEx__SetHotState(SplitButtonEx *self,bool param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  Bitmap *local_res8;
  
  uVar3 = 1;
  if ((bool)*(char *)&self->field_0xa8 == param_1) {
    if ((param_1) && (*(char *)&self->field_0x240 != '\0')) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
    if (*(char *)((longlong)&self->field_0x240 + 1) == cVar2) {
      return;
    }
  }
  local_res8 = (Bitmap *)0x0;
  if ((*(char *)((longlong)&self->field_0xa8 + 1) == '\0') &&
     (bVar1 = ButtonEx__MarkStartAnimate((ButtonEx *)self,&local_res8), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  *(bool *)&self->field_0xa8 = param_1;
  if ((!param_1) || (*(char *)&self->field_0x240 == '\0')) {
    uVar3 = 0;
  }
  *(undefined1 *)((longlong)&self->field_0x240 + 1) = uVar3;
  ButtonEx__HotItemChangeNotifyParent((ButtonEx *)self,param_1);
  NotifyWinEvent(0x800a,(HWND)self->field_0x8,-4,0);
  if ((bVar1) && (bVar1 = ButtonEx__MarkEndAnimate((ButtonEx *)self,local_res8), bVar1)) {
    return;
  }
  InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
  return;
}

// ==========================================================================
// UIControls__SplitButtonEx__SetDropDownSize
// Address: 18002da9c   Size: 72 bytes
// Mangled: ?SetDropDownSize@SplitButtonEx@UIControls@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl UIControls__SplitButtonEx__SetDropDownSize(unsigned long) __ptr64 */

void __thiscall UIControls__SplitButtonEx__SetDropDownSize(SplitButtonEx *self,ulong param_1)

{
  BOOL BVar1;
  
  if (*(int *)((longlong)&self->field_0x260 + 4) != 0) {
    *(undefined4 *)((longlong)&self->field_0x260 + 4) = 0;
    BVar1 = IsWindow((HWND)self->field_0x8);
    if (BVar1 != 0) {
      InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
    }
  }
  return;
}

// ==========================================================================
// UIControls__SplitButtonEx__GetArrowTop
// Address: 18002faf8   Size: 179 bytes
// Mangled: ?GetArrowTop@SplitButtonEx@UIControls@@IEAAHAEBVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: int __cdecl UIControls__SplitButtonEx__GetArrowTop(class Gdiplus__Graphics const &
   __ptr64,struct tagRECT const & __ptr64) __ptr64 */

int __thiscall
UIControls__SplitButtonEx__GetArrowTop(SplitButtonEx *self,Graphics *param_1,tagRECT *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined1 auStack_68[32];
  tagRECT local_48;
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  uVar1 = GetDropDownSize(self,param_1);
  if (*(int *)&self->field_0x268 == 0) {
    local_38.left = 0;
    local_38.top = 0;
    local_38.right = 0;
    local_38.bottom = 0;
    GetClientRect((HWND)self->field_0x8,&local_38);
    GetSplitAreaRect(self,&local_48,param_1,&local_38);
    iVar2 = local_48.top + 1 + (local_48.bottom - (int)uVar1 / 2);
  }
  else {
    iVar2 = ((param_2->bottom + param_2->top) - uVar1) + 1;
  }
  return iVar2 / 2;
}

// ==========================================================================
// UIControls__SplitButtonEx__GetMainAreaRect
// Address: 18002fbb4   Size: 98 bytes
// Mangled: ?GetMainAreaRect@SplitButtonEx@UIControls@@IEAA?AUtagRECT@@AEBVGraphics@Gdiplus@@AEBU3@@Z
// ==========================================================================
/* protected: struct tagRECT __cdecl UIControls__SplitButtonEx__GetMainAreaRect(class
   Gdiplus__Graphics const & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

tagRECT * __thiscall
UIControls__SplitButtonEx__GetMainAreaRect
          (SplitButtonEx *self,tagRECT *__return_storage_ptr__,Graphics *param_1,tagRECT *param_2)

{
  int iVar1;
  LONG LVar2;
  LONG LVar3;
  LONG LVar4;
  tagRECT *ptVar5;
  tagRECT local_18;
  
  __return_storage_ptr__->left = 0;
  __return_storage_ptr__->top = 0;
  __return_storage_ptr__->right = 0;
  __return_storage_ptr__->bottom = 0;
  ptVar5 = GetSplitAreaRect(self,&local_18,param_1,param_2);
  iVar1 = *(int *)&self->field_0x268;
  LVar2 = ptVar5->top;
  LVar3 = ptVar5->right;
  LVar4 = ptVar5->bottom;
  __return_storage_ptr__->left = ptVar5->left;
  __return_storage_ptr__->top = LVar2;
  __return_storage_ptr__->right = LVar3;
  __return_storage_ptr__->bottom = LVar4;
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
// UIControls__SplitButtonEx__GetSplitAreaRect
// Address: 18002fc20   Size: 351 bytes
// Mangled: ?GetSplitAreaRect@SplitButtonEx@UIControls@@IEAA?AUtagRECT@@AEBVGraphics@Gdiplus@@AEBU3@@Z
// ==========================================================================
/* protected: struct tagRECT __cdecl UIControls__SplitButtonEx__GetSplitAreaRect(class
   Gdiplus__Graphics const & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

tagRECT * __thiscall
UIControls__SplitButtonEx__GetSplitAreaRect
          (SplitButtonEx *self,tagRECT *__return_storage_ptr__,Graphics *param_1,tagRECT *param_2)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  ulong uVar4;
  int iVar5;
  CAtlStringMgr *pCVar6;
  Font *pFVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  float fVar11;
  SplitButtonEx *local_res8;
  tagRECT *local_res10;
  Graphics *local_res18;
  tagRECT *local_res20;
  longlong local_50 [3];
  
  local_res8 = self;
  local_res10 = __return_storage_ptr__;
  local_res18 = param_1;
  local_res20 = param_2;
  uVar4 = GetDropDownSize(self,param_1);
  LVar1 = param_2->top;
  LVar2 = param_2->right;
  LVar3 = param_2->bottom;
  __return_storage_ptr__->left = param_2->left;
  __return_storage_ptr__->top = LVar1;
  __return_storage_ptr__->right = LVar2;
  __return_storage_ptr__->bottom = LVar3;
  iVar10 = 0;
  if (*(int *)&self->field_0x268 == 0) {
    pCVar6 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)local_50,(IAtlStringMgr *)pCVar6);
    ATL__CWindow__GetWindowTextW
              ((CWindow *)&self->field_0x8,(CSimpleStringT__unsigned_short_0 *)local_50);
    if (*(int *)(local_50[0] + -0x10) != 0) {
      pFVar7 = ButtonEx__GetFont((ButtonEx *)self);
      if (pFVar7 == (Font *)0x0) {
        fVar11 = 0.0;
      }
      else {
        local_res8 = (SplitButtonEx *)((ulonglong)local_res8 & 0xffffffff00000000);
        if (param_1 == (Graphics *)0x0) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(undefined8 *)param_1->pad_0x0;
        }
        iVar5 = GdipGetFontHeight(*(undefined8 *)pFVar7->pad_0x0,uVar9,&local_res8);
        if (iVar5 != 0) {
          *(int *)&pFVar7->field_0x8 = iVar5;
        }
        fVar11 = GhidraSub((void *)&(local_res8), 0, 4);
      }
      if (0.0 < fVar11) {
        iVar10 = (int)(longlong)(fVar11 + 1.0);
      }
    }
    uVar8 = uVar4 + 2;
    if (uVar4 + 2 <= iVar10 + 1U) {
      uVar8 = iVar10 + 1U;
    }
    __return_storage_ptr__->top =
         ((param_2->bottom - uVar8) -
         (-(uint)(*(char *)((longlong)&self->field_0x258 + 2) != '\0') & 3)) + -1;
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_50);
  }
  else {
    __return_storage_ptr__->left =
         param_2->right + -5 +
         (uVar4 * -2 - (-(uint)(*(char *)((longlong)&self->field_0x258 + 2) != '\0') & 3));
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// UIControls__SplitButtonEx__OnMouseMove
// Address: 180032014   Size: 303 bytes
// Mangled: ?OnMouseMove@SplitButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl UIControls__SplitButtonEx__OnMouseMove(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__SplitButtonEx__OnMouseMove
          (SplitButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  undefined8 auVar1;
  BOOL BVar2;
  int iVar3;
  undefined1 auStack_78[32];
  LONG local_58;
  LONG LStack_54;
  undefined8 local_50;
  Graphics local_48;
  tagRECT local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  local_58 = (LONG)(short)param_3;
  LStack_54 = (LONG)(short)((ulonglong)param_3 >> 0x10);
  *(undefined1 *)&self->field_0x240 = 0;
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = 0;
  local_38.bottom = 0;
  GetClientRect((HWND)self->field_0x8,&local_38);
  pt.y = LStack_54;
  pt.x = local_58;
  BVar2 = PtInRect(&local_38,pt);
  if (BVar2 != 0) {
    local_50 = (undefined8)0x0;
    iVar3 = GdipCreateFromHWND(self->field_0x8,&local_50);
    auVar1 = local_50;
    GhidraSub((void *)&(local_48.field_0x8), 0, 4) = 0;
    GhidraArrFill((void *)&(local_48.pad_0x0), local_50, 8);
    if (iVar3 != 0) {
      GdipDeleteGraphics(local_50);
      return 0;
    }
    GetSplitAreaRect(self,&local_28,&local_48,&local_38);
    pt_00.y = LStack_54;
    pt_00.x = local_58;
    BVar2 = PtInRect(&local_28,pt_00);
    if (BVar2 != 0) {
      *(undefined1 *)&self->field_0x240 = 1;
    }
    GdipDeleteGraphics(auVar1);
  }
  pt_01.y = LStack_54;
  pt_01.x = local_58;
  BVar2 = PtInRect(&local_38,pt_01);
  UIControls__SplitButtonEx__SetHotState(self,BVar2 != 0);
  return 0;
}

// ==========================================================================
// UIControls__SplitButtonEx__SendDropDownNotification
// Address: 1800329c4   Size: 194 bytes
// Mangled: ?SendDropDownNotification@SplitButtonEx@UIControls@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIControls__SplitButtonEx__SendDropDownNotification(void) __ptr64 */

void __thiscall UIControls__SplitButtonEx__SendDropDownNotification(SplitButtonEx *self)

{
  undefined8 *this_00;
  BOOL BVar1;
  int iVar2;
  undefined1 auStack_48[32];
  int local_28;
  tagRECT local_24;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  this_00 = &self->field_0x8;
  BVar1 = IsWindowEnabled((HWND)*this_00);
  if (BVar1 != 0) {
    struct PvSplitButtonInfo {
      int id;
      tagRECT rc;
    };
    PvSplitButtonInfo info;
    info.id = GetDlgCtrlID((HWND)*this_00);
    info.rc.left = 0;
    info.rc.top = 0;
    info.rc.right = 0;
    info.rc.bottom = 0;
    GetClientRect((HWND)*this_00, &info.rc);
    iVar2 = ATL__CWindow__ClientToScreen((CWindow *)this_00, &info.rc);
    if ((iVar2 != 0) && (self->field_0x270 != 0)) {
      SetMenuDroppedState(self,true);
      typedef long (*DropDownMenuFn)(void *, void *);
      void *pDropTarget = (void *)self->field_0x270;
      DropDownMenuFn fn = (DropDownMenuFn)(*(void ***)pDropTarget)[0];
      fn(pDropTarget, &info);
      SetMenuDroppedState(self,false);
    }
  }
  return;
}

// ==========================================================================
// UIControls__SplitButtonEx__SetImageRightPadding
// Address: 180032e20   Size: 94 bytes
// Mangled: ?SetImageRightPadding@SplitButtonEx@UIControls@@QEAAXH@Z
// ==========================================================================
/* public: void __cdecl UIControls__SplitButtonEx__SetImageRightPadding(int) __ptr64 */

void __thiscall UIControls__SplitButtonEx__SetImageRightPadding(SplitButtonEx *self,int param_1)

{
  int iVar1;
  CClientDC local_18;
  
  WTL__CClientDC__CClientDC(&local_18,(HWND__ *)self->field_0x8);
  HDC hdc = *(HDC *)local_18.pad_0x0;
  if (hdc != (HDC)0x0) {
    iVar1 = GetDeviceCaps(hdc,0x58);
    iVar1 = MulDiv(param_1,iVar1,0x60);
    *(int *)&self->field_0x238 = iVar1;
  }
  WTL__CClientDC__dtor_CClientDC(&local_18);
  return;
}

// ==========================================================================
// UIControls__SplitButtonEx__dtor_SplitButtonEx
// Address: 18007c26c   Size: 73 bytes
// Mangled: ??1SplitButtonEx@UIControls@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UIControls__SplitButtonEx__dtor_SplitButtonEx(void) __ptr64 */

void __thiscall UIControls__SplitButtonEx__dtor_SplitButtonEx(SplitButtonEx *self)

{
  *(undefined ***)self->pad_0x0 =
       &UIControls_SplitButtonEx___vftable__for__ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  self->field_0x48 = &UIControls_SplitButtonEx___vftable__for__UIBase__ShowFocusSetter__;
  self->field_0x60 = &UIControls_SplitButtonEx___vftable__for__UIBase__WantWmMouseLeave__;
  GdipDeleteStringFormat(self->field_0x248);
  ButtonEx__dtor_ButtonEx((ButtonEx *)self);
  return;
}

// ==========================================================================
// UIControls__SplitButtonEx__GhidraQ_scalar_deleting_destructor
// Address: 18007c2c0   Size: 52 bytes
// Mangled: ??_GSplitButtonEx@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls__SplitButtonEx::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
UIControls__SplitButtonEx___scalar_deleting_destructor_(SplitButtonEx *self,uint param_1)

{
  SplitButtonEx__dtor_SplitButtonEx(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x278);
  }
  return self;
}

// ==========================================================================
// UIControls__SplitButtonEx__HitTest
// Address: 18007c2fc   Size: 129 bytes
// Mangled: ?HitTest@SplitButtonEx@UIControls@@QEAA_NUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl UIControls__SplitButtonEx__HitTest(struct tagPOINT) __ptr64 */

bool __thiscall UIControls__SplitButtonEx__HitTest(SplitButtonEx *self,tagPOINT param_1)

{
  BOOL BVar1;
  bool bVar2;
  undefined1 auStack_48[32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  BVar1 = IsWindowEnabled((HWND)self->field_0x8);
  bVar2 = false;
  if (BVar1 != 0) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetWindowRect((HWND)self->field_0x8,&local_28);
    BVar1 = PtInRect(&local_28,param_1);
    bVar2 = BVar1 != 0;
  }
  return bVar2;
}

// ==========================================================================
// UIControls__SplitButtonEx__MeasureAdornment
// Address: 18007c390   Size: 66 bytes
// Mangled: ?MeasureAdornment@SplitButtonEx@UIControls@@MEBAXAEBVGraphics@Gdiplus@@KAEAUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__SplitButtonEx__MeasureAdornment(class
   Gdiplus__Graphics const & __ptr64,unsigned long,struct tagRECT & __ptr64)const __ptr64 */

void __thiscall
UIControls__SplitButtonEx__MeasureAdornment
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  int xLeft;
  int yTop;
  int xRight;
  int yBottom;
  
  if (*(char *)((longlong)&self->field_0x258 + 2) == '\0') {
    yBottom = 0;
    xRight = 0;
    yTop = 0;
    xLeft = 0;
  }
  else {
    xLeft = 4;
    yBottom = 4;
    xRight = 4;
    yTop = 4;
  }
  SetRect(param_3,xLeft,yTop,xRight,yBottom);
  return;
}

// ==========================================================================
// UIControls__SplitButtonEx__OnKeyDown
// Address: 18007c3dc   Size: 100 bytes
// Mangled: ?OnKeyDown@SplitButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls__SplitButtonEx__OnKeyDown(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__SplitButtonEx__OnKeyDown
          (SplitButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HWND pHVar1;
  
  if (param_2 != 0x20) {
    if ((param_2 != 0x28) && (param_2 != 0x73)) {
      pHVar1 = GetCapture();
      if ((HWND)self->field_0x8 != pHVar1) {
        ButtonEx__SetPushedState((ButtonEx *)self,false);
      }
      *param_4 = 0;
      goto LAB_18007c42d;
    }
    if (1 < *(uint *)((longlong)&self->field_0x258 + 4)) goto LAB_18007c42d;
  }
  ButtonEx__SetPushedState((ButtonEx *)self,true);
LAB_18007c42d:
  UIBase__ShowFocusSetter__SetShowFocus((ShowFocusSetter *)&self->field_0x48,true);
  return 0;
}

// ==========================================================================
// UIControls__SplitButtonEx__OnKeyUp
// Address: 18007c448   Size: 157 bytes
// Mangled: ?OnKeyUp@SplitButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls__SplitButtonEx__OnKeyUp(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__SplitButtonEx__OnKeyUp
          (SplitButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HWND pHVar1;
  
  if (param_2 == 0x20) {
    pHVar1 = GetCapture();
    if (((HWND)self->field_0x8 != pHVar1) && (*(char *)((longlong)&self->field_0xa8 + 1) != '\0')) {
      ButtonEx__SetPushedState((ButtonEx *)self,false);
      if (*(int *)((longlong)&self->field_0x258 + 4) != 1) {
        ButtonEx__Accessible_DoDefaultAction((ButtonEx *)self);
        return 0;
      }
      goto LAB_18007c4c7;
    }
  }
  else if ((((param_2 == 0x28) || (param_2 == 0x73)) &&
           (pHVar1 = GetCapture(), (HWND)self->field_0x8 != pHVar1)) &&
          (*(char *)((longlong)&self->field_0xa8 + 1) != '\0')) {
    ButtonEx__SetPushedState((ButtonEx *)self,false);
    if (1 < *(uint *)((longlong)&self->field_0x258 + 4)) {
      return 0;
    }
LAB_18007c4c7:
    SendDropDownNotification(self);
    return 0;
  }
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// UIControls__SplitButtonEx__OnLButtonUp
// Address: 18007c4ec   Size: 293 bytes
// Mangled: ?OnLButtonUp@SplitButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl UIControls__SplitButtonEx__OnLButtonUp(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__SplitButtonEx__OnLButtonUp
          (SplitButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  POINT pt;
  POINT pt_00;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  undefined1 auStack_68[32];
  LONG local_48;
  LONG LStack_44;
  Graphics local_40;
  tagRECT local_30;
  tagRECT local_20;
  ulonglong local_10;
  
  iVar4 = (int)param_2;
  local_10 = __security_cookie ^ (ulonglong)auStack_68;
  bVar2 = ButtonEx__SafeReleaseCapture((ButtonEx *)self);
  if (bVar2) {
    local_48 = (LONG)(short)param_3;
    LStack_44 = (LONG)(short)((ulonglong)param_3 >> 0x10);
    local_30.left = 0;
    local_30.top = 0;
    local_30.right = 0;
    local_30.bottom = 0;
    GetClientRect((HWND)self->field_0x8,&local_30);
    pt.y = LStack_44;
    pt.x = local_48;
    BVar3 = PtInRect(&local_30,pt);
    if (BVar3 != 0) {
      iVar1 = *(int *)((longlong)&self->field_0x258 + 4);
      if (iVar1 == 0) {
        Gdiplus__Graphics__Graphics(&local_40,(HWND__ *)self->field_0x8,iVar4);
        iVar4 = (int)local_40.field_0x8;
        GhidraSub((void *)&(local_40.field_0x8), 0, 4) = 0;
        if (iVar4 == 0) {
          GetSplitAreaRect(self,&local_20,&local_40,&local_30);
          pt_00.y = LStack_44;
          pt_00.x = local_48;
          BVar3 = PtInRect(&local_20,pt_00);
          if (BVar3 == 0) {
            ButtonEx__Accessible_DoDefaultAction((ButtonEx *)self);
          }
          else {
            SendDropDownNotification(self);
          }
        }
        GdipDeleteGraphics(*(void **)(local_40.pad_0x0));
      }
      else if (iVar1 == 1) {
        SendDropDownNotification(self);
      }
      else if (iVar1 == 2) {
        ButtonEx__Accessible_DoDefaultAction((ButtonEx *)self);
      }
    }
  }
  return 0;
}

// ==========================================================================
// UIControls__SplitButtonEx__PaintAdornment
// Address: 18007c618   Size: 1268 bytes
// Mangled: ?PaintAdornment@SplitButtonEx@UIControls@@IEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@KKKK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl UIControls__SplitButtonEx__PaintAdornment(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64,unsigned long,unsigned long,unsigned
   long,unsigned long) __ptr64 */

void __thiscall
UIControls__SplitButtonEx__PaintAdornment
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3,ulong param_4,
          ulong param_5,ulong param_6,ulong param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  tagRECT *ptVar5;
  Graphics *pGVar6;
  Color *pCVar7;
  CombineMode CVar8;
  int iVar9;
  undefined1 auStackY_108[32];
  ulong local_d8 [2];
  tagRECT local_d0;
  RoundRectPath local_c0;
  LinearGradientBrush local_b0;
  undefined8 local_98;
  int local_90;
  ulong local_88 [2];
  GetClipAndRestore local_80;
  tagRECT local_68;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_108;
  if (param_3->right - param_3->left < 1) {
    return;
  }
  if (param_3->bottom - param_3->top < 1) {
    return;
  }
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  GetClientRect((HWND)self->field_0x8,&local_58);
  if ((param_2 >> 0xc & 1) == 0) {
LAB_18007ca69:
    if ((char)param_2 < '\0') {
      ptVar5 = GetMainAreaRect(self,(tagRECT *)&local_b0,param_1,&local_58);
      GhidraSub((void *)&(local_c0.pad_0x0), 0, 4) = ptVar5->left;
      GhidraSub((void *)&(local_c0.pad_0x0), 4, 4) = ptVar5->top;
      GhidraSub((void *)&(local_c0.field_0x8), 0, 4) = ptVar5->right - GhidraSub((void *)&(local_c0.pad_0x0), 0, 4);
      GhidraSub((void *)&(local_c0.field_0x8), 4, 4) = ptVar5->bottom - GhidraSub((void *)&(local_c0.pad_0x0), 4, 4);
      if ((param_2 & 0x40) == 0) {
        GhidraSub((void *)&(local_c0.pad_0x0), 0, 4) = GhidraSub((void *)&(local_c0.pad_0x0), 0, 4) + 3;
        GhidraSub((void *)&(local_c0.pad_0x0), 4, 4) = GhidraSub((void *)&(local_c0.pad_0x0), 4, 4) + 3;
        GhidraSub((void *)&(local_c0.field_0x8), 0, 4) = (int)local_c0.field_0x8 + -6;
        GhidraSub((void *)&(local_c0.field_0x8), 4, 4) = GhidraSub((void *)&(local_c0.field_0x8), 4, 4) + -6;
      }
      uVar4 = GdipUtil__GetSysGdiplusColor(8,0xff);
      GdipUtil__DrawFocusRect(param_1,(Rect *)&local_c0,uVar4,uVar4 & 0xffffff);
    }
  }
  else {
    GdipUtil__RoundRectPath__RoundRectPath(&local_c0,param_3,3);
    iVar3 = (int)local_c0.field_0x8;
    GhidraSub((void *)&(local_c0.field_0x8), 0, 4) = 0;
    if (iVar3 == 0) {
      local_d8[0] = param_5;
      if (param_5 == param_6) {
        Gdiplus__SolidBrush__SolidBrush((SolidBrush *)&local_b0,(Color *)local_d8);
      }
      else {
        // GhidraSub((void *)&(local_98), 0, 4) = (BADTYPE)param_3->left;
        local_88[0] = param_6;
        // GhidraSub((void *)&(local_98), 4, 4) = (BADTYPE)param_3->top;
        local_68.top = (LONG)(float)param_3->bottom;
        local_68.left = GhidraSub((void *)&(local_98), 0, 4);
        Gdiplus__LinearGradientBrush__LinearGradientBrush
                  (&local_b0,(PointF *)local_98,(PointF *)&local_68,(Color *)local_d8,
                   (Color *)local_88);
        Gdiplus__LinearGradientBrush__SetBlendBellShape(&local_b0,1.0,1.0);
      }
      Gdiplus__Graphics__FillPath(param_1,(Brush *)&local_b0,(GraphicsPath *)&local_c0);
      GdipDeleteBrush(CONCAT44(GhidraSub((void *)&(local_b0.field_0x8), 4, 4),(int)local_b0.field_0x8));
      if ((param_2 >> 8 & 1) == 0) {
LAB_18007c9c5:
        GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
                  ((SetSmoothingModeAndRestore *)&local_d0,param_1,4);
        pCVar7 = (Color *)local_d8;
        local_d8[0] = param_4;
        Gdiplus__Pen__Pen((Pen *)&local_b0,pCVar7,1.0);
        iVar3 = (int)local_b0.field_0x8;
        GhidraSub((void *)&(local_b0.field_0x8), 0, 4) = 0;
        if (iVar3 == 0) {
          Gdiplus__Pen__SetAlignment((Pen *)&local_b0,GhidraCast<PenAlignment>(pCVar7));
          Gdiplus__Graphics__DrawPath(param_1,(Pen *)&local_b0,(GraphicsPath *)&local_c0);
          GdipDeletePen(*(void **)(local_b0.pad_0x0));
          Gdiplus__Graphics__SetSmoothingMode
                    ((Graphics *)CONCAT44(local_d0.top,local_d0.left),local_d0.right);
          GdipDeletePath(CONCAT44(GhidraSub((void *)&(local_c0.pad_0x0), 4, 4),GhidraSub((void *)&(local_c0.pad_0x0), 0, 4)));
          goto LAB_18007ca69;
        }
        GdipDeletePen(*(void **)(local_b0.pad_0x0));
        Gdiplus__Graphics__SetSmoothingMode
                  ((Graphics *)CONCAT44(local_d0.top,local_d0.left),local_d0.right);
      }
      else {
        local_d8[0] = param_7;
        Gdiplus__Pen__Pen((Pen *)local_98,(Color *)local_d8,2.0);
        iVar3 = local_90;
        local_90 = 0;
        if (iVar3 == 0) {
          local_68 = (tagRECT)ZEXT816(0);
          if (*(char *)((longlong)&self->field_0x240 + 1) == '\0') {
            ptVar5 = GetMainAreaRect(self,&local_d0,param_1,&local_58);
          }
          else {
            ptVar5 = GetSplitAreaRect(self,&local_d0,param_1,&local_58);
          }
          local_68 = *ptVar5;
          iVar3 = local_68.left;
          iVar9 = local_68.top;
          iVar2 = local_68.right;
          CVar8 = 0xffffffff;
          InflateRect(&local_68,-1,-1);
          GdipUtil__GetClipAndRestore__GetClipAndRestore(&local_80,param_1);
          local_d0.right = local_68.right - local_68.left;
          local_d0.left = local_68.left;
          local_d0.bottom = local_68.bottom - local_68.top;
          local_d0.top = local_68.top;
          Gdiplus__Graphics__SetClip(param_1,(Rect *)&local_d0,CVar8);
          pGVar6 = param_1;
          GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
                    ((SetSmoothingModeAndRestore *)&local_d0,param_1,4);
          Gdiplus__Pen__SetAlignment((Pen *)local_98,GhidraCast<PenAlignment>(pGVar6));
          Gdiplus__Graphics__DrawPath(param_1,(Pen *)local_98,(GraphicsPath *)&local_c0);
          Gdiplus__Graphics__SetSmoothingMode
                    ((Graphics *)CONCAT44(local_d0.top,local_d0.left),local_d0.right);
          GdipUtil__GetClipAndRestore__dtor_GetClipAndRestore(&local_80);
          cVar1 = *(char *)((longlong)&self->field_0x240 + 1);
          if (*(int *)&self->field_0x268 == 0) {
            if (cVar1 == '\0') {
              iVar9 = iVar9 + -1;
            }
            else {
              iVar9 = iVar9 + 1;
            }
          }
          else if (cVar1 == '\0') {
            iVar3 = iVar2 + -1;
          }
          else {
            iVar3 = iVar3 + 1;
          }
          iVar3 = GdipDrawLineI(*(undefined8 *)param_1->pad_0x0,
                                CONCAT44(GhidraSub((void *)&(local_98), 4, 4),GhidraSub((void *)&(local_98), 0, 4)),iVar3,iVar9);
          if (iVar3 != 0) {
            *(int *)&param_1->field_0x8 = iVar3;
          }
          GetSplitAreaRect(self,&local_d0,param_1,&local_58);
          local_d8[0] = param_4;
          Gdiplus__Pen__Pen((Pen *)&local_b0,(Color *)local_d8,1.0);
          iVar3 = (int)local_b0.field_0x8;
          GhidraSub((void *)&(local_b0.field_0x8), 0, 4) = 0;
          if (iVar3 == 0) {
            iVar3 = GdipDrawLineI(*(undefined8 *)param_1->pad_0x0,*(void **)(local_b0.pad_0x0));
            if (iVar3 != 0) {
              *(int *)&param_1->field_0x8 = iVar3;
            }
            GdipDeletePen(*(void **)(local_b0.pad_0x0));
            GdipDeletePen(CONCAT44(GhidraSub((void *)&(local_98), 4, 4),GhidraSub((void *)&(local_98), 0, 4)));
            goto LAB_18007c9c5;
          }
          GdipDeletePen(*(void **)(local_b0.pad_0x0));
        }
        GdipDeletePen(CONCAT44(GhidraSub((void *)&(local_98), 4, 4),GhidraSub((void *)&(local_98), 0, 4)));
      }
    }
    GdipDeletePath(CONCAT44(GhidraSub((void *)&(local_c0.pad_0x0), 4, 4),GhidraSub((void *)&(local_c0.pad_0x0), 0, 4)));
  }
  return;
}

// ==========================================================================
// UIControls__SplitButtonEx__PaintAdornment
// Address: 18007cb20   Size: 184 bytes
// Mangled: ?PaintAdornment@SplitButtonEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__SplitButtonEx__PaintAdornment(class Gdiplus__Graphics
   & __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__SplitButtonEx__PaintAdornment
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  ButtonEx *this_00;
  uint uVar2;
  ulong local_res8 [2];
  ulong local_28;
  ulong local_24 [3];
  
  if (*(char *)((longlong)&self->field_0x258 + 2) != '\0') {
    uVar2 = param_2 | 0x1000;
    if (*(char *)&self->field_0x258 == '\0') {
      uVar2 = param_2;
    }
    local_24[0] = 0;
    local_28 = 0;
    local_res8[0] = 0;
    ButtonEx__GetAdornmentFillColors((ButtonEx *)self,uVar2,local_24,&local_28,local_res8);
    this_00 = (ButtonEx *)0xd;
    uVar1 = GdipUtil__GetSysGdiplusColor(0xd,'`');
    if (*(int *)((longlong)&self->field_0x258 + 4) == 0) {
      UIControls__SplitButtonEx__PaintAdornment(self,param_1,uVar2,param_3,local_24[0],local_28,local_res8[0],uVar1);
    }
    else {
      UIControls__ButtonEx__PaintAdornment
                ((ButtonEx *)self,param_1,uVar2,param_3,local_24[0],local_28,local_res8[0],uVar1);
    }
  }
  return;
}

// ==========================================================================
// UIControls__SplitButtonEx__PaintContent
// Address: 18007cbe0   Size: 94 bytes
// Mangled: ?PaintContent@SplitButtonEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__SplitButtonEx__PaintContent(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__SplitButtonEx__PaintContent
          (SplitButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  
  uVar1 = GdipUtil__GetSysGdiplusColor((param_2 & 0x20 | 0x100) >> 4,0xff);
  UIControls__SplitButtonEx__PaintContent(self,param_1,param_2,param_3,uVar1);
  return;
}

// ==========================================================================
// UIControls__SplitButtonEx__ProcessWindowMessageGhidraQ_adjustor{72}
// Address: 18007cc50   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@SplitButtonEx@UIControls@@WEI@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl UIControls__SplitButtonEx__ProcessWindowMessageGhidraQ_adjustor{72}
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
UIControls__SplitButtonEx__ProcessWindowMessage_adjustor_72__
          (SplitButtonEx *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = UIControls__SplitButtonEx__ProcessWindowMessage
                    ((SplitButtonEx *)&self[-1].field_0x230,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return iVar1;
}

// ==========================================================================
// UIControls__SplitButtonEx__ProcessWindowMessageGhidraQ_adjustor{96}
// Address: 18007cc60   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@SplitButtonEx@UIControls@@WGA@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl UIControls__SplitButtonEx__ProcessWindowMessageGhidraQ_adjustor{96}
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
UIControls__SplitButtonEx__ProcessWindowMessage_adjustor_96__
          (SplitButtonEx *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = UIControls__SplitButtonEx__ProcessWindowMessage
                    ((SplitButtonEx *)(self[-1].pad_0xf8 + 0x120),param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return iVar1;
}

// ==========================================================================
// UIControls__SplitButtonEx__SetMenuDroppedState
// Address: 18007cc70   Size: 44 bytes
// Mangled: ?SetMenuDroppedState@SplitButtonEx@UIControls@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl UIControls__SplitButtonEx__SetMenuDroppedState(bool) __ptr64 */

void __thiscall UIControls__SplitButtonEx__SetMenuDroppedState(SplitButtonEx *self,bool param_1)

{
  if ((bool)*(char *)&self->field_0x258 != param_1) {
    *(bool *)&self->field_0x258 = param_1;
    InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
  }
  return;
}

