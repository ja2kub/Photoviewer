// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::BufferedPainterBase
#include "../types.h"

// ==========================================================================
// GdipUtil::BufferedPainterBase::BufferedPainterBase
// Address: 10069d50   Size: 71 bytes
// Mangled: ??0BufferedPainterBase@GdipUtil@@QAE@PAUHDC__@@ABUtagRECT@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::BufferedPainterBase::BufferedPainterBase(struct HDC__ *,struct
   tagRECT const &) */

BufferedPainterBase * __thiscall
GdipUtil::BufferedPainterBase::BufferedPainterBase
          (BufferedPainterBase *this,HDC__ *param_1,tagRECT *param_2)

{
  *(HDC__ **)(this->pad_0x0 + 4) = param_1;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(LONG *)&this->field_0x8 = param_2->left;
  *(LONG *)((int)&this->field_0x8 + 4) = param_2->top;
  *(LONG *)&this->field_0x10 = param_2->right;
  *(LONG *)((int)&this->field_0x10 + 4) = param_2->bottom;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined1 *)&this->field_0x20 = 0;
  if ((*(int *)&this->field_0x10 <= *(int *)&this->field_0x8) ||
     (*(int *)((int)&this->field_0x10 + 4) <= *(int *)((int)&this->field_0x8 + 4))) {
    *(undefined4 *)&this->field_0x18 = 2;
  }
  return this;
}

// ==========================================================================
// GdipUtil::BufferedPainterBase::TranslateGraphics
// Address: 10069d9d   Size: 222 bytes
// Mangled: ?TranslateGraphics@BufferedPainterBase@GdipUtil@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall GdipUtil::BufferedPainterBase::TranslateGraphics(void) */

void __thiscall GdipUtil::BufferedPainterBase::TranslateGraphics(BufferedPainterBase *this)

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
  puStack_c = &DAT_10093ecd;
  local_10 = ExceptionList;
  pHVar4 = (HDC__ *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  piVar1 = (int *)((int)&this->field_0x8 + 4);
  lprect = &this->field_0x8;
  piVar2 = (int *)((int)&this->field_0x18 + 4);
  puVar3 = (undefined4 *)*piVar2;
  iVar5 = GdipTranslateWorldTransform(*puVar3,(float)-*(int *)lprect,(float)-*piVar1,0);
  if (iVar5 != 0) {
    puVar3[1] = iVar5;
  }
  puVar3 = (undefined4 *)*piVar2;
  iVar5 = GdipSetRenderingOrigin(*puVar3,-*(int *)lprect,-*piVar1);
  if (iVar5 != 0) {
    puVar3[1] = iVar5;
  }
  hrgn = CreateRectRgnIndirect((RECT *)lprect);
  if (hrgn != (HRGN)0x0) {
    iVar5 = GetClipRgn(*(HDC *)(this->pad_0x0 + 4),hrgn);
    if (iVar5 != -1) {
      DVar6 = GetLayout(*(HDC *)(this->pad_0x0 + 4));
      if ((DVar6 & 1) != 0) {
        local_8 = 0;
        MirrorRegion(pHVar4,unaff_EDI);
        FUN_10069ea0();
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
// Address: 10069ef8   Size: 184 bytes
// Mangled: ?MirrorRegion@BufferedPainterBase@GdipUtil@@KGXPAUHDC__@@PAPAUHRGN__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* protected: static void __stdcall GdipUtil::BufferedPainterBase::MirrorRegion(struct HDC__
   *,struct HRGN__ * *) */

void GdipUtil::BufferedPainterBase::MirrorRegion(HDC__ *param_1,HRGN__ **param_2)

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
  local_8 = 0x10069f04;
  hWnd = WindowFromDC(in_ECX);
  if (hWnd == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  BVar2 = GetClientRect(hWnd,&local_3c);
  if (BVar2 != 0) {
    nCount = GetRegionData((HRGN)*in_EDX,0,(LPRGNDATA)0x0);
    if (nCount != 0) {
      lpRgnData = BasePrivate::New(nCount,true);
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
            BasePrivate::Delete(lpRgnData);
          }
          return;
        }
      }
    }
  }
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// GdipUtil::BufferedPainterBase::~BufferedPainterBase
// Address: 1006a143   Size: 8 bytes
// Mangled: ??1BufferedPainterBase@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::BufferedPainterBase::~BufferedPainterBase(void) */

void __thiscall GdipUtil::BufferedPainterBase::~BufferedPainterBase(BufferedPainterBase *this)

{
  Base::Ptr<Gdiplus::Graphics>::Release((Ptr<Gdiplus::Graphics> *)((int)&this->field_0x18 + 4));
  return;
}

