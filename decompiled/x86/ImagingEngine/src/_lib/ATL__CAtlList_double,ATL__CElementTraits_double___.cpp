// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<double,ATL::CElementTraits<double>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<double,ATL::CElementTraits<double>_>::~CAtlList<double,ATL::CElementTraits<double>_>
// Address: 1004d600   Size: 5 bytes
// Mangled: ??1?$CAtlList@NV?$CElementTraits@N@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlList<double,class ATL::CElementTraits<double>
   >::~CAtlList<double,class ATL::CElementTraits<double> >(void) */

void __thiscall
ATL::CAtlList<double,ATL::CElementTraits<double>_>::~CAtlList<double,ATL::CElementTraits<double>_>
          (CAtlList<double,ATL::CElementTraits<double>_> *this)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  code *pcVar5;
  void **ppvVar6;
  uint uVar7;
  int *piVar8;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bcc80;
  uVar7 = ___security_cookie ^ (int)register0x00000010 - 4U;
  iVar2 = *(int *)&this->field_0x8;
  ppvVar6 = &pvStack_10;
  pvStack_10 = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar6;
    if (iVar2 == 0) {
      piVar8 = *(int **)((int)&this->field_0x8 + 4);
      *(undefined4 *)this->pad_0x0 = 0;
      *(undefined4 *)(this->pad_0x0 + 4) = 0;
      *(undefined4 *)&this->field_0x10 = 0;
      if (piVar8 != (int *)0x0) {
        do {
          piVar4 = (int *)*piVar8;
          o_free(piVar8,uVar7);
          piVar8 = piVar4;
        } while (piVar4 != (int *)0x0);
        *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
      }
      ExceptionList = pvStack_10;
      return;
    }
    puVar3 = *(undefined4 **)this->pad_0x0;
    if (puVar3 == (undefined4 *)0x0) break;
    *(undefined4 *)this->pad_0x0 = *puVar3;
    *puVar3 = *(undefined4 *)&this->field_0x10;
    puVar1 = &this->field_0x8;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    *(undefined4 **)&this->field_0x10 = puVar3;
    if (*(int *)puVar1 == 0) {
      RemoveAll(this);
    }
    iVar2 = *(int *)&this->field_0x8;
    ppvVar6 = ExceptionList;
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

// ==========================================================================
// ATL::CAtlList<double,ATL::CElementTraits<double>_>::RemoveAll
// Address: 1004d8a0   Size: 162 bytes
// Mangled: ?RemoveAll@?$CAtlList@NV?$CElementTraits@N@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<double,class ATL::CElementTraits<double> >::RemoveAll(void)
    */

void __thiscall
ATL::CAtlList<double,ATL::CElementTraits<double>_>::RemoveAll
          (CAtlList<double,ATL::CElementTraits<double>_> *this)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  code *pcVar5;
  void **ppvVar6;
  uint uVar7;
  int *piVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bcc80;
  uVar7 = ___security_cookie ^ (int)register0x00000010 - 4U;
  iVar2 = *(int *)&this->field_0x8;
  ppvVar6 = &local_10;
  local_10 = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar6;
    if (iVar2 == 0) {
      piVar8 = *(int **)((int)&this->field_0x8 + 4);
      *(undefined4 *)this->pad_0x0 = 0;
      *(undefined4 *)(this->pad_0x0 + 4) = 0;
      *(undefined4 *)&this->field_0x10 = 0;
      if (piVar8 != (int *)0x0) {
        do {
          piVar4 = (int *)*piVar8;
          o_free(piVar8,uVar7);
          piVar8 = piVar4;
        } while (piVar4 != (int *)0x0);
        *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
      }
      ExceptionList = local_10;
      return;
    }
    puVar3 = *(undefined4 **)this->pad_0x0;
    if (puVar3 == (undefined4 *)0x0) break;
    *(undefined4 *)this->pad_0x0 = *puVar3;
    *puVar3 = *(undefined4 *)&this->field_0x10;
    puVar1 = &this->field_0x8;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    *(undefined4 **)&this->field_0x10 = puVar3;
    if (*(int *)puVar1 == 0) {
      RemoveAll(this);
    }
    iVar2 = *(int *)&this->field_0x8;
    ppvVar6 = ExceptionList;
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

