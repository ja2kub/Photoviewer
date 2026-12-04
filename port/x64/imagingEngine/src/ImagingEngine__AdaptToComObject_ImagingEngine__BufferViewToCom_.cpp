// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__BufferViewToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__BufferViewToCom>::AdaptToComObject<ImagingEngine__BufferViewToCom>
// Address: 18000d1cc   Size: 109 bytes
// Mangled: ??0?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVBufferView@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BufferViewToCom>::AdaptToComObject__class_ImagingEngine_BufferViewToCom(class
   ImagingEngine__BufferView * __ptr64) __ptr64 */

AdaptToComObject__ImagingEngine_BufferViewToCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_BufferViewToCom__AdaptToComObject__ImagingEngine_BufferViewToCom
          (AdaptToComObject__ImagingEngine_BufferViewToCom *self,BufferView *param_1)

{
  undefined8 *this_00;
  
  this_00 = &self->field_0x8;
  ViewToCom__ViewToCom((ViewToCom *)this_00,(View *)param_1);
  self->field_0x20 = param_1;
  *(undefined ***)self->pad_0x0 = &BufferViewToCom___vftable__for__API__IBufferView__;
  *this_00 = &BufferViewToCom___vftable__for__ImagingEngine__ViewToCom__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x28);
  self->field_0x30 = param_1;
  *(undefined ***)self->pad_0x0 = &BufferViewToCom___vftable__for__API__IBufferView__;
  *this_00 = &BufferViewToCom___vftable__for__ImagingEngine__ViewToCom__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__BufferViewToCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18000d4d0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BufferViewToCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_BufferViewToCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_BufferViewToCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_BufferViewToCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_BufferViewToCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__BufferViewToCom>::GhidraQ_scalar_deleting_destructor
// Address: 18000d550   Size: 73 bytes
// Mangled: ??_G?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BufferViewToCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_BufferViewToCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_BufferViewToCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToComObject_ImagingEngine_BufferViewToCom___vftable__for__API__IBufferView__;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_BufferViewToCom___vftable__for__ImagingEngine__ViewToCom__;
  BufferViewToCom__dtor_BufferViewToCom((BufferViewToCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__BufferViewToCom>::Delete
// Address: 18000d984   Size: 35 bytes
// Mangled: ?Delete@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@SAXPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BufferViewToCom>::Delete(class ImagingEngine__AdaptToComObject<class
   ImagingEngine__BufferViewToCom> * __ptr64) */

void __cdecl
ImagingEngine__AdaptToComObject__ImagingEngine_BufferViewToCom__Delete
          (AdaptToComObject__class_ImagingEngine_BufferViewToCom *param_1)

{
  if (param_1 != (AdaptToComObject__class_ImagingEngine_BufferViewToCom *)0x0) {
    (**(code **)(*(longlong *)(param_1 + 8) + 0x78))(param_1 + 8,1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__BufferViewToCom>::QueryInterface
// Address: 18000df80   Size: 267 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BufferViewToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_BufferViewToCom__QueryInterface
          (AdaptToComObject__ImagingEngine_BufferViewToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_BufferViewToCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_BufferViewToCom *)self->field_0x30;
    }
    else {
      GhidraSub((void *)&(lVar2), 0, 4) = param_1->Data1;
      GhidraSub((void *)&(lVar2), 4, 2) = param_1->Data2;
      GhidraSub((void *)&(lVar2), 6, 2) = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 == 0) {
        pAVar3 = self;
      }
      else {
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 4) <
            Gh_h161357c7____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_h161357c7____l2___thread_safe_static_guard_0__);
          if (Gh_h161357c7____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4668 = 0;
            _DAT_1801d4658 = 8;
            uRam00000001801d4660 = 0;
            _Init_thread_footer(&Gh_h161357c7____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_h161357c7____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_BufferViewToCom *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__BufferViewToCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18000e0a0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BufferViewToCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_BufferViewToCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_BufferViewToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_BufferViewToCom__QueryInterface((AdaptToComObject__ImagingEngine_BufferViewToCom *)&self[-1].field_0x30,
                         param_1,param_2);
  return lVar1;
}

