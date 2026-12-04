// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__BufferedPainterBase
#include "../types.h"

// ==========================================================================
// GdipUtil__BufferedPainterBase__BufferedPainterBase
// Address: 180069010   Size: 62 bytes
// Mangled: ??0BufferedPainterBase@GdipUtil@@QEAA@PEAUHDC__@@AEBUtagRECT@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__BufferedPainterBase__BufferedPainterBase(struct HDC__ * __ptr64,struct
   tagRECT const & __ptr64) __ptr64 */

BufferedPainterBase * __thiscall
GdipUtil__BufferedPainterBase__BufferedPainterBase
          (BufferedPainterBase *self,HDC__ *param_1,tagRECT *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  self->field_0x8 = param_1;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  uVar1 = *(undefined8 *)param_2;
  uVar2 = *(undefined8 *)&param_2->right;
  *(undefined4 *)&self->field_0x20 = 0;
  self->field_0x10 = uVar1;
  self->field_0x18 = uVar2;
  self->field_0x28 = 0;
  *(undefined1 *)&self->field_0x30 = 0;
  if ((*(int *)&self->field_0x18 < *(int *)&self->field_0x10) ||
     (*(int *)((longlong)&self->field_0x18 + 4) <= *(int *)((longlong)&self->field_0x10 + 4))) {
    *(undefined4 *)&self->field_0x20 = 2;
  }
  return self;
}

// ==========================================================================
// GdipUtil__BufferedPainterBase__dtor_BufferedPainterBase
// Address: 1800691d4   Size: 9 bytes
// Mangled: ??1BufferedPainterBase@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__BufferedPainterBase__dtor_BufferedPainterBase(void) __ptr64 */

void __thiscall GdipUtil__BufferedPainterBase__dtor_BufferedPainterBase(BufferedPainterBase *self)

{
  Base__Ptr__Gdiplus_Graphics__Release((Ptr__Gdiplus_Graphics *)&self->field_0x28);
  return;
}

// ==========================================================================
// GdipUtil__BufferedPainterBase__MirrorRegion
// Address: 1800697d8   Size: 337 bytes
// Mangled: ?MirrorRegion@BufferedPainterBase@GdipUtil@@KAXPEAUHDC__@@PEAPEAUHRGN__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: static void __cdecl GdipUtil__BufferedPainterBase__MirrorRegion(struct HDC__ *
   __ptr64,struct HRGN__ * __ptr64 * __ptr64) */

void __cdecl GdipUtil__BufferedPainterBase__MirrorRegion(HDC__ *param_1,HRGN__ **param_2)

{
  code *pcVar1;
  BOOL BVar2;
  DWORD nCount;
  DWORD DVar3;
  HWND hWnd;
  LPRGNDATA lpRgnData;
  HRGN pHVar4;
  undefined1 auStack_68[32];
  LPRGNDATA local_48;
  tagRECT local_40;
  XFORM local_30;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  hWnd = WindowFromDC(param_1);
  if (hWnd == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  local_40.left = 0;
  local_40.top = 0;
  local_40.right = 0;
  local_40.bottom = 0;
  BVar2 = GetClientRect(hWnd,&local_40);
  if (BVar2 != 0) {
    nCount = GetRegionData(*param_2,0,(LPRGNDATA)0x0);
    if (nCount != 0) {
      lpRgnData = BasePrivate__New((ulonglong)nCount,true);
      local_48 = lpRgnData;
      DVar3 = GetRegionData(*param_2,nCount,lpRgnData);
      if (DVar3 == nCount) {
        local_30.eM11 = -1.0;
        local_30.eM12 = 0.0;
        local_30.eM21 = 0.0;
        local_30.eM22 = 1.0;
        local_30.eDx = (FLOAT)local_40.right;
        local_30.eDy = 0.0;
        pHVar4 = ExtCreateRegion(&local_30,nCount,lpRgnData);
        if (pHVar4 != (HRGN)0x0) {
          DeleteObject(*param_2);
          *param_2 = pHVar4;
          if (lpRgnData != (LPRGNDATA)0x0) {
            BasePrivate__Delete(lpRgnData);
          }
          return;
        }
      }
      Base__ThrowLastError();
    }
  }
  Base__ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// GdipUtil__BufferedPainterBase__TranslateGraphics
// Address: 180069b64   Size: 282 bytes
// Mangled: ?TranslateGraphics@BufferedPainterBase@GdipUtil@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl GdipUtil__BufferedPainterBase__TranslateGraphics(void) __ptr64 */

void __thiscall GdipUtil__BufferedPainterBase__TranslateGraphics(BufferedPainterBase *self)

{
  int *piVar1;
  undefined8 *lprect;
  undefined8 *puVar2;
  int iVar3;
  DWORD DVar4;
  HRGN hrgn;
  MatrixOrder in_R9D;
  HRGN local_res8;
  undefined8 *local_res10;
  undefined8 *local_res18;
  int *local_res20;
  
  puVar2 = &self->field_0x28;
  piVar1 = (int *)((longlong)&self->field_0x10 + 4);
  lprect = &self->field_0x10;
  local_res10 = lprect;
  local_res18 = puVar2;
  local_res20 = piVar1;
  Gdiplus__Graphics__TranslateTransform
            ((Graphics *)*puVar2,(float)-*(int *)lprect,(float)-*piVar1,in_R9D);
  Gdiplus__Graphics__SetRenderingOrigin((Graphics *)*puVar2,-*(int *)lprect,-*piVar1);
  hrgn = CreateRectRgnIndirect((RECT *)lprect);
  if (hrgn != (HRGN)0x0) {
    local_res8 = hrgn;
    iVar3 = GetClipRgn((HDC)self->field_0x8,hrgn);
    if (iVar3 != -1) {
      DVar4 = GetLayout((HDC)self->field_0x8);
      if ((DVar4 & 1) != 0) {
        MirrorRegion((HDC__ *)self->field_0x8,&local_res8);
        hrgn = local_res8;
      }
      if (hrgn != (HRGN)0x0) {
        iVar3 = OffsetRgn(hrgn,-*(int *)lprect,-*piVar1);
        if (iVar3 != 0) {
          puVar2 = (undefined8 *)*puVar2;
          iVar3 = GdipSetClipHrgn(*puVar2,hrgn,0);
          if (iVar3 != 0) {
            *(int *)(puVar2 + 1) = iVar3;
          }
        }
      }
    }
    DeleteObject(hrgn);
  }
  return;
}

