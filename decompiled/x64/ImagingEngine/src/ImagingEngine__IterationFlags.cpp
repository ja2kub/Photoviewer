// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::IterationFlags
#include "../types.h"

// ==========================================================================
// ImagingEngine::IterationFlags::ClearFlags
// Address: 1800ab5ac   Size: 97 bytes
// Mangled: ?ClearFlags@IterationFlags@ImagingEngine@@SAXPEBUINodeArray@2@W4ThreadIndex@12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::IterationFlags::ClearFlags(struct
   ImagingEngine::INodeArray const * __ptr64,enum ImagingEngine::IterationFlags::ThreadIndex) */

void __cdecl ImagingEngine::IterationFlags::ClearFlags(INodeArray *param_1,ThreadIndex param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  uVar1 = (*(code *)**(undefined8 **)param_1)();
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
// ImagingEngine::IterationFlags::GetThreadIndex
// Address: 1800ab614   Size: 53 bytes
// Mangled: ?GetThreadIndex@IterationFlags@ImagingEngine@@CA?AW4ThreadIndex@12@K@Z
// ==========================================================================
/* private: static enum ImagingEngine::IterationFlags::ThreadIndex __cdecl
   ImagingEngine::IterationFlags::GetThreadIndex(unsigned long) */

ThreadIndex __cdecl ImagingEngine::IterationFlags::GetThreadIndex(ulong param_1)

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
// ImagingEngine::IterationFlags::GetThreadMask
// Address: 1800ab650   Size: 87 bytes
// Mangled: ?GetThreadMask@IterationFlags@ImagingEngine@@CAKW4ThreadIndex@12@@Z
// ==========================================================================
/* private: static unsigned long __cdecl ImagingEngine::IterationFlags::GetThreadMask(enum
   ImagingEngine::IterationFlags::ThreadIndex) */

ulong __cdecl ImagingEngine::IterationFlags::GetThreadMask(ThreadIndex param_1)

{
  uint uVar1;
  IteratorId2ThreadIndex **ppIVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (DAT_1801d8eac == '\0') {
    uVar1 = 0;
    puVar3 = &DAT_1801d8d40;
    do {
      uVar5 = 0;
      ppIVar2 = &s_aIteratorId2ThreadIndexMap;
      *puVar3 = 0;
      uVar4 = 0;
      do {
        if (*(uint *)((longlong)ppIVar2 + 4) == uVar1) {
          uVar5 = uVar5 | *(uint *)ppIVar2;
          *puVar3 = uVar5;
        }
        uVar4 = uVar4 + 1;
        ppIVar2 = ppIVar2 + 1;
      } while (uVar4 < 9);
      uVar1 = uVar1 + 1;
      puVar3 = puVar3 + 1;
    } while ((int)uVar1 < 2);
    DAT_1801d8eac = '\x01';
  }
  return (&DAT_1801d8d40)[(int)param_1];
}

// ==========================================================================
// ImagingEngine::IterationFlags::IsVisited
// Address: 1800ab6b0   Size: 43 bytes
// Mangled: ?IsVisited@IterationFlags@ImagingEngine@@QEBA_NK@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::IterationFlags::IsVisited(unsigned long)const __ptr64 */

bool __thiscall ImagingEngine::IterationFlags::IsVisited(IterationFlags *this,ulong param_1)

{
  ThreadIndex TVar1;
  
  TVar1 = GetThreadIndex(param_1);
  return (*(uint *)(this + (longlong)(int)TVar1 * 4) & param_1) != 0;
}

