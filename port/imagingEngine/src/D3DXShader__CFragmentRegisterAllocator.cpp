// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CFragmentRegisterAllocator
#include "../compat.h"

// ==========================================================================
// CFragmentRegisterAllocator__GetElement
// Address: 1015d30b   Size: 54 bytes
// Mangled: ?GetElement@CFragmentRegisterAllocator@D3DXShader@@QAEPAVCRegisterEntryNode@2@PBD@Z
#if 0 // funkcja z resztkami dekompilacji
// ==========================================================================
/* public: class CRegisterEntryNode * __thiscall
   D3DXShader_CFragmentRegisterAllocator_GetElement(char const *) */

CRegisterEntryNode * __thiscall
D3DXShader_CFragmentRegisterAllocator_GetElement(CFragmentRegisterAllocator *self,char *param_1)

{
  uint uVar1;
  int iVar2;
  char *unaff_ESI;
  CRegisterEntryNode *pCVar3;
  
  uVar1 = RegisterHash(unaff_ESI);
  pCVar3 = *(CRegisterEntryNode **)(self + uVar1 * 4);
#if 0 // duplikat definicji: if
  while( true ) {
    if (pCVar3 == (CRegisterEntryNode *)0x0) {
      return (CRegisterEntryNode *)0x0;
    }
#endif
    iVar2 = lstrcmpiA(*(LPCSTR *)pCVar3->pad_0x0,param_1);
    if (iVar2 == 0) break;
    pCVar3 = *(CRegisterEntryNode **)&pCVar3->field_0x20;
  }
  return pCVar3;
}

#endif
// ==========================================================================
// CFragmentRegisterAllocator__AddElement
// Address: 1015d347   Size: 129 bytes
// Mangled: ?AddElement@CFragmentRegisterAllocator@D3DXShader@@QAEJPBDII@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CFragmentRegisterAllocator_AddElement(char const *,unsigned
   int,unsigned int) */

long __thiscall
D3DXShader_CFragmentRegisterAllocator_AddElement
          (CFragmentRegisterAllocator *self,char *param_1,uint param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  char *pcVar6;
  CD3DXNEW *unaff_ESI;
  char *unaff_EDI;
  
  uVar3 = RegisterHash(unaff_EDI);
  pcVar6 = param_1;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pvVar4 = operator_new((uint)unaff_EDI,unaff_ESI);
  if (pvVar4 != (void *)0x0) {
    memcpy(pvVar4,param_1,(size_t)(pcVar6 + (1 - (int)(param_1 + 1))));
    puVar5 = operator_new((uint)unaff_EDI,unaff_ESI);
    if (puVar5 != (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)(self + uVar3 * 4);
      puVar5[3] = 0;
      puVar5[2] = param_3;
      *puVar5 = pvVar4;
      puVar5[1] = param_2;
      puVar5[8] = uVar2;
      *(undefined4 **)(self + uVar3 * 4) = puVar5;
      return 0;
    }
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// CFragmentRegisterAllocator__GetElements
// Address: 1015d3ce   Size: 42 bytes
// Mangled: ?GetElements@CFragmentRegisterAllocator@D3DXShader@@QAEXPAPAVCRegisterEntryNode@2@@Z
// ==========================================================================
/* public: void __thiscall D3DXShader_CFragmentRegisterAllocator_GetElements(class
   CRegisterEntryNode * *) */

void __thiscall
D3DXShader_CFragmentRegisterAllocator_GetElements
          (CFragmentRegisterAllocator *self,CRegisterEntryNode **param_1)

{
  CRegisterEntryNode *pCVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  do {
    for (pCVar1 = *(CRegisterEntryNode **)(self + uVar2 * 4); pCVar1 != (CRegisterEntryNode *)0x0;
        pCVar1 = *(CRegisterEntryNode **)&pCVar1->field_0x20) {
      param_1[iVar3] = pCVar1;
      iVar3 = iVar3 + 1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 7);
  return;
}

// ==========================================================================
// CFragmentRegisterAllocator__dtor_CFragmentRegisterAllocator
// Address: 1016090a   Size: 41 bytes
// Mangled: ??1CFragmentRegisterAllocator@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader__CFragmentRegisterAllocator__dtor_CFragmentRegisterAllocator(void) */

void __thiscall
D3DXShader__CFragmentRegisterAllocator__dtor_CFragmentRegisterAllocator
          (CFragmentRegisterAllocator *self)

{
  CRegisterEntryNode *this_00;
  uint uVar1;
  
  uVar1 = 0;
  do {
    this_00 = *(CRegisterEntryNode **)(self + uVar1 * 4);
    if (this_00 != (CRegisterEntryNode *)0x0) {
      CRegisterEntryNode__dtor_CRegisterEntryNode(this_00);
      BasePrivate__Delete(this_00);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  return;
}

