// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__WindowBufferedPainter
#include "../types.h"

// ==========================================================================
// GdipUtil__WindowBufferedPainter__WindowBufferedPainter
// Address: 180089480   Size: 74 bytes
// Mangled: ??0WindowBufferedPainter@GdipUtil@@QEAA@PEAUHWND__@@AEBUtagRECT@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__WindowBufferedPainter__WindowBufferedPainter(struct HWND__ *
   __ptr64,struct tagRECT const & __ptr64) __ptr64 */

WindowBufferedPainter * __thiscall
GdipUtil__WindowBufferedPainter__WindowBufferedPainter
          (WindowBufferedPainter *self,HWND__ *param_1,tagRECT *param_2)

{
  WTL__CClientDC__CClientDC((CClientDC *)&self->field_0x50,param_1);
  BufferedPainter__BufferedPainter((BufferedPainter *)self,(HDC__ *)self->field_0x50,param_2);
  *(undefined ***)self->pad_0x0 = &_vftable_;
  return self;
}

// ==========================================================================
// GdipUtil__WindowBufferedPainter__dtor_WindowBufferedPainter
// Address: 18008955c   Size: 28 bytes
// Mangled: ??1WindowBufferedPainter@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__WindowBufferedPainter__dtor_WindowBufferedPainter(void) __ptr64 */

void __thiscall GdipUtil__WindowBufferedPainter__dtor_WindowBufferedPainter(WindowBufferedPainter *self)

{
  BufferedPainter__dtor_BufferedPainter((BufferedPainter *)self);
  WTL__CClientDC__dtor_CClientDC((CClientDC *)&self->field_0x50);
  return;
}

