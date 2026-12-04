// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__IterationFlags
#include "../types.h"

// ==========================================================================
// ImagingEngine__IterationFlags__ClearFlags
// Address: 1800ab5ac   Size: 97 bytes
// Mangled: ?ClearFlags@IterationFlags@ImagingEngine@@SAXPEBUINodeArray@2@W4ThreadIndex@12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__IterationFlags__ClearFlags(struct
   ImagingEngine__INodeArray const * __ptr64,enum ImagingEngine__IterationFlags__ThreadIndex) */

void __cdecl ImagingEngine__IterationFlags__ClearFlags(INodeArray *param_1,ThreadIndex param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  uVar1 = (*(code *)**(undefined8 **)param_1)(param_1);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      lVar2 = (**(code **)(*(longlong *)param_1 + 8))(param_1,uVar3);
      uVar3 = uVar3 + 1;
      *(undefined4 *)(lVar2 + 0x1d4 + (longlong)(int)param_2 * 4) = 0;
    } while (uVar3 < uVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__IterationFlags__GetThreadIndex
// Address: 1800ab614   Size: 53 bytes
// Mangled: ?GetThreadIndex@IterationFlags@ImagingEngine@@CA?AW4ThreadIndex@12@K@Z
// ==========================================================================
/* private: static enum ImagingEngine__IterationFlags__ThreadIndex __cdecl
   ImagingEngine__IterationFlags__GetThreadIndex(unsigned long) */

ThreadIndex __cdecl ImagingEngine__IterationFlags__GetThreadIndex(ulong param_1)

{
  ulong uVar1;
  ThreadIndex TVar2;
  
  TVar2 = 0;
  while( true ) {
    if (1 < TVar2) {
      return 0;
    }
    uVar1 = GetThreadMask(TVar2);
    if ((uVar1 & param_1) == param_1) break;
    TVar2 = TVar2 + 1;
  }
  return TVar2;
}

// ==========================================================================
// ImagingEngine__IterationFlags__GetThreadMask
// Address: 1800ab650   Size: 87 bytes
// Mangled: ?GetThreadMask@IterationFlags@ImagingEngine@@CAKW4ThreadIndex@12@@Z
// ==========================================================================
/* private: static unsigned long __cdecl ImagingEngine__IterationFlags__GetThreadMask(enum
   ImagingEngine__IterationFlags__ThreadIndex) */

ulong __cdecl ImagingEngine__IterationFlags__GetThreadMask(ThreadIndex param_1)

{
  if (param_1 == 0) return 0xffu;
  if (param_1 == 1) return 0x100u;
  return 0u;
}

// ==========================================================================
// ImagingEngine__IterationFlags__IsVisited
// Address: 1800ab6b0   Size: 43 bytes
// Mangled: ?IsVisited@IterationFlags@ImagingEngine@@QEBA_NK@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__IterationFlags__IsVisited(unsigned long)const __ptr64 */

bool __thiscall ImagingEngine__IterationFlags__IsVisited(IterationFlags *self,ulong param_1)

{
  ThreadIndex TVar1;
  
  TVar1 = GetThreadIndex(param_1);
  return (*(uint *)((char *)self + (longlong)(int)TVar1 * 4) & param_1) != 0;
}

