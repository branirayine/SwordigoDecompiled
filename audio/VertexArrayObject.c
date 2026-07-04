// Caver::VertexArrayObject::CreateVertexBuffer(int)
// source: libswordigo_v1.4.12.so.c:509557-509579 (impl)
// address: 0x002fd3c9
void __thiscall Caver::VertexArrayObject::CreateVertexBuffer(VertexArrayObject *this,int param_1)

{
  void *pvVar1;
  ulong uVar2;
  
  uVar2 = (ulong)param_1;
  if ((long)uVar2 < 0) {
    uVar2 = 0xffffffffffffffff;
  }
  *(int *)this = param_1;
                    // try { // try from 0058d344 to 0068d35f has its CatchHandler @ 0058d294
  pvVar1 = operator_new__(uVar2);
  *(void **)(this + 8) = pvVar1;
                    // catch() { ... } // from try @ 0058d31c with catch @ 0058d34c
                    // catch() { ... } // from try @ 0058d2ac with catch @ 0058d350
  return;
}



// Caver::VertexArrayObject::CreateIndexBuffer(Caver::DataType, int)



// Caver::VertexArrayObject::CreateIndexBuffer(Caver::DataType, int)
// source: libswordigo_v1.4.12.so.c:509580-509607 (impl)
// address: 0x002fd3e5
void __thiscall
Caver::VertexArrayObject::CreateIndexBuffer(VertexArrayObject *this,undefined4 param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  
                    // try { // try from 0058d360 to 0068d36b has its CatchHandler @ 0058d36c
                    // catch() { ... } // from try @ 0058d360 with catch @ 0058d36c
                    // try { // try from 0058d370 to 0068d373 has its CatchHandler @ 0058d378
  *(undefined4 *)(this + 0x10) = param_2;
  *(int *)(this + 0x14) = param_3;
  iVar1 = SizeOfDataType(param_2);
                    // catch() { ... } // from try @ 0058d370 with catch @ 0058d378
  uVar3 = (ulong)(iVar1 * param_3);
  if ((long)uVar3 < 0) {
    uVar3 = 0xffffffffffffffff;
  }
  pvVar2 = operator_new__(uVar3);
  *(void **)(this + 0x18) = pvVar2;
  return;
}



// Caver::VertexArrayObject::CreateBufferObjects(bool)



// Caver::VertexArrayObject::CreateBufferObjects(bool)
// source: libswordigo_v1.4.12.so.c:509608-509672 (impl)
// address: 0x002fd40b
void __thiscall Caver::VertexArrayObject::CreateBufferObjects(VertexArrayObject *this,bool param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  
                    // catch() { ... } // from try @ 0058d410 with catch @ 0058d3a0
                    // catch() { ... } // from try @ 0058d4b4 with catch @ 0058d3a0
  lVar4 = RenderingContext::CurrentContext();
  if (param_1) {
    cVar2 = *(char *)(lVar4 + 0x62);
  }
  else {
    cVar2 = *(char *)(lVar4 + 0x61);
  }
  if ((cVar2 != '\0') && (*(long *)(this + 8) != 0)) {
    uVar5 = 1;
    if (param_1) {
      uVar5 = 2;
    }
    *(undefined4 *)(this + 0x20) = uVar5;
    glGenBuffers(uVar5,this + 0x28);
    if (0 < *(int *)(this + 0x20)) {
      lVar6 = 0x88e4;
      lVar4 = 0;
      uVar5 = 0x88e8;
      if (!param_1) {
        uVar5 = 0x88e4;
      }
      do {
                    // try { // try from 0058d40c to 0068d40f has its CatchHandler @ 0058d46c
                    // try { // try from 0058d410 to 0068d48b has its CatchHandler @ 0058d3a0
        glBindBuffer(lVar6,0x8892,*(undefined4 *)(this + 0x28 + lVar4 * 4));
        glBufferData(0x8892,(long)*(int *)this,*(undefined8 *)(this + 8),uVar5);
        glBindBuffer(0x8892,0);
        lVar6 = (long)*(int *)(this + 0x20);
        lVar4 = lVar4 + 1;
      } while (lVar4 < lVar6);
    }
  }
  lVar4 = RenderingContext::CurrentContext();
  if ((*(char *)(lVar4 + 0x61) != '\0') && (*(long *)(this + 0x18) != 0)) {
                    // catch() { ... } // from try @ 0058d40c with catch @ 0058d46c
    glGenBuffers(1,this + 0x30);
    glBindBuffer(0x8893,*(undefined4 *)(this + 0x30));
    iVar1 = *(int *)(this + 0x14);
    iVar3 = SizeOfDataType(*(undefined4 *)(this + 0x10));
                    // try { // try from 0058d48c to 0068d4b3 has its CatchHandler @ 0058d4bc
    glBufferData(0x8893,(long)iVar3 * (long)iVar1,*(undefined8 *)(this + 0x18),0x88e4);
                    // try { // try from 0058d4b4 to 0068d4bf has its CatchHandler @ 0058d3a0
    glBindBuffer(0x8893,0);
    return;
  }
                    // catch() { ... } // from try @ 0058d48c with catch @ 0058d4bc
  return;
}



// Caver::VertexArrayObject::SwapBufferObjects()



// Caver::VertexArrayObject::SwapBufferObjects()
// source: libswordigo_v1.4.12.so.c:509673-509688 (impl)
// address: 0x002fd4db
void __thiscall Caver::VertexArrayObject::SwapBufferObjects(VertexArrayObject *this)

{
  int iVar1;
  
  if (1 < *(int *)(this + 0x20)) {
    iVar1 = 0;
    if (*(int *)(this + 0x24) + 1 < *(int *)(this + 0x20)) {
      iVar1 = *(int *)(this + 0x24) + 1;
    }
                    // catch() { ... } // from try @ 0058d554 with catch @ 0058d4e4
                    // catch() { ... } // from try @ 0058d5f8 with catch @ 0058d4e4
    *(int *)(this + 0x24) = iVar1;
  }
  return;
}


// Caver::VertexArrayObject::UpdateVertexBufferObjectData()
// source: libswordigo_v1.4.12.so.c:509694-509713 (impl)
// address: 0x002fd4f1
void __thiscall Caver::VertexArrayObject::UpdateVertexBufferObjectData(VertexArrayObject *this)

{
  int iVar1;
  
  if (0 < *(int *)(this + 0x20)) {
    iVar1 = *(int *)this;
    glBindBuffer(0x8892,*(undefined4 *)(this + (long)*(int *)(this + 0x24) * 4 + 0x28));
    glBufferSubData(0x8892,0,(long)iVar1,*(undefined8 *)(this + 8));
    glBindBuffer(0x8892,0);
    return;
  }
                    // try { // try from 0058d550 to 0068d553 has its CatchHandler @ 0058d5b0
  return;
}



// Caver::VertexArrayObject::UpdateVertexBufferObjectSubData(int, int)



// Caver::VertexArrayObject::UpdateVertexBufferObjectSubData(int, int)
// source: libswordigo_v1.4.12.so.c:509714-509733 (impl)
// address: 0x002fd4f9
void __thiscall
Caver::VertexArrayObject::UpdateVertexBufferObjectSubData
          (VertexArrayObject *this,int param_1,int param_2)

{
                    // try { // try from 0058d554 to 0068d5cf has its CatchHandler @ 0058d4e4
  if (0 < *(int *)(this + 0x20)) {
    glBindBuffer(0x8892,*(undefined4 *)(this + (long)*(int *)(this + 0x24) * 4 + 0x28),param_2);
    glBufferSubData(0x8892,(long)param_1,(long)param_2,*(undefined8 *)(this + 8));
                    // catch() { ... } // from try @ 0058d550 with catch @ 0058d5b0
    glBindBuffer(0x8892,0);
    return;
  }
  return;
}



// Caver::VertexArrayObject::DeleteClientSideBuffers()



