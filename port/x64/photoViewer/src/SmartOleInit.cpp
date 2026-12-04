// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartOleInit
#include "../types.h"

// ==========================================================================
// SmartOleInit__SmartOleInit
// Address: 18003d4f0   Size: 42 bytes
// Mangled: ??0SmartOleInit@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SmartOleInit__SmartOleInit(void) __ptr64 */

SmartOleInit * __thiscall SmartOleInit__SmartOleInit(SmartOleInit *self)

{
  HRESULT HVar1;
  
  *self = GhidraCast<SmartOleInit>(0x0);
  HVar1 = OleInitialize((LPVOID)0x0);
  *self = GhidraCast<SmartOleInit>((byte)((uint)HVar1 >> 0x1f) ^ 1);
  return self;
}

