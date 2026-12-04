// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__IEffectNative>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__IEffectNative>::~PtrRef<ImagingEngine__IEffectNative>
// Address: 180004718   Size: 5 bytes
// Mangled: ??1?$PtrRef@UIEffectNative@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrRef__struct_ImagingEngine_IEffectNative__dtor_PtrRef<struct
   ImagingEngine__IEffectNative>(void) __ptr64 */

void __thiscall
Base__PtrRef__ImagingEngine_IEffectNative__dtor_PtrRef__ImagingEngine_IEffectNative
          (PtrRef__ImagingEngine_IEffectNative *self)

{
  Base__PtrRef__ImagingEngine_IEffectNative__Release(self);
  return;
}

// ==========================================================================
// Base__PtrRef<ImagingEngine__IEffectNative>::CopyTo
// Address: 1800056d8   Size: 36 bytes
// Mangled: ?CopyTo@?$PtrRef@UIEffectNative@ImagingEngine@@@Base@@QEBAXPEAPEAUIEffectNative@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__PtrRef__struct_ImagingEngine_IEffectNative__CopyTo(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
Base__PtrRef__ImagingEngine_IEffectNative__CopyTo
          (PtrRef__ImagingEngine_IEffectNative *self,IEffectNative **param_1)

{
  *param_1 = *(IEffectNative **)self;
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 8))(*(longlong **)self);
  }
  return;
}

// ==========================================================================
// Base__PtrRef<ImagingEngine__IEffectNative>::Release
// Address: 180008188   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@UIEffectNative@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__PtrRef__struct_ImagingEngine_IEffectNative__Release(void) __ptr64 */

void __thiscall
Base__PtrRef__ImagingEngine_IEffectNative__Release(PtrRef__ImagingEngine_IEffectNative *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__PtrRef<ImagingEngine__IEffectNative>::operator_assign
// Address: 1800a7f10   Size: 73 bytes
// Mangled: ??4?$PtrRef@UIEffectNative@ImagingEngine@@@Base@@QEAAAEAV01@PEAUIEffectNative@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base__PtrRef__struct_ImagingEngine_IEffectNative & __ptr64 __cdecl
   Base__PtrRef__struct_ImagingEngine_IEffectNative__operator_assign(struct ImagingEngine__IEffectNative
   * __ptr64) __ptr64 */

PtrRef__struct_ImagingEngine_IEffectNative * __thiscall
Base__PtrRef__ImagingEngine_IEffectNative__operator_assign
          (PtrRef__ImagingEngine_IEffectNative *self,IEffectNative *param_1)

{
  if (param_1 != (IEffectNative *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
  }
  *(IEffectNative **)self = param_1;
  return (PtrRef__struct_ImagingEngine_IEffectNative *)self;
}

