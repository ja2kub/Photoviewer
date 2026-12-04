// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::BufferedPainterBase
#include "../compat.h"

// ==========================================================================
// GdipUtil::BufferedPainterBase::BufferedPainterBase
// Address: 1007331c   Size: 71 bytes
// Mangled: ??0BufferedPainterBase@GdipUtil@@QAE@PAUHDC__@@ABUtagRECT@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil_BufferedPainterBase_BufferedPainterBase(struct HDC__ *,struct
   tagRECT const &) */

BufferedPainterBase * __thiscall
GdipUtil_BufferedPainterBase_BufferedPainterBase
          (BufferedPainterBase *self,HDC__ *param_1,tagRECT *param_2)

{
  *(HDC__ **)(self->pad_0x0 + 4) = param_1;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(LONG *)&self->field_0x8 = param_2->left;
  *(LONG *)((int)&self->field_0x8 + 4) = param_2->top;
  *(LONG *)&self->field_0x10 = param_2->right;
  *(LONG *)((int)&self->field_0x10 + 4) = param_2->bottom;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined1 *)&self->field_0x20 = 0;
  if ((*(int *)&self->field_0x10 <= *(int *)&self->field_0x8) ||
     (*(int *)((int)&self->field_0x10 + 4) <= *(int *)((int)&self->field_0x8 + 4))) {
    *(undefined4 *)&self->field_0x8 = 2;
  }
  return self;
}

// ==========================================================================
// GdipUtil::BufferedPainterBase::TranslateGraphics
// Address: 10073369   Size: 190 bytes
// Mangled: ?TranslateGraphics@BufferedPainterBase@GdipUtil@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall GdipUtil_BufferedPainterBase_TranslateGraphics(void) */

void __thiscall GdipUtil_BufferedPainterBase_TranslateGraphics(BufferedPainterBase *self)

{
  int *piVar1;
  undefined8 *lprect;
  int *piVar2;
  undefined4 *puVar3;
  HDC__ *pHVar4;
  int iVar5;
  HRGN hrgn;
  DWORD DVar6;
  HRGN__ **unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10082201;
  local_10 = ExceptionList;
  pHVar4 = (HDC__ *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  piVar1 = (int *)((int)&self->field_0x8 + 4);
  lprect = &self->field_0x8;
  piVar2 = (int *)((int)&self->field_0x8 + 4);
  Gdiplus_Graphics_TranslateTransform
            ((Graphics *)*piVar2,(float)(intptr_t)(intptr_t)(intptr_t)self,(float)(intptr_t)pHVar4,(MatrixOrder)(intptr_t)unaff_EDI);
  puVar3 = (undefined4 *)*piVar2;
  iVar5 = GdipSetRenderingOrigin(*puVar3,-*(int *)lprect,-*piVar1);
  if (iVar5 != 0) {
    puVar3[1] = iVar5;
  }
  hrgn = CreateRectRgnIndirect((RECT *)lprect);
  if (hrgn != (HRGN)0x0) {
    iVar5 = GetClipRgn(*(HDC *)(self->pad_0x0 + 4),hrgn);
    if (iVar5 != -1) {
      DVar6 = GetLayout(*(HDC *)(self->pad_0x0 + 4));
      if ((DVar6 & 1) != 0) {
        local_8 = 0;
        MirrorRegion(pHVar4,unaff_EDI);
        FUN_1007344c();
        return;
      }
      if (hrgn != (HRGN)0x0) {
        iVar5 = OffsetRgn(hrgn,-*(int *)lprect,-*piVar1);
        if (iVar5 != 0) {
          puVar3 = (undefined4 *)*piVar2;
          iVar5 = GdipSetClipHrgn(*puVar3,hrgn,0);
          if (iVar5 != 0) {
            puVar3[1] = iVar5;
          }
        }
      }
    }
    DeleteObject(hrgn);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// GdipUtil::BufferedPainterBase::MirrorRegion
// Address: 100734a4   Size: 184 bytes
// Mangled: ?MirrorRegion@BufferedPainterBase@GdipUtil@@KGXPAUHDC__@@PAPAUHRGN__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* protected: static void __stdcall GdipUtil_BufferedPainterBase_MirrorRegion(struct HDC__
   *,struct HRGN__ * *) */

void GdipUtil_BufferedPainterBase_MirrorRegion(HDC__ *param_1,HRGN__ **param_2)

{
  code *pcVar1;
  HWND hWnd;
  BOOL BVar2;
  DWORD nCount;
  LPRGNDATA lpRgnData;
  DWORD DVar3;
  HRGN pHVar4;
  HDC in_ECX;
  undefined4 *in_EDX;
  tagRECT local_3c;
  XFORM local_2c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_8 = 0x100734b0;
  hWnd = WindowFromDC(in_ECX);
  if (hWnd == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  BVar2 = GetClientRect(hWnd,&local_3c);
  if (BVar2 != 0) {
    nCount = GetRegionData((HRGN)*in_EDX,0,(LPRGNDATA)0x0);
    if (nCount != 0) {
      lpRgnData = BasePrivate__New(nCount,true);
      local_8 = 0;
      DVar3 = GetRegionData((HRGN)*in_EDX,nCount,lpRgnData);
      if (DVar3 == nCount) {
        local_2c.eDy = 0.0;
        local_2c.eM11 = -1.0;
        local_2c.eM12 = 0.0;
        local_2c.eM21 = 0.0;
        local_2c.eM22 = 1.0;
        local_2c.eDx = (FLOAT)local_3c.right;
        pHVar4 = ExtCreateRegion(&local_2c,nCount,lpRgnData);
        if (pHVar4 != (HRGN)0x0) {
          DeleteObject((HGDIOBJ)*in_EDX);
          *in_EDX = pHVar4;
          if (lpRgnData != (LPRGNDATA)0x0) {
            BasePrivate__Delete(lpRgnData);
          }
          return;
        }
      }
    }
  }
  Base__ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// GdipUtil::(void (*)(void))0
// Address: 100736ef   Size: 8 bytes
// Mangled: ??1BufferedPainterBase@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__BufferedPainterBase__dtor_BufferedPainterBase(void) */

void __thiscall GdipUtil__BufferedPainterBase__dtor_BufferedPainterBase(BufferedPainterBase *self)

{
  Base__Ptr_Gdiplus_Graphics__Release((Ptr_Gdiplus_Graphics *)((int)&self->field_0x8 + 4));
  return;
}


