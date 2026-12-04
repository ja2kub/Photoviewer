// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore::CBuffer
#include "../types.h"

// ==========================================================================
// D3DXCore::CBuffer::AddRef
// Address: 1011d320   Size: 19 bytes
// Mangled: ?AddRef@CBuffer@D3DXCore@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall D3DXCore::CBuffer::AddRef(void) */

ulong D3DXCore::CBuffer::AddRef(CBuffer *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x4 + 1;
  *(ulong *)&this->field_0x4 = uVar1;
  return uVar1;
}

// ==========================================================================
// D3DXCore::CBuffer::`vector_deleting_destructor'
// Address: 1013a270   Size: 45 bytes
// Mangled: ??_ECBuffer@D3DXCore@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXCore::CBuffer::`vector deleting destructor'(unsigned int)
    */

void * __thiscall D3DXCore::CBuffer::_vector_deleting_destructor_(CBuffer *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)((int)&this->field_0x8 + 4);
  this->vftable = (CBuffer_vtbl *)&_vftable_;
  BasePrivate::Delete(pvVar1);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// D3DXCore::CBuffer::Init
// Address: 1013a2b0   Size: 44 bytes
// Mangled: ?Init@CBuffer@D3DXCore@@UAEJK@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXCore::CBuffer::Init(unsigned long) */

long __thiscall D3DXCore::CBuffer::Init(CBuffer *this,ulong param_1)

{
  void *pvVar1;
  long lVar2;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  pvVar1 = operator_new(unaff_EDI,unaff_ESI);
  *(void **)((int)&this->field_0x8 + 4) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    *(ulong *)&this->field_0x8 = param_1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXCore::CBuffer::Set
// Address: 1013a2f0   Size: 37 bytes
// Mangled: ?Set@CBuffer@D3DXCore@@UAEJPAEK@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXCore::CBuffer::Set(unsigned char *,unsigned long) */

long __thiscall D3DXCore::CBuffer::Set(CBuffer *this,uchar *param_1,ulong param_2)

{
  BasePrivate::Delete(*(void **)((int)&this->field_0x8 + 4));
  *(uchar **)((int)&this->field_0x8 + 4) = param_1;
  *(ulong *)&this->field_0x8 = param_2;
  return 0;
}

// ==========================================================================
// D3DXCore::CBuffer::Create
// Address: 1013a31b   Size: 127 bytes
// Mangled: ?Create@CBuffer@D3DXCore@@SGJKPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall D3DXCore::CBuffer::Create(unsigned long,class D3DXCore::CBuffer *
   *) */

long D3DXCore::CBuffer::Create(ulong param_1,CBuffer **param_2)

{
  CNodeVariable *pCVar1;
  long lVar2;
  int *piVar3;
  undefined4 *in_EDX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  undefined4 uVar4;
  undefined4 extraout_var;
  
  if (in_EDX == (undefined4 *)0x0) {
    lVar2 = -0x7789f794;
  }
  else {
    piVar3 = operator_new(unaff_EDI,unaff_ESI);
    if (piVar3 == (int *)0x0) {
      lVar2 = -0x7ff8fff2;
    }
    else {
      piVar3[3] = 0;
      piVar3[2] = 0;
      *piVar3 = (int)&_vftable_;
      piVar3[1] = 1;
      pCVar1 = *(CNodeVariable **)(*piVar3 + 0x18);
      D3DXShader::CNodeVariable::Print(pCVar1);
      lVar2 = (*(code *)pCVar1)(extraout_var);
      if (lVar2 < 0) {
        uVar4 = 1;
        pCVar1 = *(CNodeVariable **)(*piVar3 + 0x14);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(uVar4);
      }
      else {
        *in_EDX = piVar3;
        lVar2 = 0;
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXCore::CBuffer::QueryInterface
// Address: 1013a3a0   Size: 97 bytes
// Mangled: ?QueryInterface@CBuffer@D3DXCore@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXCore::CBuffer::QueryInterface(struct _GUID const &,void * *)
    */

long D3DXCore::CBuffer::QueryInterface(CBuffer *this,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  *param_3 = (void *)0x0;
  do {
    if (*(int *)(param_2->Data4 + iVar2 * 4 + -8) != (&_IID_IUnknown)[iVar2]) goto LAB_1013a3ce;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
LAB_1013a3dc:
  *param_3 = this;
  this_00 = this->vftable->AddRef;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
LAB_1013a3ce:
  do {
    if (*(int *)(param_2->Data4 + iVar1 * 4 + -8) != (&_IID_ID3DXBuffer)[iVar1]) {
      return -0x7fffbffe;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  goto LAB_1013a3dc;
}

// ==========================================================================
// D3DXCore::CBuffer::Release
// Address: 1013a410   Size: 52 bytes
// Mangled: ?Release@CBuffer@D3DXCore@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall D3DXCore::CBuffer::Release(void) */

ulong D3DXCore::CBuffer::Release(CBuffer *this)

{
  ulong uVar1;
  CNodeVariable *this_00;
  int iVar2;
  
  iVar2 = *(int *)&this->field_0x4;
  uVar1 = iVar2 - 1;
  *(ulong *)&this->field_0x4 = uVar1;
  if (iVar2 == 1) {
    this_00 = this->vftable->_vector_deleting_destructor_;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(iVar2);
  }
  return uVar1;
}

