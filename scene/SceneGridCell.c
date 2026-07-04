// Caver::SceneGridCell::AddEntry(Caver::SceneGridEntry*)
// source: libswordigo_v1.4.12.so.c:485327-485373 (impl)
// address: 0x002ee9e5
void __thiscall Caver::SceneGridCell::AddEntry(SceneGridCell *this,SceneGridEntry *param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(this + 8);
  uVar4 = *(uint *)(this + 0xc);
                    // catch() { ... } // from try @ 0056ce30 with catch @ 0056d5a8
                    // catch() { ... } // from try @ 0056ce44 with catch @ 0056d5a8
                    // catch() { ... } // from try @ 0056cfe8 with catch @ 0056d5a8
  iVar1 = uVar4 - iVar5;
  if (iVar1 == 0 || (int)uVar4 < iVar5) {
    uVar4 = uVar4 * 2;
    if ((int)uVar4 < 0x15) {
      uVar4 = 0x14;
    }
    pvVar2 = malloc((ulong)uVar4 << 3);
    if (iVar5 < 1) {
      pvVar3 = *(void **)this;
      *(void **)this = pvVar2;
    }
    else {
      pvVar3 = *(void **)this;
      memcpy((void *)((long)pvVar2 + (long)(int)(uVar4 - iVar5) * 8),
             (void *)((long)pvVar3 + (long)iVar1 * 8),(long)iVar5 << 3);
                    // try { // try from 0056d5f4 to 0066d65f has its CatchHandler @ 0056cbdc
      *(void **)this = pvVar2;
    }
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
      iVar5 = *(int *)(this + 8);
    }
    *(uint *)(this + 0xc) = uVar4;
  }
  *(int *)(this + 8) = iVar5 + 1;
  *(SceneGridEntry **)(*(long *)this + (long)(int)(uVar4 - (iVar5 + 1)) * 8) = param_1;
  return;
}



// Caver::SceneGridCell::Resize(int)



// Caver::SceneGridCell::Resize(int)
// source: libswordigo_v1.4.12.so.c:485374-485412 (impl)
// address: 0x002eea17
void __thiscall Caver::SceneGridCell::Resize(SceneGridCell *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  
                    // catch() { ... } // from try @ 0056d26c with catch @ 0056d65c
                    // catch() { ... } // from try @ 0056d4ac with catch @ 0056d65c
                    // catch() { ... } // from try @ 0056dcf4 with catch @ 0056d660
                    // catch() { ... } // from try @ 0056e278 with catch @ 0056d660
                    // catch() { ... } // from try @ 0056e48c with catch @ 0056d660
  pvVar2 = malloc(-(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3);
  iVar1 = *(int *)(this + 8);
  if (iVar1 < 1) {
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
  }
  else {
    pvVar3 = *(void **)this;
                    // try { // try from 0056d688 to 0066d69b has its CatchHandler @ 0056e350
    memcpy((void *)((long)pvVar2 + (long)(param_1 - iVar1) * 8),
           (void *)((long)pvVar3 + (long)(*(int *)(this + 0xc) - iVar1) * 8),(long)iVar1 << 3);
    *(void **)this = pvVar2;
                    // try { // try from 0056d69c to 0066d6af has its CatchHandler @ 0056e348
  }
                    // try { // try from 0056d6c4 to 0066d6df has its CatchHandler @ 0056e284
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  *(int *)(this + 0xc) = param_1;
                    // try { // try from 0056d6b0 to 0066d6c3 has its CatchHandler @ 0056e2e8
  return;
}



// Caver::SceneGridCell::RemoveEntry(Caver::SceneGridEntry*)



// Caver::SceneGridCell::RemoveEntry(Caver::SceneGridEntry*)
// source: libswordigo_v1.4.12.so.c:485413-485442 (impl)
// address: 0x002eea61
void __thiscall Caver::SceneGridCell::RemoveEntry(SceneGridCell *this,SceneGridEntry *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  SceneGridEntry *pSVar5;
  SceneGridEntry *pSVar6;
  
  iVar1 = *(int *)(this + 8);
  if (0 < iVar1) {
    iVar2 = *(int *)(this + 0xc);
    iVar3 = iVar2 - iVar1;
    puVar4 = (undefined8 *)(*(long *)this + (long)iVar3 * 8);
    pSVar5 = (SceneGridEntry *)0x0;
    do {
      pSVar6 = (SceneGridEntry *)*puVar4;
      *puVar4 = pSVar5;
      if (pSVar6 == param_1) {
        *(int *)(this + 8) = iVar1 + -1;
        return;
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
      pSVar5 = pSVar6;
    } while (iVar3 < iVar2);
  }
  return;
}


