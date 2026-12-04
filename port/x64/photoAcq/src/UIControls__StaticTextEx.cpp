// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__StaticTextEx
#include "../types.h"

// ==========================================================================
// UIControls__StaticTextEx__StaticTextEx
// Address: 180073a98   Size: 285 bytes
// Mangled: ??0StaticTextEx@UIControls@@QEAA@W4FontStyle@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl UIControls__StaticTextEx__StaticTextEx(enum Gdiplus__FontStyle) __ptr64 */

StaticTextEx * __thiscall
UIControls__StaticTextEx__StaticTextEx(StaticTextEx *self,FontStyle param_1)

{
  CAtlStringMgr *pCVar1;
  
  self->field_0x8 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  self->field_0x40 = DefWindowProcW_exref;
  self->field_0x50 = 0;
  *(undefined2 *)&self->field_0x58 = 0;
  *(undefined1 *)&self->field_0x60 = 1;
  GdipUtil__GdiplusStartupWrapper__GdiplusStartupWrapper((GdiplusStartupWrapper *)&self->field_0x68)
  ;
  self->vftable = (StaticTextEx_vtbl *)&_vftable_;
  GdipUtil__IconTitleFont__IconTitleFont((IconTitleFont *)&self->field_0x70,param_1);
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  _DAT_1800cf600 = GdipStringFormatGetGenericTypographic(&DAT_1800cf5f8);
  Gdiplus__StringFormat__StringFormat
            ((StringFormat *)&self->field_0x88,(StringFormat *)&DAT_1800cf5f8);
  *(undefined1 *)&self->field_0x98 = 1;
  *(undefined4 *)((longlong)&self->field_0x98 + 4) = 8;
  *(undefined4 *)&self->field_0xa0 = 0;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0xa8,(IAtlStringMgr *)pCVar1);
  self->field_0xb8 = 0;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0xc0,(IAtlStringMgr *)pCVar1);
  *(undefined4 *)&self->field_0xb0 = 0xffffffff;
  *(undefined4 *)((longlong)&self->field_0xb0 + 4) = 0xffffffff;
  Gdiplus__StringFormat__SetHotkeyPrefix((StringFormat *)&self->field_0x88,1);
  return self;
}

// ==========================================================================
// UIControls__StaticTextEx__dtor_StaticTextEx
// Address: 180073bf4   Size: 121 bytes
// Mangled: ??1StaticTextEx@UIControls@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UIControls__StaticTextEx__dtor_StaticTextEx(void) __ptr64 */

void __thiscall UIControls__StaticTextEx__dtor_StaticTextEx(StaticTextEx *self)

{
  self->vftable = (StaticTextEx_vtbl *)&_vftable_;
  ATL__CStringData__Release((CStringData *)(self->field_0xc0 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0xa8 + -0x18));
  GdipDeleteStringFormat(self->field_0x88);
  Base__Ptr__Gdiplus_Font__Release((Ptr__Gdiplus_Font *)&self->field_0x80);
  GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry((SmartFontCacheEntry *)&self->field_0x70);
  GdiplusShutdown(self->field_0x68);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// UIControls__StaticTextEx__GhidraQ_scalar_deleting_destructor
// Address: 180073c80   Size: 52 bytes
// Mangled: ??_GStaticTextEx@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls__StaticTextEx::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
UIControls__StaticTextEx___scalar_deleting_destructor_(StaticTextEx *self,uint param_1)

{
  UIControls__StaticTextEx__dtor_StaticTextEx(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,200);
  }
  return self;
}

// ==========================================================================
// UIControls__StaticTextEx__EnsureSizeCalced
// Address: 180073cbc   Size: 274 bytes
// Mangled: ?EnsureSizeCalced@StaticTextEx@UIControls@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl UIControls__StaticTextEx__EnsureSizeCalced(void) __ptr64 */

void __thiscall UIControls__StaticTextEx__EnsureSizeCalced(StaticTextEx *self)

{
  ushort *puVar1;
  LONG LVar2;
  uint uVar3;
  BOOL BVar4;
  Font *pFVar5;
  int in_R8D;
  tagSIZE *ptVar6;
  undefined1 auStackY_88[32];
  int *in_stack_ffffffffffffffb0;
  int *in_stack_ffffffffffffffb8;
  tagSIZE local_38;
  tagRECT local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_88;
  if ((*(int *)&self->field_0xb0 < 0) || (*(int *)((longlong)&self->field_0xb0 + 4) < 0)) {
    local_38.cx = 0;
    local_38.cy = 0;
    ptVar6 = (tagSIZE *)0x0;
    uVar3 = GetWindowLongW((HWND)self->field_0x8,-0x10);
    if ((uVar3 & 4) != 0) {
      local_30.left = 0;
      local_30.top = 0;
      local_30.right = 0;
      local_30.bottom = 0;
      BVar4 = GetWindowRect((HWND)self->field_0x8,&local_30);
      if (BVar4 != 0) {
        ptVar6 = &local_38;
        local_38.cy = local_30.bottom - local_30.top;
        local_38.cx = local_30.right - local_30.left;
      }
    }
    Gdiplus__Graphics__Graphics((Graphics *)&local_30,(HWND__ *)0x0,in_R8D);
    LVar2 = local_30.right;
    GhidraSub((void *)&(local_30), 8, 8) = GhidraSub((void *)&(local_30), 8, 8) & 0xffffffff00000000;
    if (LVar2 == 0) {
      puVar1 = (ushort *)self->field_0xa8;
      pFVar5 = GetFont(self);
      GdipUtil__MeasureStringHelper
                ((Graphics *)&local_30,pFVar5,puVar1,-1,(tagSIZE *)&self->field_0xb0,
                 (StringFormat *)&self->field_0x88,ptVar6,in_stack_ffffffffffffffb0,
                 in_stack_ffffffffffffffb8);
    }
    GdipDeleteGraphics(GhidraSub((void *)&(local_30), 0, 8));
  }
  return;
}

// ==========================================================================
// UIControls__StaticTextEx__GetFont
// Address: 180073e14   Size: 264 bytes
// Mangled: ?GetFont@StaticTextEx@UIControls@@IEAAPEAVFont@Gdiplus@@XZ
// ==========================================================================
/* protected: class Gdiplus__Font * __ptr64 __cdecl UIControls__StaticTextEx__GetFont(void) __ptr64
    */

Font * __thiscall UIControls__StaticTextEx__GetFont(StaticTextEx *self)

{
  undefined8 *this_00;
  int iVar1;
  HFONT__ *pHVar2;
  Font *this_01;
  undefined8 *puVar3;
  Font *pFVar4;
  CClientDC local_58 [2];
  GdiException local_38;
  
  if ((self->field_0x78 != 0) && (this_00 = &self->field_0x80, *this_00 == 0)) {
    this_01 = (Font *)GdipAlloc(0x10);
    pFVar4 = (Font *)0x0;
    if (this_01 != (Font *)0x0) {
      pHVar2 = (HFONT__ *)self->field_0x78;
      puVar3 = (undefined8 *)WTL__CClientDC__CClientDC(local_58,(HWND__ *)self->field_0x8);
      pFVar4 = (Font *)Gdiplus__Font__Font(this_01,(HDC__ *)*puVar3,pHVar2);
    }
    Base__Ptr__Gdiplus_Font__Attach((Ptr__Gdiplus_Font *)this_00,pFVar4);
    if (this_01 != (Font *)0x0) {
      WTL__CClientDC__dtor_CClientDC(local_58);
    }
    if (*this_00 == 0) {
      self->field_0x78 = 0;
    }
    else {
      iVar1 = *(int *)(*this_00 + 8);
      if (iVar1 != 0) {
        Base__Ptr__Gdiplus_Font__Release((Ptr__Gdiplus_Font *)this_00);
        Base__GdiException__GdiException(&local_38,iVar1);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_38,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
    }
  }
  pFVar4 = (Font *)self->field_0x80;
  if (pFVar4 == (Font *)0x0) {
    pFVar4 = GdipUtil__SmartFontCacheEntry__GetFont((SmartFontCacheEntry *)&self->field_0x70);
  }
  return pFVar4;
}

// ==========================================================================
// UIControls__StaticTextEx__OnSetText
// Address: 1800741ac   Size: 78 bytes
// Mangled: ?OnSetText@StaticTextEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls__StaticTextEx__OnSetText(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__StaticTextEx__OnSetText
          (StaticTextEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  Base__String__operator_assign((String *)&self->field_0xa8,(ushort *)param_3);
  *(undefined4 *)&self->field_0xb0 = 0xffffffff;
  *(undefined4 *)((longlong)&self->field_0xb0 + 4) = 0xffffffff;
  InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
  return 1;
}

// ==========================================================================
// UIControls__StaticTextEx__PaintBackground
// Address: 180074210   Size: 9 bytes
// Mangled: ?PaintBackground@StaticTextEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__StaticTextEx__PaintBackground(class Gdiplus__Graphics
   & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__StaticTextEx__PaintBackground(StaticTextEx *self,Graphics *param_1,tagRECT *param_2)

{
  UIBase__PaintParentBkgnd((HWND__ *)self->field_0x8,param_1,param_2);
  return;
}

// ==========================================================================
// UIControls__StaticTextEx__PaintClient
// Address: 180074220   Size: 72 bytes
// Mangled: ?PaintClient@StaticTextEx@UIControls@@QEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl UIControls__StaticTextEx__PaintClient(class Gdiplus__Graphics *
   __ptr64,struct tagRECT const & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__StaticTextEx__PaintClient
          (StaticTextEx *self,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  (*(*(code **)((char *)(self->vftable) + 0)))();
  (*(*(code **)((char *)(self->vftable) + 0)))(self,param_1,param_2);
  return;
}

// ==========================================================================
// UIControls__StaticTextEx__ProcessWindowMessage
// Address: 180074420   Size: 707 bytes
// Mangled: ?ProcessWindowMessage@StaticTextEx@UIControls@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIControls__StaticTextEx__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIControls__StaticTextEx__ProcessWindowMessage
          (StaticTextEx *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  HotkeyPrefix HVar2;
  ulonglong uVar3;
  HWND__ *pHVar4;
  HWND hWnd;
  __int64 _Var5;
  uint uVar6;
  HotkeyPrefix HVar7;
  HotkeyPrefix HVar8;
  __uint64 _Var9;
  __int64 *p_Var10;
  __int64 *p_Var11;
  ulong in_stack_ffffffffffffffd8;
  
  if (param_6 != 0) {
    return 0;
  }
  p_Var11 = param_5;
  iVar1 = UIBase__BufferedPainterHelper__UIControls_StaticTextEx__ProcessWindowMessage
                    ((BufferedPainterHelper__UIControls_StaticTextEx *)&self->field_0x48,param_1,
                     param_2,param_3,param_4,param_5,in_stack_ffffffffffffffd8);
  if ((iVar1 != 0) ||
     (_Var9 = param_3, uVar6 = param_2, p_Var10 = param_5,
     iVar1 = UIBase__SendNmKeyDown__ProcessWindowMessage
                       (param_1,param_2,param_3,param_4,param_5,(ulong)p_Var11), iVar1 != 0)) {
    return 1;
  }
  HVar7 = 1;
  if (param_2 == 1) {
    uVar3 = SendMessageW((HWND)self->field_0x8,0x129,0,0);
    Gdiplus__StringFormat__SetHotkeyPrefix((StringFormat *)&self->field_0x88,((uVar3 & 2) != 0) + 1)
    ;
    pHVar4 = UIBase__CreateTooltip((HWND__ *)self->field_0x8,2,0x11,0,(ushort *)0xffffffffffffffff);
    self->field_0xb8 = pHVar4;
  }
  else {
    if (param_2 != 7) {
      if (param_2 == 0xc) {
        _Var5 = OnSetText(self,uVar6,_Var9,param_4,(int *)p_Var10);
      }
      else {
        HVar8 = (HotkeyPrefix)param_3;
        if (param_2 == 0xd) {
          StringCchCopyW((ushort *)param_4,param_3,(ushort *)self->field_0xa8);
          HVar2 = *(int *)(self->field_0xa8 + -0x10) + 1;
          if ((int)HVar2 <= (int)HVar8) {
            HVar8 = HVar2;
          }
          if ((int)HVar8 < 1) {
            HVar8 = HVar7;
          }
          _Var5 = (ulonglong)HVar8 - 1;
        }
        else {
          if (param_2 == 0xe) {
            *param_5 = (longlong)*(int *)(self->field_0xa8 + -0x10);
            return 1;
          }
          if (param_2 == 0x128) {
            if ((param_3 >> 0x10 & 2) != 0) {
              if ((HVar8 & 0xffff) == 1) {
                HVar7 = 2;
              }
              else if ((HVar8 & 0xffff) != 2) goto LAB_1800745d6;
              Gdiplus__StringFormat__SetHotkeyPrefix((StringFormat *)&self->field_0x88,HVar7);
              InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
            }
LAB_1800745d6:
            *param_5 = 0;
            return 0;
          }
          if (param_2 != 0x31) {
            if (param_2 == 0x30) {
              self->field_0x78 = param_3;
              Base__Ptr__Gdiplus_Font__Release((Ptr__Gdiplus_Font *)&self->field_0x80);
              *(undefined4 *)&self->field_0xb0 = 0xffffffff;
              *(undefined4 *)((longlong)&self->field_0xb0 + 4) = 0xffffffff;
              if ((short)param_4 != 0) {
                InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
              }
            }
            else {
              if (param_2 == 0x87) {
                *param_5 = 0x100;
                return 1;
              }
              if (param_2 != 0x4e) {
                return 0;
              }
              if (*(int *)(param_4 + 0x10) != -0x212) {
                return 0;
              }
              if (*(int *)(self->field_0xc0 + -0x10) == 0) {
                *(undefined2 *)(param_4 + 0x20) = 0;
                *(undefined2 **)(param_4 + 0x18) = (undefined2 *)(param_4 + 0x20);
              }
              else {
                *(undefined8 *)(param_4 + 0x18) = self->field_0xc0;
                iVar1 = GetSystemMetrics(0);
                SendMessageW(*(HWND *)param_4,0x418,0,(longlong)(iVar1 / 3));
              }
            }
            goto LAB_1800744f9;
          }
          _Var5 = self->field_0x78;
        }
      }
      *param_5 = _Var5;
      return 1;
    }
    hWnd = GetWindow((HWND)self->field_0x8,2);
    SetFocus(hWnd);
  }
LAB_1800744f9:
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// UIControls__StaticTextEx__SetAlignment
// Address: 1800746ec   Size: 74 bytes
// Mangled: ?SetAlignment@StaticTextEx@UIControls@@QEAAXW4StringAlignment@Gdiplus@@@Z
// ==========================================================================
/* public: void __cdecl UIControls__StaticTextEx__SetAlignment(enum Gdiplus__StringAlignment)
   __ptr64 */

void __thiscall UIControls__StaticTextEx__SetAlignment(StaticTextEx *self,StringAlignment param_1)

{
  StringAlignment SVar1;
  
  SVar1 = Gdiplus__StringFormat__GetAlignment((StringFormat *)&self->field_0x88);
  if (SVar1 != 0) {
    Gdiplus__StringFormat__SetAlignment((StringFormat *)&self->field_0x88,0);
    InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UIControls__StaticTextEx__SetLineAlignment
// Address: 180074774   Size: 106 bytes
// Mangled: ?SetLineAlignment@StaticTextEx@UIControls@@QEAAXW4StringAlignment@Gdiplus@@@Z
// ==========================================================================
/* public: void __cdecl UIControls__StaticTextEx__SetLineAlignment(enum Gdiplus__StringAlignment)
   __ptr64 */

void __thiscall
UIControls__StaticTextEx__SetLineAlignment(StaticTextEx *self,StringAlignment param_1)

{
  int iVar1;
  int local_res10 [6];
  
  local_res10[0] = 0;
  iVar1 = GdipGetStringFormatLineAlign(self->field_0x88,local_res10);
  if (iVar1 != 0) {
    *(int *)&self->field_0x90 = iVar1;
  }
  if (local_res10[0] != 1) {
    Gdiplus__StringFormat__SetLineAlignment((StringFormat *)&self->field_0x88,1);
    InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UIControls__StaticTextEx__SetTextColor
// Address: 1800747e8   Size: 59 bytes
// Mangled: ?SetTextColor@StaticTextEx@UIControls@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl UIControls__StaticTextEx__SetTextColor(unsigned long) __ptr64 */

void __thiscall UIControls__StaticTextEx__SetTextColor(StaticTextEx *self,ulong param_1)

{
  if ((*(char *)&self->field_0x98 != '\0') || (param_1 != *(ulong *)&self->field_0xa0)) {
    *(ulong *)&self->field_0xa0 = param_1;
    *(undefined1 *)&self->field_0x98 = 0;
    InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
  }
  return;
}

