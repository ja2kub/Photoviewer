// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoMediaHandlerCanvas>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface
// Address: 180010080   Size: 332 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface
          (CComObject<PhotoMediaHandlerCanvas> *this,_GUID *param_1,void **param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  longlong *plVar8;
  
  puVar1 = this[-1].pad_0x60 + 0x10;
  if (puVar1 == (undefined1 *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (iVar7._0_2_ = param_1->Data2, iVar7._2_2_ = param_1->Data3, iVar7 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      puVar2 = &this->field_0x48;
      (**(code **)(*puVar2 + 8))(puVar2);
      *param_2 = puVar2;
      lVar6 = 0;
    }
    else {
      for (plVar8 = (longlong *)&DAT_18008b448; plVar8[1] != 0; plVar8 = plVar8 + 3) {
        puVar4 = (ulong *)plVar8[-1];
        if (puVar4 == (ulong *)0x0) {
          bVar5 = true;
LAB_180010103:
          if ((code *)plVar8[1] == (code *)0x1) {
            plVar8 = (longlong *)(puVar1 + *plVar8);
            (**(code **)(*plVar8 + 8))(plVar8);
            *param_2 = plVar8;
            return 0;
          }
          iVar7 = (*(code *)plVar8[1])(puVar1,param_1,param_2,*plVar8);
          if (iVar7 == 0) {
            return 0;
          }
          if ((!bVar5) && (iVar7 < 0)) {
            return iVar7;
          }
        }
        else {
          bVar5 = false;
          if (((*puVar4 == param_1->Data1) &&
              (uVar3._0_2_ = param_1->Data2, uVar3._2_2_ = param_1->Data3, puVar4[1] == uVar3)) &&
             ((puVar4[2] == *(ulong *)param_1->Data4 &&
              (puVar4[3] == *(ulong *)(param_1->Data4 + 4))))) goto LAB_180010103;
        }
      }
      lVar6 = -0x7fffbffe;
    }
  }
  return lVar6;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::Release
// Address: 180022150   Size: 98 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::Release(CComObject<PhotoMediaHandlerCanvas> *this)

{
  longlong *plVar1;
  ulong uVar2;
  ModuleLockHelper local_res8 [8];
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&this->field_0x10);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    plVar1 = (longlong *)(this[-1].pad_0x60 + 0x10);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 8))(plVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::CComObject<PhotoMediaHandlerCanvas>
// Address: 18005854c   Size: 144 bytes
// Mangled: ??0?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class PhotoMediaHandlerCanvas>::CComObject<class
   PhotoMediaHandlerCanvas>(void * __ptr64) __ptr64 */

CComObject<PhotoMediaHandlerCanvas> * __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::CComObject<PhotoMediaHandlerCanvas>
          (CComObject<PhotoMediaHandlerCanvas> *this,void *param_1)

{
  CAtlModule *pCVar1;
  
  PhotoMediaHandlerCanvas::PhotoMediaHandlerCanvas((PhotoMediaHandlerCanvas *)this);
  pCVar1 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>__
  ;
  this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
  this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &_vftable__for__IPhotoMediaHandlerCanvas__;
  this->field_0x98 = &_vftable__for__IZoomable__;
  this->field_0xa0 = &_vftable__for__IDocumentEventSink__;
  this->field_0xa8 = &_vftable__for__IPhotoDocumentEventSink__;
  this->field_0xb0 = &_vftable__for__IMultiPageEventSink__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::~CComObject<PhotoMediaHandlerCanvas>
// Address: 18005865c   Size: 150 bytes
// Mangled: ??1?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoMediaHandlerCanvas>::~CComObject<class
   PhotoMediaHandlerCanvas>(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::~CComObject<PhotoMediaHandlerCanvas>
          (CComObject<PhotoMediaHandlerCanvas> *this)

{
  *(undefined4 *)&this->field_0x58 = 0xc0000001;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>__
  ;
  this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
  this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &_vftable__for__IPhotoMediaHandlerCanvas__;
  this->field_0x98 = &_vftable__for__IZoomable__;
  this->field_0xa0 = &_vftable__for__IDocumentEventSink__;
  this->field_0xa8 = &_vftable__for__IPhotoDocumentEventSink__;
  this->field_0xb0 = &_vftable__for__IMultiPageEventSink__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoMediaHandlerCanvas::~PhotoMediaHandlerCanvas((PhotoMediaHandlerCanvas *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::`vector_deleting_destructor'
// Address: 1800587a0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoMediaHandlerCanvas>::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::_vector_deleting_destructor_
          (CComObject<PhotoMediaHandlerCanvas> *this,uint param_1)

{
  ~CComObject<PhotoMediaHandlerCanvas>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xa80);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef`adjustor{88}'
// Address: 180058910   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WFI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::AddRef`adjustor{88}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef_adjustor_88__
          (CComObject<PhotoMediaHandlerCanvas> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<ModularWindow::CommandBar>::AddRef
                    ((CComObject<ModularWindow::CommandBar> *)this[-1].pad_0x60);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef`adjustor{96}'
// Address: 180058920   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::AddRef`adjustor{96}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef_adjustor_96__
          (CComObject<PhotoMediaHandlerCanvas> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<ModularWindow::CommandBar>::AddRef
                    ((CComObject<ModularWindow::CommandBar> *)&this[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef`adjustor{104}'
// Address: 180058930   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::AddRef`adjustor{104}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::AddRef_adjustor_104__
          (CComObject<PhotoMediaHandlerCanvas> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<ModularWindow::CommandBar>::AddRef
                    ((CComObject<ModularWindow::CommandBar> *)&this[-1].field_0x50);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{8}'
// Address: 180059330   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_8__
          (CComObject<PhotoMediaHandlerCanvas> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)&this[-1].field_0xb0,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{72}'
// Address: 180059340   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{72}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_72__
          (CComObject<PhotoMediaHandlerCanvas> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)(this[-1].pad_0x60 + 0x10),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{80}'
// Address: 180059350   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{80}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_80__
          (CComObject<PhotoMediaHandlerCanvas> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)(this[-1].pad_0x60 + 8),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{88}'
// Address: 180059360   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{88}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_88__
          (CComObject<PhotoMediaHandlerCanvas> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)this[-1].pad_0x60,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{96}'
// Address: 180059370   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{96}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_96__
          (CComObject<PhotoMediaHandlerCanvas> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)&this[-1].field_0x58,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface`adjustor{104}'
// Address: 180059380   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface`adjustor{104}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::QueryInterface_adjustor_104__
          (CComObject<PhotoMediaHandlerCanvas> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoMediaHandlerCanvas> *)&this[-1].field_0x50,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::Release`adjustor{8}'
// Address: 1800593d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::Release_adjustor_8__
          (CComObject<PhotoMediaHandlerCanvas> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoMediaHandlerCanvas> *)&this[-1].field_0xb0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::Release`adjustor{72}'
// Address: 1800593e0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WEI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::Release`adjustor{72}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::Release_adjustor_72__
          (CComObject<PhotoMediaHandlerCanvas> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoMediaHandlerCanvas> *)(this[-1].pad_0x60 + 0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::Release`adjustor{80}'
// Address: 1800593f0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WFA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::Release`adjustor{80}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::Release_adjustor_80__
          (CComObject<PhotoMediaHandlerCanvas> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoMediaHandlerCanvas> *)(this[-1].pad_0x60 + 8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::Release`adjustor{88}'
// Address: 180059400   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WFI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::Release`adjustor{88}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::Release_adjustor_88__
          (CComObject<PhotoMediaHandlerCanvas> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoMediaHandlerCanvas> *)this[-1].pad_0x60);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::Release`adjustor{96}'
// Address: 180059410   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::Release`adjustor{96}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::Release_adjustor_96__
          (CComObject<PhotoMediaHandlerCanvas> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoMediaHandlerCanvas> *)&this[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandlerCanvas>::Release`adjustor{104}'
// Address: 180059420   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoMediaHandlerCanvas>::Release`adjustor{104}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoMediaHandlerCanvas>::Release_adjustor_104__
          (CComObject<PhotoMediaHandlerCanvas> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoMediaHandlerCanvas> *)&this[-1].field_0x50);
  return uVar1;
}

