// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
#include "../compat.h"

// ==========================================================================
// Release
// Address: 1003c3f0   Size: 156 bytes
// Mangled: ?Release@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine__NativeObject<class
   Engine,class Base__RefCountBaseSingleton<class Engine>
   >Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine__Release(NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
              *self)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *this_00;
  uint uVar3;
  undefined4 uVar4;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6e0;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar1 = (int *)((int)&self->field_0x70 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 - 1U == 0) {
    local_18 = (LPCRITICAL_SECTION)
               &Base_RefCountBaseSingleton_Engine__s_csSingleton;
    local_14 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
    if (*piVar1 == 0) {
      uVar4 = 1;
      this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0x70;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar4,uVar3);
      Base_RefCountBaseSingleton_Engine__s_pSingleton = (Engine *)0x0;
    }
    if (local_14 != '\0') {
      LeaveCriticalSection(local_18);
    }
  }
  ExceptionList = local_10;
  return iVar2 - 1U;
}

// ==========================================================================
// AddRef
// Address: 1003c4a0   Size: 23 bytes
// Mangled: ?AddRef@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine__NativeObject<class
   Engine,class Base__RefCountBaseSingleton<class Engine>
   >AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine__AddRef(NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
             *self)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((int)&self->field_0x70 + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine__GhidraQ_vector_deleting_destructor
// Address: 1003c4c0   Size: 89 bytes
// Mangled: ??_E?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__NativeObject<class
   Engine,class Base__RefCountBaseSingleton<class Engine> >GhidraQ_vector____deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine___vector_deleting_destructor_(NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
           *self,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__Engine__;
  *(undefined ***)&self->field_0x70 =
// vftable decl dropped
  if (*(int **)&self->field_0x78 != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)&self->field_0x78 + 0x50);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar1);
  }
  *(undefined ***)&self->field_0x70 = &Base__RefCountBaseMultiThreaded___vftable_;
  Engine__dtor_Engine((Engine *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x7c);
  }
  return self;
}
#endif

// ==========================================================================
// QueryInterface
// Address: 1003c900   Size: 131 bytes
// Mangled: ?QueryInterface@?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine__NativeObject<class Engine,class
   Base__RefCountBaseSingleton<class Engine> >QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine__QueryInterface(NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
                    *self,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  undefined4 *puVar2;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar2 = *(undefined4 **)&self->field_0x78;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = BasePrivate__New(0x14,true);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[2] = self;
      *puVar2 = &AdaptToComObject_ImagingEngine_EngineCom__GhidraVftable_vftable_for_API__IEngine__;
      puVar2[1] = &AdaptToComObject_ImagingEngine_EngineCom__GhidraVftable_vftable_for_API__IEngineTest__;
      puVar2[4] = self;
    }
    *(undefined4 **)&self->field_0x78 = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader_CNodeVariable_Print(this_00);
  lVar3 = ((code)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_112
// Address: 1003ec60   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VEngine@ImagingEngine@@V?$RefCountBaseSingleton@VEngine@ImagingEngine@@@Base@@@ImagingEngine@@OHA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__NativeObject<class
   Engine,class Base__RefCountBaseSingleton<class Engine> >GhidraQ_vector____deleting_destructorGhidraQ_adjustor_112 (unsigned int) */

void * __thiscall
ImagingEngine__NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine___vector_deleting_destructor__adjustor_112__(NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine
           *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject_ImagingEngine_Engine_Base_RefCountBaseSingleton_ImagingEngine_Engine *)(self[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}
