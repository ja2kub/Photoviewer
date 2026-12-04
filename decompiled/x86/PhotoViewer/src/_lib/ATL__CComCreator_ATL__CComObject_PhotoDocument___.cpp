// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<PhotoDocument>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<PhotoDocument>_>::CreateInstance
// Address: 10041b4c   Size: 165 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoDocument@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL::CComCreator<class ATL::CComObject<class PhotoDocument>
   >::CreateInstance(void *,struct _GUID const &,void * *) */

long ATL::CComCreator<ATL::CComObject<PhotoDocument>_>::CreateInstance
               (void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CComObject<PhotoDocument> *this;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  void *pvVar8;
  undefined4 uVar9;
  
  if (param_1 == (void *)0x0) {
    return -0x7fffbffd;
  }
  puVar5 = (undefined4 *)0x0;
  iVar4 = -0x7ff8fff2;
  pvVar8 = (void *)0x1;
  *(undefined4 *)param_1 = 0;
  this = BasePrivate::New(200,true);
  if (this != (CComObject<PhotoDocument> *)0x0) {
    puVar5 = (undefined4 *)CComObject<PhotoDocument>::CComObject<PhotoDocument>(this,pvVar8);
  }
  if (puVar5 != (undefined4 *)0x0) {
    lVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                      ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(puVar5 + 0xe));
    iVar3 = 0;
    if (lVar2 < 0) {
      iVar3 = lVar2;
    }
    iVar4 = 0;
    if (iVar3 < 0) {
      iVar4 = iVar3;
    }
    if (iVar4 == 0) {
      puVar7 = &__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30;
      pcVar1 = *(code **)*puVar5;
      puVar6 = puVar5;
      __empty_global_delete();
      iVar4 = (*pcVar1)(puVar6,puVar7,param_1);
      if (iVar4 == 0) {
        return 0;
      }
    }
    uVar9 = 1;
    pcVar1 = *(code **)(puVar5[5] + 4);
    __empty_global_delete();
    (*pcVar1)(uVar9);
  }
  return iVar4;
}

