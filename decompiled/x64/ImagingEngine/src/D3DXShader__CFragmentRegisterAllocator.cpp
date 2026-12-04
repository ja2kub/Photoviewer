// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CFragmentRegisterAllocator
#include "../types.h"

// ==========================================================================
// D3DXShader::CFragmentRegisterAllocator::~CFragmentRegisterAllocator
// Address: 180114cc0   Size: 52 bytes
// Mangled: ??1CFragmentRegisterAllocator@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CFragmentRegisterAllocator::~CFragmentRegisterAllocator(void) __ptr64
    */

void __thiscall
D3DXShader::CFragmentRegisterAllocator::~CFragmentRegisterAllocator
          (CFragmentRegisterAllocator *this)

{
  uint in_EDX;
  longlong lVar1;
  
  lVar1 = 7;
  do {
    if (*(CRegisterEntryNode **)this->pad_0x0 != (CRegisterEntryNode *)0x0) {
      CRegisterEntryNode::_scalar_deleting_destructor_(*(CRegisterEntryNode **)this->pad_0x0,in_EDX)
      ;
    }
    this = (CFragmentRegisterAllocator *)&this->field_0x8;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}

// ==========================================================================
// D3DXShader::CFragmentRegisterAllocator::AddElement
// Address: 180114d94   Size: 183 bytes
// Mangled: ?AddElement@CFragmentRegisterAllocator@D3DXShader@@QEAAJPEBDII@Z
// ==========================================================================
/* public: long __cdecl D3DXShader::CFragmentRegisterAllocator::AddElement(char const *
   __ptr64,unsigned int,unsigned int) __ptr64 */

long __thiscall
D3DXShader::CFragmentRegisterAllocator::AddElement
          (CFragmentRegisterAllocator *this,char *param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  uint uVar2;
  void *_Dst;
  undefined8 *puVar3;
  CD3DXNEW *pCVar4;
  uint uVar5;
  longlong lVar6;
  
  pCVar4 = (CD3DXNEW *)param_1;
  uVar2 = RegisterHash(param_1);
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (param_1[lVar6] != '\0');
  uVar5 = (int)lVar6 + 1;
  _Dst = operator_new((ulonglong)uVar5,pCVar4);
  if (_Dst != (void *)0x0) {
    memcpy(_Dst,param_1,(ulonglong)uVar5);
    puVar3 = operator_new(0x30,(CD3DXNEW *)param_1);
    if (puVar3 != (undefined8 *)0x0) {
      uVar1 = *(undefined8 *)(this->pad_0x0 + (ulonglong)uVar2 * 8);
      *(undefined4 *)(puVar3 + 2) = 0;
      puVar3[5] = uVar1;
      *puVar3 = _Dst;
      *(uint *)(puVar3 + 1) = param_2;
      *(uint *)((longlong)puVar3 + 0xc) = param_3;
      *(undefined8 **)(this->pad_0x0 + (ulonglong)uVar2 * 8) = puVar3;
      return 0;
    }
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// D3DXShader::CFragmentRegisterAllocator::GetElement
// Address: 180117afc   Size: 82 bytes
// Mangled: ?GetElement@CFragmentRegisterAllocator@D3DXShader@@QEAAPEAVCRegisterEntryNode@2@PEBD@Z
// ==========================================================================
/* public: class D3DXShader::CRegisterEntryNode * __ptr64 __cdecl
   D3DXShader::CFragmentRegisterAllocator::GetElement(char const * __ptr64) __ptr64 */

CRegisterEntryNode * __thiscall
D3DXShader::CFragmentRegisterAllocator::GetElement(CFragmentRegisterAllocator *this,char *param_1)

{
  uint uVar1;
  int iVar2;
  CRegisterEntryNode *pCVar3;
  
  uVar1 = RegisterHash(param_1);
  pCVar3 = *(CRegisterEntryNode **)(this->pad_0x0 + (ulonglong)uVar1 * 8);
  while( true ) {
    if (pCVar3 == (CRegisterEntryNode *)0x0) {
      return (CRegisterEntryNode *)0x0;
    }
    iVar2 = lstrcmpiA(*(LPCSTR *)pCVar3->pad_0x0,param_1);
    if (iVar2 == 0) break;
    pCVar3 = (CRegisterEntryNode *)pCVar3->field_0x28;
  }
  return pCVar3;
}

// ==========================================================================
// D3DXShader::CFragmentRegisterAllocator::GetElements
// Address: 180117b58   Size: 39 bytes
// Mangled: ?GetElements@CFragmentRegisterAllocator@D3DXShader@@QEAAXPEAPEAVCRegisterEntryNode@2@@Z
// ==========================================================================
/* public: void __cdecl D3DXShader::CFragmentRegisterAllocator::GetElements(class
   D3DXShader::CRegisterEntryNode * __ptr64 * __ptr64) __ptr64 */

void __thiscall
D3DXShader::CFragmentRegisterAllocator::GetElements
          (CFragmentRegisterAllocator *this,CRegisterEntryNode **param_1)

{
  CRegisterEntryNode *pCVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  lVar3 = 7;
  do {
    for (pCVar1 = *(CRegisterEntryNode **)this->pad_0x0; pCVar1 != (CRegisterEntryNode *)0x0;
        pCVar1 = (CRegisterEntryNode *)pCVar1->field_0x28) {
      param_1[uVar2] = pCVar1;
      uVar2 = (ulonglong)((int)uVar2 + 1);
    }
    this = (CFragmentRegisterAllocator *)&this->field_0x8;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}

