// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<MediaHandlerFrame>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<MediaHandlerFrame>::QueryInterface
// Address: 10040450   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VMediaHandlerFrame@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class MediaHandlerFrame>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<MediaHandlerFrame>::QueryInterface
               (CComObject<MediaHandlerFrame> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<MediaHandlerFrame>::~CComObject<MediaHandlerFrame>
// Address: 10040472   Size: 62 bytes
// Mangled: ??1?$CComObject@VMediaHandlerFrame@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class MediaHandlerFrame>::~CComObject<class
   MediaHandlerFrame>(void) */

void __thiscall
ATL::CComObject<MediaHandlerFrame>::~CComObject<MediaHandlerFrame>
          (CComObject<MediaHandlerFrame> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<MediaHandlerFrame>_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x4 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x28);
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x4);
  return;
}

// ==========================================================================
// ATL::CComObject<MediaHandlerFrame>::`scalar_deleting_destructor'
// Address: 100404f0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VMediaHandlerFrame@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class MediaHandlerFrame>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<MediaHandlerFrame>::_scalar_deleting_destructor_
          (CComObject<MediaHandlerFrame> *this,uint param_1)

{
  ~CComObject<MediaHandlerFrame>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x2c);
  }
  return this;
}

