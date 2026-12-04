// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartOleInit
#include "../types.h"

// ==========================================================================
// SmartOleInit::SmartOleInit
// Address: 18003d4f0   Size: 42 bytes
// Mangled: ??0SmartOleInit@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SmartOleInit::SmartOleInit(void) __ptr64 */

SmartOleInit * __thiscall SmartOleInit::SmartOleInit(SmartOleInit *this)

{
  HRESULT HVar1;
  
  *this = (SmartOleInit)0x0;
  HVar1 = OleInitialize((LPVOID)0x0);
  *this = (SmartOleInit)((byte)((uint)HVar1 >> 0x1f) ^ 1);
  return this;
}

