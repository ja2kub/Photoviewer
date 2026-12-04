// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__BufferedPainterBase
#include "../types.h"

// ==========================================================================
// GdipUtil__BufferedPainterBase__TranslateGraphics
// Address: 180009870   Size: 319 bytes
// Mangled: ?TranslateGraphics@BufferedPainterBase@GdipUtil@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl GdipUtil__BufferedPainterBase__TranslateGraphics(void) __ptr64 */

void __thiscall GdipUtil__BufferedPainterBase__TranslateGraphics(BufferedPainterBase *self)

{
  int *piVar1;
  undefined8 *lprect;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  DWORD DVar5;
  HRGN hrgn;
  undefined8 in_RDX;
  undefined8 in_R8;
  HRGN local_res8;
  int *local_res10;
  undefined8 *local_res18;
  undefined8 *local_res20;
  
  puVar3 = &self->field_0x28;
  puVar2 = (undefined8 *)*puVar3;
  piVar1 = (int *)((longlong)&self->field_0x10 + 4);
  lprect = &self->field_0x10;
  local_res10 = piVar1;
  local_res18 = lprect;
  local_res20 = puVar3;
  iVar4 = ((int (*)(void*, float, float, int))(void*)GdipTranslateWorldTransform)(
            (void *)*puVar2, (float)(-(*(int *)lprect)), (float)(-(*piVar1)), 0);
  if (iVar4 != 0) {
    *(int *)(puVar2 + 1) = iVar4;
  }
  puVar2 = (undefined8 *)*puVar3;
  iVar4 = GdipSetRenderingOrigin(*puVar2,-*(int *)lprect,-*piVar1);
  if (iVar4 != 0) {
    *(int *)(puVar2 + 1) = iVar4;
  }
  hrgn = CreateRectRgnIndirect((RECT *)lprect);
  if (hrgn != (HRGN)0x0) {
    local_res8 = hrgn;
    iVar4 = GetClipRgn((HDC)self->field_0x8,hrgn);
    if (iVar4 != -1) {
      DVar5 = GetLayout((HDC)self->field_0x8);
      if ((DVar5 & 1) != 0) {
        MirrorRegion((HDC__ *)self->field_0x8,&local_res8);
        hrgn = local_res8;
      }
      if (hrgn != (HRGN)0x0) {
        iVar4 = OffsetRgn(hrgn,-*(int *)lprect,-*piVar1);
        if (iVar4 != 0) {
          puVar3 = (undefined8 *)*puVar3;
          iVar4 = GdipSetClipHrgn(*puVar3,hrgn,0);
          if (iVar4 != 0) {
            *(int *)(puVar3 + 1) = iVar4;
          }
        }
      }
    }
    DeleteObject(hrgn);
  }
  return;
}

// ==========================================================================
// GdipUtil__BufferedPainterBase__MirrorRegion
// Address: 180028048   Size: 337 bytes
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
  (((code *)pcVar1))();
  return;
}

// ==========================================================================
// GdipUtil__BufferedPainterBase__dtor_BufferedPainterBase
// Address: 1800365cc   Size: 9 bytes
// Mangled: ??1BufferedPainterBase@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__BufferedPainterBase__dtor_BufferedPainterBase(void) __ptr64 */

void __thiscall GdipUtil__BufferedPainterBase__dtor_BufferedPainterBase(BufferedPainterBase *self)

{
  Base__Ptr__Gdiplus_Graphics__Release((Ptr__Gdiplus_Graphics *)&self->field_0x28);
  return;
}

