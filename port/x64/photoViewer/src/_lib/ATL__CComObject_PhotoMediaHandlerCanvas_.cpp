// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoMediaHandlerCanvas>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface
// Address: 180010080   Size: 332 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface
          (CComObject__PhotoMediaHandlerCanvas *self,_GUID *param_1,void **param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  longlong *plVar8;
  
  puVar1 = self[-1].pad_0x60 + 0x10;
  if (puVar1 == (undefined1 *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (GhidraSub((void *)&(iVar7), 0, 2) = param_1->Data2, GhidraSub((void *)&(iVar7), 2, 2) = param_1->Data3, iVar7 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      puVar2 = &self->field_0x48;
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
              (GhidraSub((void *)&(uVar3), 0, 2) = param_1->Data2, GhidraSub((void *)&(uVar3), 2, 2) = param_1->Data3, puVar4[1] == uVar3)) &&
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
// ATL__CComObject__PhotoMediaHandlerCanvas__Release
// Address: 180022150   Size: 98 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__Release(CComObject__PhotoMediaHandlerCanvas *self)

{
  longlong *plVar1;
  ulong uVar2;
  ModuleLockHelper local_res8 [8];
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&self->field_0x10);
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    plVar1 = (longlong *)(self[-1].pad_0x60 + 0x10);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 8))(plVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__CComObject<PhotoMediaHandlerCanvas>
// Address: 18005854c   Size: 144 bytes
// Mangled: ??0?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__class_PhotoMediaHandlerCanvas__CComObject<class
   PhotoMediaHandlerCanvas>(void * __ptr64) __ptr64 */

CComObject__PhotoMediaHandlerCanvas * __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__CComObject__PhotoMediaHandlerCanvas
          (CComObject__PhotoMediaHandlerCanvas *self,void *param_1)

{
  CAtlModule *pCVar1;
  
  PhotoMediaHandlerCanvas__PhotoMediaHandlerCanvas((PhotoMediaHandlerCanvas *)self);
  pCVar1 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =
       &CComObject__PhotoMediaHandlerCanvas___vftable__for__ATL__CWindowImpl__PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0__
  ;
  self->field_0x48 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IModularWindowBaseChild__;
  self->field_0x50 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IPhotoMediaHandlerCanvas__;
  self->field_0x98 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IZoomable__;
  self->field_0xa0 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IDocumentEventSink__;
  self->field_0xa8 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IPhotoDocumentEventSink__;
  self->field_0xb0 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IMultiPageEventSink__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))(pCVar1);
  return self;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__~CComObject<PhotoMediaHandlerCanvas>
// Address: 18005865c   Size: 150 bytes
// Mangled: ??1?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_PhotoMediaHandlerCanvas__dtor_CComObject<class
   PhotoMediaHandlerCanvas>(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__dtor_CComObject__PhotoMediaHandlerCanvas
          (CComObject__PhotoMediaHandlerCanvas *self)

{
  *(undefined4 *)&self->field_0x58 = 0xc0000001;
  *(undefined ***)self->pad_0x0 =
       &CComObject__PhotoMediaHandlerCanvas___vftable__for__ATL__CWindowImpl__PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0__
  ;
  self->field_0x48 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IModularWindowBaseChild__;
  self->field_0x50 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IPhotoMediaHandlerCanvas__;
  self->field_0x98 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IZoomable__;
  self->field_0xa0 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IDocumentEventSink__;
  self->field_0xa8 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IPhotoDocumentEventSink__;
  self->field_0xb0 = &CComObject__PhotoMediaHandlerCanvas___vftable__for__IMultiPageEventSink__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  PhotoMediaHandlerCanvas__dtor_PhotoMediaHandlerCanvas((PhotoMediaHandlerCanvas *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__GhidraQ_vector_deleting_destructor
// Address: 1800587a0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_PhotoMediaHandlerCanvas::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas___vector_deleting_destructor_
          (CComObject__PhotoMediaHandlerCanvas *self,uint param_1)

{
  CComObject__PhotoMediaHandlerCanvas__dtor_CComObject__PhotoMediaHandlerCanvas(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xa80);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__AddRefGhidraQ_adjustor{88}
// Address: 180058910   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WFI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::AddRefGh_adjustor_88 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__AddRef_adjustor_88__
          (CComObject__PhotoMediaHandlerCanvas *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__ModularWindow_CommandBar__AddRef
                    ((CComObject__ModularWindow_CommandBar *)self[-1].pad_0x60);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__AddRefGhidraQ_adjustor{96}
// Address: 180058920   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::AddRefGh_adjustor_96 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__AddRef_adjustor_96__
          (CComObject__PhotoMediaHandlerCanvas *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__ModularWindow_CommandBar__AddRef
                    ((CComObject__ModularWindow_CommandBar *)&self[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__AddRefGhidraQ_adjustor{104}
// Address: 180058930   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::AddRefGh_adjustor_104 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__AddRef_adjustor_104__
          (CComObject__PhotoMediaHandlerCanvas *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__ModularWindow_CommandBar__AddRef
                    ((CComObject__ModularWindow_CommandBar *)&self[-1].field_0x50);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180059330   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface_adjustor_8__
          (CComObject__PhotoMediaHandlerCanvas *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface((CComObject__PhotoMediaHandlerCanvas *)&self[-1].field_0xb0,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterfaceGhidraQ_adjustor{72}
// Address: 180059340   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterfaceGh_adjustor_72 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface_adjustor_72__
          (CComObject__PhotoMediaHandlerCanvas *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface((CComObject__PhotoMediaHandlerCanvas *)(self[-1].pad_0x60 + 0x10),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterfaceGhidraQ_adjustor{80}
// Address: 180059350   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterfaceGh_adjustor_80 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface_adjustor_80__
          (CComObject__PhotoMediaHandlerCanvas *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface((CComObject__PhotoMediaHandlerCanvas *)(self[-1].pad_0x60 + 8),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterfaceGhidraQ_adjustor{88}
// Address: 180059360   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterfaceGh_adjustor_88 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface_adjustor_88__
          (CComObject__PhotoMediaHandlerCanvas *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface((CComObject__PhotoMediaHandlerCanvas *)self[-1].pad_0x60,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterfaceGhidraQ_adjustor{96}
// Address: 180059370   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterfaceGh_adjustor_96 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface_adjustor_96__
          (CComObject__PhotoMediaHandlerCanvas *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface((CComObject__PhotoMediaHandlerCanvas *)&self[-1].field_0x58,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterfaceGhidraQ_adjustor{104}
// Address: 180059380   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::QueryInterfaceGh_adjustor_104 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface_adjustor_104__
          (CComObject__PhotoMediaHandlerCanvas *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__QueryInterface((CComObject__PhotoMediaHandlerCanvas *)&self[-1].field_0x50,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__ReleaseGhidraQ_adjustor{8}
// Address: 1800593d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__Release_adjustor_8__
          (CComObject__PhotoMediaHandlerCanvas *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__Release((CComObject__PhotoMediaHandlerCanvas *)&self[-1].field_0xb0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__ReleaseGhidraQ_adjustor{72}
// Address: 1800593e0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WEI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::ReleaseGh_adjustor_72 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__Release_adjustor_72__
          (CComObject__PhotoMediaHandlerCanvas *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__Release((CComObject__PhotoMediaHandlerCanvas *)(self[-1].pad_0x60 + 0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__ReleaseGhidraQ_adjustor{80}
// Address: 1800593f0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WFA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::ReleaseGh_adjustor_80 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__Release_adjustor_80__
          (CComObject__PhotoMediaHandlerCanvas *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__Release((CComObject__PhotoMediaHandlerCanvas *)(self[-1].pad_0x60 + 8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__ReleaseGhidraQ_adjustor{88}
// Address: 180059400   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WFI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::ReleaseGh_adjustor_88 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__Release_adjustor_88__
          (CComObject__PhotoMediaHandlerCanvas *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__Release((CComObject__PhotoMediaHandlerCanvas *)self[-1].pad_0x60);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__ReleaseGhidraQ_adjustor{96}
// Address: 180059410   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::ReleaseGh_adjustor_96 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__Release_adjustor_96__
          (CComObject__PhotoMediaHandlerCanvas *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__Release((CComObject__PhotoMediaHandlerCanvas *)&self[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoMediaHandlerCanvas__ReleaseGhidraQ_adjustor{104}
// Address: 180059420   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WGI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoMediaHandlerCanvas>::ReleaseGh_adjustor_104 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoMediaHandlerCanvas__Release_adjustor_104__
          (CComObject__PhotoMediaHandlerCanvas *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoMediaHandlerCanvas__Release((CComObject__PhotoMediaHandlerCanvas *)&self[-1].field_0x50);
  return uVar1;
}

