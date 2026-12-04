// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::BufferedPainter
#include "../types.h"

// ==========================================================================
// GdipUtil::BufferedPainter::BufferedPainter
// Address: 180068e98   Size: 349 bytes
// Mangled: ??0BufferedPainter@GdipUtil@@QEAA@PEAUHDC__@@AEBUtagRECT@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::BufferedPainter::BufferedPainter(struct HDC__ * __ptr64,struct tagRECT
   const & __ptr64) __ptr64 */

BufferedPainter * __thiscall
GdipUtil::BufferedPainter::BufferedPainter(BufferedPainter *this,HDC__ *param_1,tagRECT *param_2)

{
  int iVar1;
  HBITMAP__ *pHVar2;
  HDC pHVar3;
  HGDIOBJ pvVar4;
  Graphics *pGVar5;
  BufferedPainter *this_00;
  HBITMAP__ *ho;
  Graphics *this_01;
  uint uVar6;
  HGDIOBJ h;
  HDC__ *pHVar7;
  
  this_00 = this;
  BufferedPainterBase::BufferedPainterBase((BufferedPainterBase *)this,param_1,param_2);
  *(undefined ***)this_00->pad_0x0 = &WindowBufferedPainter::_vftable_;
  this_00->field_0x38 = 0;
  this_00->field_0x40 = 0;
  this_00->field_0x48 = 0;
  if (*(int *)&this_00->field_0x20 == 0) {
    pHVar2 = GdipUtilPrivate::BitmapCache::CreateDib
                       ((BitmapCache *)this_00,(HDC__ *)this_00->field_0x8,
                        *(int *)&this_00->field_0x18 - *(int *)&this_00->field_0x10,
                        *(int *)((longlong)&this_00->field_0x18 + 4) -
                        *(int *)((longlong)&this_00->field_0x10 + 4));
    ho = (HBITMAP__ *)this->field_0x38;
    if (pHVar2 != ho) {
      if (ho != (HBITMAP__ *)0x0) {
        DeleteObject(ho);
      }
      this->field_0x38 = pHVar2;
      ho = pHVar2;
    }
    if (ho == (HBITMAP__ *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    pHVar3 = CreateCompatibleDC((HDC)this->field_0x8);
    this->field_0x40 = pHVar3;
    if (pHVar3 == (HDC)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    GdipUtilPrivate::TurnOffRtl(pHVar3);
    h = (HGDIOBJ)this->field_0x38;
    pvVar4 = SelectObject((HDC)this->field_0x40,h);
    uVar6 = (uint)h;
    this->field_0x48 = pvVar4;
    if (pvVar4 == (HGDIOBJ)0x0) {
      Base::ThrowLastError();
    }
    pHVar7 = (HDC__ *)this->field_0x40;
    pGVar5 = (Graphics *)GdipAlloc(0x10);
    if (pGVar5 == (Graphics *)0x0) {
      pGVar5 = (Graphics *)0x0;
    }
    else {
      pGVar5 = (Graphics *)Gdiplus::Graphics::Graphics(pGVar5,pHVar7);
      uVar6 = (uint)pHVar7;
    }
    this_01 = (Graphics *)this->field_0x28;
    if (this_01 != pGVar5) {
      if (this_01 != (Graphics *)0x0) {
        Gdiplus::Graphics::_scalar_deleting_destructor_(this_01,uVar6);
      }
      this->field_0x28 = pGVar5;
      this_01 = pGVar5;
    }
    if (this_01 == (Graphics *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    iVar1 = *(int *)&this_01->field_0x8;
    *(undefined4 *)&this_01->field_0x8 = 0;
    *(int *)&this->field_0x20 = iVar1;
    if (iVar1 == 0) {
      BufferedPainterBase::TranslateGraphics((BufferedPainterBase *)this);
    }
  }
  return this;
}

// ==========================================================================
// GdipUtil::BufferedPainter::~BufferedPainter
// Address: 180069144   Size: 138 bytes
// Mangled: ??1BufferedPainter@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::BufferedPainter::~BufferedPainter(void) __ptr64 */

void __thiscall GdipUtil::BufferedPainter::~BufferedPainter(BufferedPainter *this)

{
  *(undefined ***)this->pad_0x0 = &WindowBufferedPainter::_vftable_;
  if (*(char *)&this->field_0x30 == '\0') {
    RenderToScreen(this);
  }
  Base::Ptr<Gdiplus::Graphics>::Release((Ptr<Gdiplus::Graphics> *)&this->field_0x28);
  if ((HDC)this->field_0x40 != (HDC)0x0) {
    if ((HGDIOBJ)this->field_0x48 != (HGDIOBJ)0x0) {
      SelectObject((HDC)this->field_0x40,(HGDIOBJ)this->field_0x48);
    }
    DeleteDC((HDC)this->field_0x40);
    this->field_0x40 = 0;
  }
  if (this->field_0x38 != 0) {
    GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
    ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
              ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&this->field_0x38
              );
  }
  GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&this->field_0x38);
  Base::Ptr<Gdiplus::Graphics>::Release((Ptr<Gdiplus::Graphics> *)&this->field_0x28);
  return;
}

// ==========================================================================
// GdipUtil::BufferedPainter::RenderToScreen
// Address: 180069960   Size: 93 bytes
// Mangled: ?RenderToScreen@BufferedPainter@GdipUtil@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl GdipUtil::BufferedPainter::RenderToScreen(void) __ptr64 */

void __thiscall GdipUtil::BufferedPainter::RenderToScreen(BufferedPainter *this)

{
  int y;
  
  if (*(int *)&this->field_0x20 == 0) {
    y = *(int *)((longlong)&this->field_0x10 + 4);
    BitBlt((HDC)this->field_0x8,*(int *)&this->field_0x10,y,
           *(int *)&this->field_0x18 - *(int *)&this->field_0x10,
           *(int *)((longlong)&this->field_0x18 + 4) - y,(HDC)this->field_0x40,0,0,0xcc0020);
    *(undefined1 *)&this->field_0x30 = 1;
  }
  return;
}

