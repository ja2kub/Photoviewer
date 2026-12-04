// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WindowBufferedPainter
#include "../compat.h"

// ==========================================================================
// GdipUtil__WindowBufferedPainter__dtor_WindowBufferedPainter
// Address: 10084eed   Size: 19 bytes
// Mangled: ??1WindowBufferedPainter@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__WindowBufferedPainter__dtor_WindowBufferedPainter(void) */

void __thiscall GdipUtil__WindowBufferedPainter__dtor_WindowBufferedPainter(WindowBufferedPainter *self)

{
  BufferedPainter__dtor_BufferedPainter((BufferedPainter *)self);
  WTL__CClientDC__dtor_CClientDC((CClientDC *)&self->field_0x30);
  return;
}

