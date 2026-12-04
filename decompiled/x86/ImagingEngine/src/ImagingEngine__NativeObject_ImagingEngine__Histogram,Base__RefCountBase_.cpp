// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::Release
// Address: 10040950   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::NativeObject<class
   ImagingEngine::Histogram,class Base::RefCountBase>::Release(void) */

ulong ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::Release
                (NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x78 + 4) - 1;
  *(ulong *)((int)&this->field_0x78 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x78;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::`scalar_deleting_destructor'
// Address: 10040a10   Size: 95 bytes
// Mangled: ??_G?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::Histogram,class Base::RefCountBase>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::
_scalar_deleting_destructor_
          (NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *this,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__Histogram__;
  *(undefined ***)&this->field_0x78 = &_vftable__for__Base__RefCountBase__;
  if (*(int **)&this->field_0x80 != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)&this->field_0x80 + 0x10);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
  }
  *(undefined ***)&this->field_0x78 = &Base::RefCountBaseMultiThreaded::_vftable_;
  Histogram::~Histogram((Histogram *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x88);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::QueryInterface
// Address: 10040b90   Size: 166 bytes
// Mangled: ?QueryInterface@?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NativeObject<class ImagingEngine::Histogram,class
   Base::RefCountBase>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::QueryInterface
               (NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  Engine *pEVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bd950;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar3 = *(undefined4 **)&this->field_0x80;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate::New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &HistogramToCom::_vftable_;
      puVar3[1] = this;
      if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject<ImagingEngine::HistogramToCom>::_vftable_;
      puVar3[3] = this;
    }
    *(undefined4 **)&this->field_0x80 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar4 = (*(code *)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::`vector_deleting_destructor'`adjustor{120}'
// Address: 100450f0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VHistogram@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OHI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NativeObject<class
   ImagingEngine::Histogram,class Base::RefCountBase>::`vector deleting destructor'`adjustor{120}'
   (unsigned int) */

void * __thiscall
ImagingEngine::NativeObject<ImagingEngine::Histogram,Base::RefCountBase>::
_vector_deleting_destructor__adjustor_120__
          (NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject<ImagingEngine::Histogram,Base::RefCountBase> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

