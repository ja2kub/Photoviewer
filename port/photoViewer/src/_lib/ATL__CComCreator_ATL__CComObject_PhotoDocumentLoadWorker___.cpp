// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject_PhotoDocumentLoadWorker_>
#include "../../compat.h"

// ==========================================================================
// ATL__CComCreator<ATL__CComObject_PhotoDocumentLoadWorker_>::CreateInstance
// Address: 1004b71b   Size: 220 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL__CComCreator<class ATL__CComObject<class
   GhidraMethod_CreateInstance(void *,struct _GUID const &,void * *) */

long ATL__CComCreator_CComObject_PhotoDocumentLoadWorker__CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  PhotoDocumentLoadWorker *self;
  long lVar3;
  int iVar4;
  PhotoDocumentLoadWorker *pPVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int local_18;
  
  if (param_1 == (void *)0x0) {
    local_18 = -0x7fffbffd;
  }
  else {
    *(undefined4 *)param_1 = 0;
    self = BasePrivate__New(0x150,true);
    if (self == (PhotoDocumentLoadWorker *)0x0) {
      self = (PhotoDocumentLoadWorker *)0x0;
    }
    else {
      PhotoDocumentLoadWorker_PhotoDocumentLoadWorker(self);
      pCVar2 = _pAtlModule;
      *(undefined ***)self->pad_0x0 =
           (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoDocumentLoadWorker);
      *(undefined ***)(self->pad_0x0 + 4) =
           (undefined**)((undefined **)&GhidraVftable_vftable_for_IProgressCallback);
      *(undefined ***)&self->field_0x8 =
           (undefined**)((undefined **)&GhidraVftable_vftable_for_Base_Thread);
      pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
      __empty_global_delete();
      (*pcVar1)();
    }
    if (self == (PhotoDocumentLoadWorker *)0x0) {
      local_18 = -0x7ff8fff2;
    }
    else {
      lVar3 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                        ((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x10 + 4)
                        );
      iVar4 = 0;
      if (lVar3 < 0) {
        iVar4 = lVar3;
      }
      local_18 = 0;
      if (iVar4 < 0) {
        local_18 = iVar4;
      }
      if (local_18 == 0) {
        puVar6 = &__GUID_91d12eb7_5fdd_49ba_ad91_1ad5f5827123;
        pcVar1 = (code *)**(undefined4 **)self->pad_0x0;
        pPVar5 = self;
        __empty_global_delete();
        local_18 = (*pcVar1)(pPVar5,puVar6,param_1);
        if (local_18 == 0) {
          return 0;
        }
      }
      uVar7 = 1;
      pcVar1 = (code *)**(undefined4 **)&self->field_0x8;
      __empty_global_delete();
      (*pcVar1)(uVar7);
    }
  }
  return local_18;
}


