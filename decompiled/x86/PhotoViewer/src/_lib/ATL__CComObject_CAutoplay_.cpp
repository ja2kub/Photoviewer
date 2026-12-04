// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<CAutoplay>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<CAutoplay>::QueryInterface
// Address: 1000c330   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VCAutoplay@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class CAutoplay>::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComObject<CAutoplay>::QueryInterface
               (CComObject<CAutoplay> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CAutoplay>::Release
// Address: 1000c360   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VCAutoplay@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class CAutoplay>::Release(void) */

ulong ATL::CComObject<CAutoplay>::Release(CComObject<CAutoplay> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<CAutoplay> *)0x0) {
      uVar3 = 1;
      pcVar1 = this->vftable->_scalar_deleting_destructor_;
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<CAutoplay>::~CComObject<CAutoplay>
// Address: 1000c3ca   Size: 53 bytes
// Mangled: ??1?$CComObject@VCAutoplay@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class CAutoplay>::~CComObject<class CAutoplay>(void)
    */

void __thiscall ATL::CComObject<CAutoplay>::~CComObject<CAutoplay>(CComObject<CAutoplay> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<CAutoplay>_vtbl *)&_vftable_;
  *(undefined4 *)(this + 1) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  return;
}

// ==========================================================================
// ATL::CComObject<CAutoplay>::`scalar_deleting_destructor'
// Address: 1000cce0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VCAutoplay@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class CAutoplay>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<CAutoplay>::_scalar_deleting_destructor_(CComObject<CAutoplay> *this,uint param_1)

{
  ~CComObject<CAutoplay>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x24);
  }
  return this;
}

