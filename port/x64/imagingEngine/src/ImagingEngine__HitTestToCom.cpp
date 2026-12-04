// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__HitTestToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__HitTestToCom::GhidraQ_vector_deleting_destructor
// Address: 18001db20   Size: 66 bytes
// Mangled: ??_EHitTestToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__HitTestToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__HitTestToCom___vector_deleting_destructor_(HitTestToCom *self,uint param_1)

{
  self->vftable = (HitTestToCom_vtbl *)&ImagingEngine_HitTestToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__HitTestToCom__GetUIEffect
// Address: 1800ac0c0   Size: 111 bytes
// Mangled: ?GetUIEffect@HitTestToCom@ImagingEngine@@UEAAJPEAU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__HitTestToCom__GetUIEffect(struct _GUID * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__HitTestToCom__GetUIEffect(HitTestToCom *self,_GUID *param_1)

{
  char cVar1;
  uint uVar2;
  uint local_res10 [4];
  
  if (param_1 == (_GUID *)0x0) {
    uVar2 = 0x80004003;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    cVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x28))((longlong *)self->field_0x8,param_1);
    uVar2 = (uint)(cVar1 == '\0');
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine__HitTestToCom__IsHit
// Address: 1800ac1b0   Size: 159 bytes
// Mangled: ?IsHit@HitTestToCom@ImagingEngine@@UEAAJPEBUViewContext@API@@MPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__HitTestToCom__IsHit(struct API__ViewContext const *
   __ptr64,float,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__HitTestToCom__IsHit
          (HitTestToCom *self,ViewContext *param_1,float param_2,int *param_3)

{
  byte bVar1;
  uint local_res10 [2];
  
  if (param_1 != (ViewContext *)0x0) {
    if ((param_2 < 0.0) || (1.0 < param_2)) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (int *)0x0) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      bVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x20))
                        ((longlong *)self->field_0x8,param_1,param_2);
      *param_3 = (uint)bVar1;
      _controlfp(local_res10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

