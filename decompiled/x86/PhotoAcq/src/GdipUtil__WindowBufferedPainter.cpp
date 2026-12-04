// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WindowBufferedPainter
#include "../types.h"

// ==========================================================================
// GdipUtil::WindowBufferedPainter::~WindowBufferedPainter
// Address: 10084eed   Size: 19 bytes
// Mangled: ??1WindowBufferedPainter@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::WindowBufferedPainter::~WindowBufferedPainter(void) */

void __thiscall GdipUtil::WindowBufferedPainter::~WindowBufferedPainter(WindowBufferedPainter *this)

{
  BufferedPainter::~BufferedPainter((BufferedPainter *)this);
  WTL::CClientDC::~CClientDC((CClientDC *)&this->field_0x30);
  return;
}

