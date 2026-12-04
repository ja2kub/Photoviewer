// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WindowBufferedPainter
#include "../types.h"

// ==========================================================================
// GdipUtil::WindowBufferedPainter::WindowBufferedPainter
// Address: 180089480   Size: 74 bytes
// Mangled: ??0WindowBufferedPainter@GdipUtil@@QEAA@PEAUHWND__@@AEBUtagRECT@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::WindowBufferedPainter::WindowBufferedPainter(struct HWND__ *
   __ptr64,struct tagRECT const & __ptr64) __ptr64 */

WindowBufferedPainter * __thiscall
GdipUtil::WindowBufferedPainter::WindowBufferedPainter
          (WindowBufferedPainter *this,HWND__ *param_1,tagRECT *param_2)

{
  WTL::CClientDC::CClientDC((CClientDC *)&this->field_0x50,param_1);
  BufferedPainter::BufferedPainter((BufferedPainter *)this,(HDC__ *)this->field_0x50,param_2);
  *(undefined ***)this->pad_0x0 = &_vftable_;
  return this;
}

// ==========================================================================
// GdipUtil::WindowBufferedPainter::~WindowBufferedPainter
// Address: 18008955c   Size: 28 bytes
// Mangled: ??1WindowBufferedPainter@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil::WindowBufferedPainter::~WindowBufferedPainter(void) __ptr64 */

void __thiscall GdipUtil::WindowBufferedPainter::~WindowBufferedPainter(WindowBufferedPainter *this)

{
  BufferedPainter::~BufferedPainter((BufferedPainter *)this);
  WTL::CClientDC::~CClientDC((CClientDC *)&this->field_0x50);
  return;
}

