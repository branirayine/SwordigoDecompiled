// Caver::VertexArrayObject::VertexArrayObject()
// source: libswordigo_v1.4.12.so.c:509460-509491 (impl)
// address: 0x002fd305
void __thiscall Caver::VertexArrayObject::VertexArrayObject(VertexArrayObject *this)

{
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
                    // try { // try from 0058d220 to 0068d223 has its CatchHandler @ 0058d234
  *(undefined8 *)(this + 0x2c) = 0;
                    // try { // try from 0058d224 to 0068d247 has its CatchHandler @ 0058d210
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
                    // catch() { ... } // from try @ 0058d220 with catch @ 0058d234
  return;
}



// Caver::VertexArrayObject::~VertexArrayObject()

void __thiscall Caver::VertexArrayObject::~VertexArrayObject(VertexArrayObject *this)

{
  Reset(this);
  return;
}



// Caver::VertexArrayObject::Reset()



// Caver::VertexArrayObject::Reset()
// source: libswordigo_v1.4.12.so.c:509492-509556 (impl)
// address: 0x002fd337
void __thiscall Caver::VertexArrayObject::Reset(VertexArrayObject *this)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  VertexArrayObject *pVVar5;
  
  pvVar1 = *(void **)(this + 0x38);
  while (pvVar1 != (void *)0x0) {
    pvVar4 = *(void **)((long)pvVar1 + 0x18);
    operator_delete(pvVar1);
    pvVar1 = pvVar4;
  }
  uVar2 = (ulong)*(uint *)(this + 0x20);
  *(undefined8 *)(this + 0x38) = 0;
  if (0 < (int)*(uint *)(this + 0x20)) {
    if (*(int *)(this + 0x40) != 0) {
      lVar3 = 0;
      do {
        *(undefined4 *)(this + lVar3 * 4 + 0x40) = 0;
        uVar2 = (ulong)*(int *)(this + 0x20);
        lVar3 = lVar3 + 1;
                    // catch() { ... } // from try @ 0058d344 with catch @ 0058d294
      } while (lVar3 < (long)uVar2);
      if (*(int *)(this + 0x20) < 1) goto LAB_0058d2d0;
    }
    glDeleteBuffers(uVar2,this + 0x28);
                    // try { // try from 0058d2ac to 0068d2b3 has its CatchHandler @ 0058d350
    if (0 < *(int *)(this + 0x20)) {
      lVar3 = 0;
      do {
        *(undefined4 *)(this + 0x28 + lVar3 * 4) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar3 < *(int *)(this + 0x20));
    }
  }
LAB_0058d2d0:
  pVVar5 = this + 0x30;
  if (*(int *)pVVar5 != 0) {
                    // try { // try from 0058d2e0 to 0068d2eb has its CatchHandler @ 0058d2f8
    glDeleteBuffers(1,pVVar5);
    *(int *)pVVar5 = 0;
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)this = 0;
                    // catch() { ... } // from try @ 0058d2e0 with catch @ 0058d2f8
  *(undefined4 *)(this + 0x14) = 0;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
    *(undefined8 *)(this + 0x18) = 0;
  }
                    // try { // try from 0058d31c to 0068d343 has its CatchHandler @ 0058d34c
  return;
}



// Caver::VertexArrayObject::CreateVertexBuffer(int)



// Caver::VertexArrayObject::DeleteClientSideBuffers()
// source: libswordigo_v1.4.12.so.c:509734-509769 (impl)
// address: 0x002fd543
undefined8 __thiscall Caver::VertexArrayObject::DeleteClientSideBuffers(VertexArrayObject *this)

{
  undefined8 uVar1;
  
                    // try { // try from 0058d5d0 to 0068d5f7 has its CatchHandler @ 0058d600
  if (*(int *)(this + 0x20) < 1) {
    uVar1 = 0;
  }
  else {
    if (*(void **)(this + 8) != (void *)0x0) {
      operator_delete__(*(void **)(this + 8));
      *(undefined8 *)(this + 8) = 0;
    }
                    // try { // try from 0058d5f8 to 0068d603 has its CatchHandler @ 0058d4e4
    if (*(void **)(this + 0x18) != (void *)0x0) {
                    // catch() { ... } // from try @ 0058d5d0 with catch @ 0058d600
      operator_delete__(*(void **)(this + 0x18));
                    // try { // try from 0058d604 to 0068d633 has its CatchHandler @ 0058d604
                    // catch() { ... } // from try @ 0058d604 with catch @ 0058d604
                    // catch() { ... } // from try @ 0058d638 with catch @ 0058d604
                    // catch() { ... } // from try @ 0058d748 with catch @ 0058d604
                    // catch() { ... } // from try @ 0058d7f0 with catch @ 0058d604
                    // catch() { ... } // from try @ 0058d8a4 with catch @ 0058d604
                    // catch() { ... } // from try @ 0058d8e0 with catch @ 0058d604
      *(undefined8 *)(this + 0x18) = 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}



// Caver::VertexArrayObject::AddArray(unsigned int, int, Caver::DataType, int, void*)



// Caver::VertexArrayObject::AddArray(unsigned int, int, Caver::DataType, int, void*)
// source: libswordigo_v1.4.12.so.c:509770-509775 (impl)
// address: 0x002fd56f
void Caver::VertexArrayObject::AddArray(void)

{
  AddArray();
  return;
}


// Caver::VertexArrayObject::AddArray(unsigned int, int, Caver::DataType, int, int)
// source: libswordigo_v1.4.12.so.c:509781-509927 (impl)
// address: 0x002fd591
void __thiscall
Caver::VertexArrayObject::AddArray
          (VertexArrayObject *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5,int param_6)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 local_70;
  undefined1 auStack_6c [4];
  long local_68;
  
                    // try { // try from 0058d634 to 0068d637 has its CatchHandler @ 0058d8f0
                    // try { // try from 0058d638 to 0068d733 has its CatchHandler @ 0058d604
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((*(int *)(this + 0x20) < 1) ||
     (lVar2 = RenderingContext::CurrentContext(), *(char *)(lVar2 + 99) == '\0')) {
    puVar4 = operator_new(0x20);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(undefined4 *)puVar4 = param_1;
    *(undefined4 *)((long)puVar4 + 4) = param_2;
    *(undefined4 *)(puVar4 + 1) = param_4;
    *(undefined4 *)((long)puVar4 + 0xc) = param_5;
    *(int *)(puVar4 + 2) = param_6;
    puVar4[3] = 0;
    this = this + 0x38;
    lVar2 = *(long *)this;
    while (lVar2 != 0) {
      this = (VertexArrayObject *)(lVar2 + 0x18);
      lVar2 = *(long *)this;
    }
    *(undefined8 **)this = puVar4;
  }
  else {
    glGetIntegerv(0,auStack_6c);
    glGetIntegerv(0x8894,&local_70);
    if (0 < *(int *)(this + 0x20)) {
      lVar2 = 0;
      lVar5 = (long)param_6;
      do {
                    // try { // try from 0058d748 to 0068d7af has its CatchHandler @ 0058d604
        if ((*(int *)(this + lVar2 * 4 + 0x40) == 0) && (*(int *)(this + 0x30) != 0)) {
          glBindBuffer(0x8893);
        }
        if (*(int *)(this + lVar2 * 4 + 0x28) != 0) {
          glBindBuffer(0x8892);
        }
        piVar3 = (int *)RenderingContext::CurrentContext();
        if (*piVar3 == 0) {
          glEnableClientState(param_1);
        }
        piVar3 = (int *)RenderingContext::CurrentContext();
        if (*piVar3 == 0) {
          switch(param_1) {
          case 0x8074:
            glVertexPointer(param_2,param_4,param_5,lVar5);
            break;
          case 0x8075:
            glNormalPointer(param_4,param_5,lVar5);
            break;
          case 0x8076:
            glColorPointer(param_2,param_4,param_5,lVar5);
            break;
          case 0x8078:
                    // try { // try from 0058d734 to 0068d747 has its CatchHandler @ 0058d8a8
            glTexCoordPointer(param_2,param_4,param_5,lVar5);
          }
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 < *(int *)(this + 0x20));
    }
    if (*(int *)(this + 0x28) != 0) {
      glBindBuffer(0x8892,local_70);
    }
  }
                    // try { // try from 0058d7f0 to 0068d87b has its CatchHandler @ 0058d604
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::VertexArrayObject::SetVertexAttribArrayEnabled(Caver::RenderingContext*, unsigned int,
// bool)

void Caver::VertexArrayObject::SetVertexAttribArrayEnabled
               (RenderingContext *param_1,uint param_2,bool param_3)

{
  if (*(int *)param_1 != 0) {
    return;
  }
  if (param_3) {
    glEnableClientState();
    return;
  }
  glDisableClientState(param_2);
  return;
}



// Caver::VertexArrayObject::SetVertexAttribPointer(Caver::RenderingContext*, unsigned int, int,
// Caver::DataType, int, void const*)

void Caver::VertexArrayObject::SetVertexAttribPointer
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined8 param_6)

{
  if (*param_1 == 0) {
                    // catch() { ... } // from try @ 0058d7b0 with catch @ 0058d85c
    switch(param_2) {
    case 0x8074:
                    // try { // try from 0058d87c to 0068d8a3 has its CatchHandler @ 0058d8ec
      glVertexPointer(param_3,param_4,param_5,param_6);
      return;
    case 0x8075:
      glNormalPointer(param_4,param_5,param_6);
      return;
    case 0x8076:
      glColorPointer(param_3,param_4,param_5,param_6);
      return;
    case 0x8078:
                    // try { // try from 0058d8a4 to 0068d8d3 has its CatchHandler @ 0058d604
                    // catch() { ... } // from try @ 0058d734 with catch @ 0058d8a8
      glTexCoordPointer(param_3,param_4,param_5,param_6);
      return;
    }
  }
  return;
}



// Caver::VertexArrayObject::BindArrays(Caver::RenderingContext*)



// Caver::VertexArrayObject::BindArrays(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:509928-510007 (impl)
// address: 0x002fd6fd
void __thiscall
Caver::VertexArrayObject::BindArrays(VertexArrayObject *this,RenderingContext *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  uint local_80 [10];
  long local_58;
  
                    // try { // try from 0058d8d4 to 0068d8df has its CatchHandler @ 0058d8ec
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0058d8e0 to 0068d903 has its CatchHandler @ 0058d604
                    // catch() { ... } // from try @ 0058d87c with catch @ 0058d8ec
                    // catch() { ... } // from try @ 0058d8d4 with catch @ 0058d8ec
                    // catch() { ... } // from try @ 0058d634 with catch @ 0058d8f0
  if (*(int *)(this + (long)*(int *)(this + 0x24) * 4 + 0x40) == 0) {
    if (*(int *)(this + (long)*(int *)(this + 0x24) * 4 + 0x28) != 0) {
                    // try { // try from 0058d904 to 0068d933 has its CatchHandler @ 0058d904
                    // catch() { ... } // from try @ 0058d904 with catch @ 0058d904
                    // catch() { ... } // from try @ 0058d938 with catch @ 0058d904
                    // catch() { ... } // from try @ 0058d9c8 with catch @ 0058d904
                    // catch() { ... } // from try @ 0058dadc with catch @ 0058d904
      glBindBuffer(0x8892);
    }
    if (*(int *)(this + 0x30) != 0) {
      glBindBuffer(0x8893);
    }
    puVar4 = *(uint **)(this + 0x38);
    if (puVar4 == (uint *)0x0) {
      lVar3 = 0;
    }
    else {
      lVar3 = 0;
                    // try { // try from 0058d934 to 0068d937 has its CatchHandler @ 0058dae8
      do {
        local_80[lVar3] = *puVar4;
        if (*(int *)(this + (long)*(int *)(this + 0x24) * 4 + 0x28) == 0) {
          lVar2 = *(long *)(this + 8) + (long)(int)puVar4[4];
        }
        else {
                    // try { // try from 0058d9a0 to 0068d9c7 has its CatchHandler @ 0058da38
          lVar2 = (long)(int)puVar4[4];
        }
        lVar3 = lVar3 + 1;
                    // try { // try from 0058d938 to 0068d967 has its CatchHandler @ 0058d904
        if ((*(int *)param_1 == 0) && (*puVar4 - 0x8074 < 5)) {
          switch(*puVar4) {
          case 0x8074:
            glVertexPointer();
            break;
          case 0x8075:
            glNormalPointer(puVar4[2],puVar4[3],lVar2);
            break;
          case 0x8076:
            glColorPointer();
                    // try { // try from 0058d968 to 0068d97f has its CatchHandler @ 0058da48
            break;
          case 0x8078:
            glTexCoordPointer(puVar4[1]);
          }
        }
        puVar4 = *(uint **)(puVar4 + 6);
      } while (puVar4 != (uint *)0x0);
    }
    RenderingContext::SetEnabledVertexAttribArrays(param_1,local_80,(int)lVar3);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::VertexArrayObject::UnbindArrays(Caver::RenderingContext*)



// Caver::VertexArrayObject::UnbindArrays(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:510008-510023 (impl)
// address: 0x002fd7a5
void Caver::VertexArrayObject::UnbindArrays(RenderingContext *param_1)

{
  if (*(int *)(param_1 + (long)*(int *)(param_1 + 0x24) * 4 + 0x40) == 0) {
    if (*(int *)(param_1 + (long)*(int *)(param_1 + 0x24) * 4 + 0x28) != 0) {
                    // catch() { ... } // from try @ 0058d968 with catch @ 0058da48
      glBindBuffer(0x8892,0);
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      glBindBuffer(0x8893,0);
      return;
    }
  }
                    // catch() { ... } // from try @ 0058d9a0 with catch @ 0058da38
  return;
}


// Caver::VertexArrayObject::Draw(Caver::RenderingContext*, int, int, int)
// source: libswordigo_v1.4.12.so.c:510029-510072 (impl)
// address: 0x002fd7d9
void __thiscall
Caver::VertexArrayObject::Draw
          (VertexArrayObject *this,RenderingContext *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  
                    // try { // try from 0058da6c to 0068dadb has its CatchHandler @ 0058dae4
  BindArrays(this,param_1);
  if ((*(long *)(this + 0x18) == 0) && (*(int *)(this + 0x30) == 0)) {
                    // try { // try from 0058db44 to 0068db6b has its CatchHandler @ 0058db7c
    RenderingContext::DrawArrays(param_1,param_2,param_3,param_4);
  }
  else {
    iVar1 = SizeOfDataType(*(undefined4 *)(this + 0x10));
    if (*(int *)(this + 0x30) == 0) {
      lVar2 = *(long *)(this + 0x18) + (long)(iVar1 * param_3);
    }
    else {
      lVar2 = (long)(iVar1 * param_3);
    }
                    // try { // try from 0058dadc to 0068dafb has its CatchHandler @ 0058d904
    RenderingContext::DrawElements(param_1,param_2,param_4,*(undefined4 *)(this + 0x10),lVar2);
  }
                    // catch() { ... } // from try @ 0058da6c with catch @ 0058dae4
                    // catch() { ... } // from try @ 0058d934 with catch @ 0058dae8
  if (*(int *)(this + (long)*(int *)(this + 0x24) * 4 + 0x40) == 0) {
                    // catch() { ... } // from try @ 0058db6c with catch @ 0058db04
                    // catch() { ... } // from try @ 0058db88 with catch @ 0058db04
    if (*(int *)(this + (long)*(int *)(this + 0x24) * 4 + 0x28) != 0) {
      glBindBuffer(0x8892,0);
    }
    if (*(int *)(this + 0x30) != 0) {
      glBindBuffer(0x8893,0);
      return;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0058e7cc)


