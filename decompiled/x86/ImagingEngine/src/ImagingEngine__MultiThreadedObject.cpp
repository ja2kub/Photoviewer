// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MultiThreadedObject
#include "../types.h"

// ==========================================================================
// ImagingEngine::MultiThreadedObject::MultiThreadedObject
// Address: 100bb230   Size: 215 bytes
// Mangled: ??0MultiThreadedObject@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine::MultiThreadedObject::MultiThreadedObject(void) */

MultiThreadedObject * __thiscall
ImagingEngine::MultiThreadedObject::MultiThreadedObject(MultiThreadedObject *this)

{
  MultiThreadedObject_vtbl *this_00;
  undefined4 *puVar1;
  HANDLE pvVar2;
  MultiThreadedObject_vtbl *pMVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1c60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this->vftable = (MultiThreadedObject_vtbl *)&_vftable_;
  this[1].vftable = (MultiThreadedObject_vtbl *)0x0;
  local_8 = 0;
  puVar1 = BasePrivate::New(0x54,true);
  if (puVar1 == (undefined4 *)0x0) {
    pMVar3 = (MultiThreadedObject_vtbl *)0x0;
  }
  else {
    pMVar3 = (MultiThreadedObject_vtbl *)(puVar1 + 1);
    *puVar1 = 4;
    _eh_vector_constructor_iterator_
              (pMVar3,0x14,4,ThreadControl::ThreadControl,ThreadControl::~ThreadControl);
  }
  this_00 = this[1].vftable;
  if (this_00 != pMVar3) {
    if (this_00 != (MultiThreadedObject_vtbl *)0x0) {
      ThreadControl::_vector_deleting_destructor_((ThreadControl *)this_00,(uint)this_00);
    }
    this[1].vftable = pMVar3;
  }
  uVar4 = 0;
  do {
    puVar1 = (undefined4 *)((int)&(this[1].vftable)->_scalar_deleting_destructor_ + uVar4);
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    pvVar2 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    uVar4 = uVar4 + 0x14;
    puVar1[3] = pvVar2;
    *(undefined1 *)(puVar1 + 4) = 0;
  } while (uVar4 < 0x50);
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::`scalar_deleting_destructor'
// Address: 100bb310   Size: 145 bytes
// Mangled: ??_GMultiThreadedObject@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::MultiThreadedObject::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::MultiThreadedObject::_scalar_deleting_destructor_
          (MultiThreadedObject *this,uint param_1)

{
  void **ppvVar1;
  MultiThreadedObject_vtbl *pMVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this->vftable = (MultiThreadedObject_vtbl *)&_vftable_;
  pMVar2 = this[1].vftable;
  if (pMVar2 != (MultiThreadedObject_vtbl *)0x0) {
    ppvVar1 = &pMVar2[-1].Print_0x10;
    local_8 = 0;
    _eh_vector_destructor_iterator_(pMVar2,0x14,(uint)*ppvVar1,ThreadControl::~ThreadControl);
    operator_delete(ppvVar1,(int)*ppvVar1 * 0x14 + 4);
    this[1].vftable = (MultiThreadedObject_vtbl *)0x0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,8);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::~MultiThreadedObject
// Address: 100bb460   Size: 124 bytes
// Mangled: ??1MultiThreadedObject@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::MultiThreadedObject::~MultiThreadedObject(void) */

void __thiscall ImagingEngine::MultiThreadedObject::~MultiThreadedObject(MultiThreadedObject *this)

{
  void **ppvVar1;
  MultiThreadedObject_vtbl *pMVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this->vftable = (MultiThreadedObject_vtbl *)&_vftable_;
  pMVar2 = this[1].vftable;
  if (pMVar2 != (MultiThreadedObject_vtbl *)0x0) {
    ppvVar1 = &pMVar2[-1].Print_0x10;
    local_8 = 0;
    _eh_vector_destructor_iterator_(pMVar2,0x14,(uint)*ppvVar1,ThreadControl::~ThreadControl);
    operator_delete(ppvVar1,(int)*ppvVar1 * 0x14 + 4);
    this[1].vftable = (MultiThreadedObject_vtbl *)0x0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::ThreadProcHook
// Address: 100bb4f0   Size: 19 bytes
// Mangled: ?ThreadProcHook@MultiThreadedObject@ImagingEngine@@CGIPAX@Z
// ==========================================================================
/* private: static unsigned int __stdcall ImagingEngine::MultiThreadedObject::ThreadProcHook(void *)
    */

uint ImagingEngine::MultiThreadedObject::ThreadProcHook(void *param_1)

{
  ThreadProcDistributor(param_1);
  return 0;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::ThreadProcDistributor
// Address: 100bb510   Size: 193 bytes
// Mangled: ?ThreadProcDistributor@MultiThreadedObject@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::MultiThreadedObject::ThreadProcDistributor(void) */

void __thiscall ImagingEngine::MultiThreadedObject::ThreadProcDistributor(MultiThreadedObject *this)

{
  MultiThreadedObject_vtbl *pMVar1;
  void *pvVar2;
  MultiThreadedObject_vtbl *pMVar3;
  code *this_00;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1c90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pvVar2 = (void *)GetCurrentThreadId();
  uVar4 = 0;
  pMVar1 = this[1].vftable;
  do {
    pMVar3 = pMVar1;
    if ((pMVar3->_scalar_deleting_destructor_ != (void *)0x0) && (pvVar2 == pMVar3->Print)) break;
    uVar4 = uVar4 + 1;
    pMVar1 = pMVar3 + 1;
  } while (uVar4 < 4);
  if (uVar4 != 4) {
    this_00 = (code *)0x0;
    switch(uVar4) {
    case 0:
      this_00 = _vcall__4__flat______;
      break;
    case 1:
      this_00 = _vcall__8__flat______;
      break;
    case 2:
      this_00 = _vcall__12__flat______;
      break;
    case 3:
      this_00 = _vcall__16__flat______;
    }
    local_8 = 0;
    while (WaitForSingleObject(pMVar3->Print_0xc,0xffffffff), *(char *)&pMVar3->Print_0x8 == '\0') {
      D3DXShader::CNodeVariable::Print((CNodeVariable *)this_00);
      (*this_00)();
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::`vcall'{16,{flat}}'_}'
// Address: 100bb680   Size: 12 bytes
// Mangled: ??_9MultiThreadedObject@ImagingEngine@@$BBA@AE
// ==========================================================================
/* [thunk]: __thiscall ImagingEngine::MultiThreadedObject::`vcall'{16,{flat}}' }' */

void __thiscall
ImagingEngine::MultiThreadedObject::_vcall__16__flat______(MultiThreadedObject *this)

{
  undefined4 in_EDX;
  undefined8 uVar1;
  
  uVar1 = ___guard_check_icall_thunk(this,in_EDX);
                    /* WARNING: Could not recover jumptable at 0x100bb68a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)uVar1)();
  return;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::`vcall'{4,{flat}}'_}'
// Address: 100bb6a0   Size: 12 bytes
// Mangled: ??_9MultiThreadedObject@ImagingEngine@@$B3AE
// ==========================================================================
/* [thunk]: __thiscall ImagingEngine::MultiThreadedObject::`vcall'{4,{flat}}' }' */

void __thiscall ImagingEngine::MultiThreadedObject::_vcall__4__flat______(MultiThreadedObject *this)

{
  undefined4 in_EDX;
  undefined8 uVar1;
  
  uVar1 = ___guard_check_icall_thunk(this,in_EDX);
                    /* WARNING: Could not recover jumptable at 0x100bb6aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)uVar1)();
  return;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::`vcall'{8,{flat}}'_}'
// Address: 100bb6c0   Size: 12 bytes
// Mangled: ??_9MultiThreadedObject@ImagingEngine@@$B7AE
// ==========================================================================
/* [thunk]: __thiscall ImagingEngine::MultiThreadedObject::`vcall'{8,{flat}}' }' */

void __thiscall ImagingEngine::MultiThreadedObject::_vcall__8__flat______(MultiThreadedObject *this)

{
  undefined4 in_EDX;
  undefined8 uVar1;
  
  uVar1 = ___guard_check_icall_thunk(this,in_EDX);
                    /* WARNING: Could not recover jumptable at 0x100bb6ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)uVar1)();
  return;
}

// ==========================================================================
// ImagingEngine::MultiThreadedObject::`vcall'{12,{flat}}'_}'
// Address: 100bb6e0   Size: 12 bytes
// Mangled: ??_9MultiThreadedObject@ImagingEngine@@$BM@AE
// ==========================================================================
/* [thunk]: __thiscall ImagingEngine::MultiThreadedObject::`vcall'{12,{flat}}' }' */

void __thiscall
ImagingEngine::MultiThreadedObject::_vcall__12__flat______(MultiThreadedObject *this)

{
  undefined4 in_EDX;
  undefined8 uVar1;
  
  uVar1 = ___guard_check_icall_thunk(this,in_EDX);
                    /* WARNING: Could not recover jumptable at 0x100bb6ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)uVar1)();
  return;
}

