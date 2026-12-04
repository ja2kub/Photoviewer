// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::IEffectNative>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::IEffectNative>::~PtrRef<ImagingEngine::IEffectNative>
// Address: 180004718   Size: 5 bytes
// Mangled: ??1?$PtrRef@UIEffectNative@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrRef<struct ImagingEngine::IEffectNative>::~PtrRef<struct
   ImagingEngine::IEffectNative>(void) __ptr64 */

void __thiscall
Base::PtrRef<ImagingEngine::IEffectNative>::~PtrRef<ImagingEngine::IEffectNative>
          (PtrRef<ImagingEngine::IEffectNative> *this)

{
  Release(this);
  return;
}

// ==========================================================================
// Base::PtrRef<ImagingEngine::IEffectNative>::CopyTo
// Address: 1800056d8   Size: 36 bytes
// Mangled: ?CopyTo@?$PtrRef@UIEffectNative@ImagingEngine@@@Base@@QEBAXPEAPEAUIEffectNative@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::PtrRef<struct ImagingEngine::IEffectNative>::CopyTo(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
Base::PtrRef<ImagingEngine::IEffectNative>::CopyTo
          (PtrRef<ImagingEngine::IEffectNative> *this,IEffectNative **param_1)

{
  *param_1 = *(IEffectNative **)this;
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 8))();
  }
  return;
}

// ==========================================================================
// Base::PtrRef<ImagingEngine::IEffectNative>::Release
// Address: 180008188   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@UIEffectNative@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::PtrRef<struct ImagingEngine::IEffectNative>::Release(void) __ptr64 */

void __thiscall
Base::PtrRef<ImagingEngine::IEffectNative>::Release(PtrRef<ImagingEngine::IEffectNative> *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef<ImagingEngine::IEffectNative>::operator=
// Address: 1800a7f10   Size: 73 bytes
// Mangled: ??4?$PtrRef@UIEffectNative@ImagingEngine@@@Base@@QEAAAEAV01@PEAUIEffectNative@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base::PtrRef<struct ImagingEngine::IEffectNative> & __ptr64 __cdecl
   Base::PtrRef<struct ImagingEngine::IEffectNative>::operator=(struct ImagingEngine::IEffectNative
   * __ptr64) __ptr64 */

PtrRef<struct_ImagingEngine::IEffectNative> * __thiscall
Base::PtrRef<ImagingEngine::IEffectNative>::operator=
          (PtrRef<ImagingEngine::IEffectNative> *this,IEffectNative *param_1)

{
  if (param_1 != (IEffectNative *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
  }
  *(IEffectNative **)this = param_1;
  return (PtrRef<struct_ImagingEngine::IEffectNative> *)this;
}

