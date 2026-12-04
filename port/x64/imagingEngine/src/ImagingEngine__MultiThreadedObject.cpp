// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MultiThreadedObject
#include "../types.h"

// ==========================================================================
// ImagingEngine__MultiThreadedObject__MultiThreadedObject
// Address: 180073144   Size: 225 bytes
// Mangled: ??0MultiThreadedObject@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__MultiThreadedObject__MultiThreadedObject(void) __ptr64 */

MultiThreadedObject * __thiscall
ImagingEngine__MultiThreadedObject__MultiThreadedObject(MultiThreadedObject *self)

{
  ThreadControl *this_00;
  longlong lVar1;
  undefined8 *puVar2;
  HANDLE pvVar3;
  uint uVar4;
  undefined8 in_RDX;
  ThreadControl *pTVar5;
  longlong lVar6;
  longlong lVar7;
  
  self->vftable = (MultiThreadedObject_vtbl *)&ImagingEngine_MultiThreadedObject___vftable_;
  self->field_0x8 = 0;
  uVar4 = (uint)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
  puVar2 = BasePrivate__New(0x88,true);
  lVar6 = 4;
  if (puVar2 == (undefined8 *)0x0) {
    pTVar5 = (ThreadControl *)0x0;
  }
  else {
    *puVar2 = 4;
    pTVar5 = (ThreadControl *)(puVar2 + 1);
    uVar4 = 0x20;
    _eh_vector_constructor_iterator_
              (pTVar5,0x20,4,ImagingEngine__MultiThreadedObject__ThreadControl__ThreadControl,ImagingEngine__MultiThreadedObject__ThreadControl__dtor_ThreadControl);
  }
  this_00 = (ThreadControl *)self->field_0x8;
  if (this_00 != pTVar5) {
    if (this_00 != (ThreadControl *)0x0) {
      ThreadControl___vector_deleting_destructor_(this_00,uVar4);
    }
    self->field_0x8 = pTVar5;
  }
  lVar7 = 0;
  do {
    lVar1 = self->field_0x8;
    *(undefined8 *)(lVar7 + lVar1) = 0;
    *(undefined4 *)(lVar7 + 8 + lVar1) = 0;
    *(undefined1 *)(lVar7 + 0xc + lVar1) = 0;
    pvVar3 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    *(HANDLE *)(lVar7 + 0x10 + lVar1) = pvVar3;
    *(undefined1 *)(lVar7 + 0x18 + lVar1) = 0;
    lVar7 = lVar7 + 0x20;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return self;
}

// ==========================================================================
// ImagingEngine__MultiThreadedObject__dtor_MultiThreadedObject
// Address: 180073298   Size: 44 bytes
// Mangled: ??1MultiThreadedObject@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__MultiThreadedObject__dtor_MultiThreadedObject(void) __ptr64
    */

void __thiscall ImagingEngine__MultiThreadedObject__dtor_MultiThreadedObject(MultiThreadedObject *self)

{
  uint in_EDX;
  
  self->vftable = (MultiThreadedObject_vtbl *)&ImagingEngine_MultiThreadedObject___vftable_;
  if ((ThreadControl *)self->field_0x8 != (ThreadControl *)0x0) {
    ThreadControl___vector_deleting_destructor_((ThreadControl *)self->field_0x8,in_EDX);
    self->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__MultiThreadedObject::GhidraQ_vcall{8,{flat}}'_}'
// Address: 1800732e0   Size: 12 bytes
// Mangled: ??_9MultiThreadedObject@ImagingEngine@@$B7AA
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* [thunk]: __cdecl ImagingEngine__MultiThreadedObject::GhidraQ_vcall{8,{flat}}' }' */

void __thiscall ImagingEngine__MultiThreadedObject___vcall__8__flat______(MultiThreadedObject *self)

{
  (*self->vftable->Print)(self);
  return;
}

// ==========================================================================
// ImagingEngine__MultiThreadedObject::GhidraQ_vcall{16,{flat}}'_}'
// Address: 180073300   Size: 12 bytes
// Mangled: ??_9MultiThreadedObject@ImagingEngine@@$BBA@AA
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* [thunk]: __cdecl ImagingEngine__MultiThreadedObject::GhidraQ_vcall{16,{flat}}' }' */

void __thiscall
ImagingEngine__MultiThreadedObject___vcall__16__flat______(MultiThreadedObject *self)

{
  (*self->vftable->Print_0x10)(self);
  return;
}

// ==========================================================================
// ImagingEngine__MultiThreadedObject::GhidraQ_vcall{24,{flat}}'_}'
// Address: 180073320   Size: 12 bytes
// Mangled: ??_9MultiThreadedObject@ImagingEngine@@$BBI@AA
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* [thunk]: __cdecl ImagingEngine__MultiThreadedObject::GhidraQ_vcall{24,{flat}}' }' */

void __thiscall
ImagingEngine__MultiThreadedObject___vcall__24__flat______(MultiThreadedObject *self)

{
  (*self->vftable->Print_0x18)(self);
  return;
}

// ==========================================================================
// ImagingEngine__MultiThreadedObject::GhidraQ_vcall{32,{flat}}'_}'
// Address: 180073340   Size: 12 bytes
// Mangled: ??_9MultiThreadedObject@ImagingEngine@@$BCA@AA
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* [thunk]: __cdecl ImagingEngine__MultiThreadedObject::GhidraQ_vcall{32,{flat}}' }' */

void __thiscall
ImagingEngine__MultiThreadedObject___vcall__32__flat______(MultiThreadedObject *self)

{
  (*self->vftable->Print_0x20)(self);
  return;
}

// ==========================================================================
// ImagingEngine__MultiThreadedObject::GhidraQ_scalar_deleting_destructor
// Address: 1800733a0   Size: 52 bytes
// Mangled: ??_GMultiThreadedObject@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__MultiThreadedObject::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MultiThreadedObject___scalar_deleting_destructor_
          (MultiThreadedObject *self,uint param_1)

{
  MultiThreadedObject__dtor_MultiThreadedObject(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x10);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MultiThreadedObject__ThreadProcDistributor
// Address: 1800733dc   Size: 178 bytes
// Mangled: ?ThreadProcDistributor@MultiThreadedObject@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__MultiThreadedObject__ThreadProcDistributor(void) __ptr64 */

void __thiscall ImagingEngine__MultiThreadedObject__ThreadProcDistributor(MultiThreadedObject *self)

{
  longlong *plVar1;
  DWORD DVar2;
  uint uVar3;
  code *pcVar4;
  longlong *plVar5;
  
  DVar2 = GetCurrentThreadId();
  uVar3 = 0;
  plVar1 = (longlong *)self->field_0x8;
  do {
    plVar5 = plVar1;
    if ((*plVar5 != 0) && (DVar2 == *(DWORD *)(plVar5 + 1))) break;
    uVar3 = uVar3 + 1;
    plVar1 = plVar5 + 4;
  } while (uVar3 < 4);
  if (uVar3 != 4) {
    pcVar4 = (code *)0x0;
    if (uVar3 == 0) {
      pcVar4 = (code *)&ImagingEngine__MultiThreadedObject___vcall__8__flat______;
    }
    else if (uVar3 == 1) {
      pcVar4 = (code *)&ImagingEngine__MultiThreadedObject___vcall__16__flat______;
    }
    else if (uVar3 == 2) {
      pcVar4 = (code *)&ImagingEngine__MultiThreadedObject___vcall__24__flat______;
    }
    else if (uVar3 == 3) {
      pcVar4 = (code *)&ImagingEngine__MultiThreadedObject___vcall__32__flat______;
    }
    while (WaitForSingleObject((HANDLE)plVar5[2],0xffffffff),
          *(char *)((longlong)plVar5 + 0xc) == '\0') {
      (*pcVar4)(self);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__MultiThreadedObject__ThreadProcHook
// Address: 1800734a0   Size: 16 bytes
// Mangled: ?ThreadProcHook@MultiThreadedObject@ImagingEngine@@CAIPEAX@Z
// ==========================================================================
/* private: static unsigned int __cdecl ImagingEngine__MultiThreadedObject__ThreadProcHook(void *
   __ptr64) */

uint __cdecl ImagingEngine__MultiThreadedObject__ThreadProcHook(void *param_1)

{
  ThreadProcDistributor(param_1);
  return 0;
}

