// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPrintClient'::::l1
#include "../../types.h"

// ==========================================================================
// `UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPrintClient'::__l1::dtor$0
// Address: 180086a0f   Size: 12 bytes
// ==========================================================================
void `UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPrintClient'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Gdiplus::Graphics::~Graphics((Graphics *)(param_2 + 0x20));
  return;
}

