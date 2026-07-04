// Caver::Proto::PackedMesh::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:232234-232238 (impl)
// address: 0x0024ad55
void Caver::Proto::PackedMesh::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::PackedMesh::PackedMesh()
// source: libswordigo_v1.4.12.so.c:296776-296790 (impl)
// address: 0x00272229
void __thiscall Caver::Proto::PackedMesh::PackedMesh(PackedMesh *this)

{
  *(PackedMesh **)(this + 0x10) = this + 0x20;
  *(PackedMesh **)(this + 0x38) = this + 0x48;
  *(PackedMesh **)(this + 0x60) = this + 0x70;
  *(undefined8 **)(this + 0x88) = &_default_vertex_data_;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0x400000000;
  *(undefined8 *)(this + 0x40) = 0x400000000;
  *(undefined ***)this = &PTR__PackedMesh_007c9db0;
  *(undefined8 *)(this + 0x68) = 0x400000000;
  *(undefined4 *)(this + 0x90) = 0;
  return;
}


// Caver::Proto::PackedMesh::SharedCtor()
// source: libswordigo_v1.4.12.so.c:296796-296804 (impl)
// address: 0x00272281
void __thiscall Caver::Proto::PackedMesh::SharedCtor(PackedMesh *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 **)(this + 0x88) = &_default_vertex_data_;
                    // catch() { ... } // from try @ 0043b2ac with catch @ 0043b3dc
  return;
}


// Caver::Proto::PackedMesh::PackedMesh(Caver::Proto::PackedMesh const&)
// source: libswordigo_v1.4.12.so.c:296810-296833 (impl)
// address: 0x00272295
void __thiscall Caver::Proto::PackedMesh::PackedMesh(PackedMesh *this,PackedMesh *param_1)

{
                    // try { // try from 0043b404 to 0053b42b has its CatchHandler @ 0043b430
  *(undefined8 **)(this + 0x88) = &_default_vertex_data_;
  *(undefined4 *)(this + 8) = 0;
  *(PackedMesh **)(this + 0x10) = this + 0x20;
  *(PackedMesh **)(this + 0x38) = this + 0x48;
  *(PackedMesh **)(this + 0x60) = this + 0x70;
                    // catch() { ... } // from try @ 0043b404 with catch @ 0043b430
  *(undefined ***)this = &PTR__PackedMesh_007c9db0;
                    // catch() { ... } // from try @ 0043b16c with catch @ 0043b434
  *(undefined8 *)(this + 0x18) = 0x400000000;
  *(undefined8 *)(this + 0x40) = 0x400000000;
  *(undefined8 *)(this + 0x68) = 0x400000000;
  *(undefined4 *)(this + 0x90) = 0;
  MergeFrom(this,param_1);
  return;
}



// Caver::Proto::PackedMesh::MergeFrom(Caver::Proto::PackedMesh const&)



// Caver::Proto::PackedMesh::MergeFrom(Caver::Proto::PackedMesh const&)
// source: libswordigo_v1.4.12.so.c:296834-296991 (impl)
// address: 0x00272329
void __thiscall Caver::Proto::PackedMesh::MergeFrom(PackedMesh *this,PackedMesh *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  LogMessage *pLVar7;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  PackedMesh *pPVar12;
  int iVar13;
  ulong uVar14;
  LogFinisher aLStack_80 [8];
  LogMessage aLStack_78 [32];
  long local_58;
  
                    // try { // try from 0043b4b0 to 0053b4d7 has its CatchHandler @ 0043b524
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  if (param_1 == this) {
                    // try { // try from 0043b4f8 to 0053b51f has its CatchHandler @ 0043b664
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_78,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x6b8f);
    pLVar7 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_78,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_80,pLVar7);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_78);
  }
                    // catch() { ... } // from try @ 0043b4b0 with catch @ 0043b524
  uVar14 = (ulong)*(uint *)(param_1 + 0x18);
  iVar13 = *(int *)(this + 0x18);
  uVar1 = *(uint *)(param_1 + 0x18) + iVar13;
  if (*(int *)(this + 0x1c) < (int)uVar1) {
    uVar2 = *(int *)(this + 0x1c) * 2;
    if ((int)uVar1 <= (int)uVar2) {
      uVar1 = uVar2;
    }
                    // try { // try from 0043b548 to 0053b56f has its CatchHandler @ 0043b574
    pPVar12 = *(PackedMesh **)(this + 0x10);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (long)(int)uVar1;
    *(uint *)(this + 0x1c) = uVar1;
    uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    pvVar8 = operator_new__(uVar10);
                    // catch() { ... } // from try @ 0043b548 with catch @ 0043b574
    *(void **)(this + 0x10) = pvVar8;
                    // catch() { ... } // from try @ 0043b140 with catch @ 0043b578
    memcpy(pvVar8,pPVar12,(long)iVar13 << 2);
    if ((pPVar12 != this + 0x20) && (pPVar12 != (PackedMesh *)0x0)) {
      operator_delete__(pPVar12);
      iVar13 = *(int *)(this + 0x18);
      uVar14 = (ulong)*(uint *)(param_1 + 0x18);
    }
  }
                    // try { // try from 0043b59c to 0053b5c3 has its CatchHandler @ 0043b610
  memcpy((void *)(*(long *)(this + 0x10) + (long)iVar13 * 4),*(void **)(param_1 + 0x10),
         -(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2);
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + *(int *)(param_1 + 0x18);
  uVar14 = (ulong)*(uint *)(param_1 + 0x40);
  iVar13 = *(int *)(this + 0x40);
  uVar1 = *(uint *)(param_1 + 0x40) + iVar13;
  if (*(int *)(this + 0x44) < (int)uVar1) {
    uVar2 = *(int *)(this + 0x44) * 2;
    if ((int)uVar1 <= (int)uVar2) {
      uVar1 = uVar2;
    }
                    // try { // try from 0043b5e4 to 0053b60b has its CatchHandler @ 0043b664
    pPVar12 = *(PackedMesh **)(this + 0x38);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (long)(int)uVar1;
    *(uint *)(this + 0x44) = uVar1;
    uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    if (SUB168(auVar4 * ZEXT816(4),8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    pvVar8 = operator_new__(uVar10);
                    // catch() { ... } // from try @ 0043b59c with catch @ 0043b610
    *(void **)(this + 0x38) = pvVar8;
    memcpy(pvVar8,pPVar12,(long)iVar13 << 2);
    if ((pPVar12 != this + 0x48) && (pPVar12 != (PackedMesh *)0x0)) {
      operator_delete__(pPVar12);
      iVar13 = *(int *)(this + 0x40);
                    // try { // try from 0043b634 to 0053b65b has its CatchHandler @ 0043b660
      uVar14 = (ulong)*(uint *)(param_1 + 0x40);
    }
  }
  memcpy((void *)(*(long *)(this + 0x38) + (long)iVar13 * 4),*(void **)(param_1 + 0x38),
         -(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2);
  *(int *)(this + 0x40) = *(int *)(this + 0x40) + *(int *)(param_1 + 0x40);
                    // try { // try from 0043b65c to 0053b72b has its CatchHandler @ 0043b080
  uVar14 = (ulong)*(uint *)(param_1 + 0x68);
                    // catch() { ... } // from try @ 0043b634 with catch @ 0043b660
  iVar13 = *(int *)(this + 0x68);
                    // catch() { ... } // from try @ 0043b4f8 with catch @ 0043b664
                    // catch() { ... } // from try @ 0043b5e4 with catch @ 0043b664
  uVar1 = *(uint *)(param_1 + 0x68) + iVar13;
  if (*(int *)(this + 0x6c) < (int)uVar1) {
                    // catch() { ... } // from try @ 0043b1f4 with catch @ 0043b670
    uVar2 = *(int *)(this + 0x6c) * 2;
                    // catch() { ... } // from try @ 0043b0b4 with catch @ 0043b674
    if ((int)uVar1 <= (int)uVar2) {
      uVar1 = uVar2;
    }
                    // catch() { ... } // from try @ 0043b208 with catch @ 0043b680
                    // catch() { ... } // from try @ 0043b2f4 with catch @ 0043b680
    pPVar12 = *(PackedMesh **)(this + 0x60);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (long)(int)uVar1;
    *(uint *)(this + 0x6c) = uVar1;
    uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    if (SUB168(auVar5 * ZEXT816(4),8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    pvVar8 = operator_new__(uVar10);
    *(void **)(this + 0x60) = pvVar8;
    memcpy(pvVar8,pPVar12,(long)iVar13 << 2);
                    // catch() { ... } // from try @ 0043b0c8 with catch @ 0043b6bc
                    // catch() { ... } // from try @ 0043b1b4 with catch @ 0043b6bc
    if ((pPVar12 != this + 0x70) && (pPVar12 != (PackedMesh *)0x0)) {
      operator_delete__(pPVar12);
      iVar13 = *(int *)(this + 0x68);
      uVar14 = (ulong)*(uint *)(param_1 + 0x68);
    }
  }
  memcpy((void *)(*(long *)(this + 0x60) + (long)iVar13 * 4),*(void **)(param_1 + 0x60),
         -(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2);
  *(int *)(this + 0x68) = *(int *)(this + 0x68) + *(int *)(param_1 + 0x68);
  if (((byte)param_1[0x90] >> 3 & 1) != 0) {
    puVar9 = *(undefined8 **)(this + 0x88);
    uVar11 = *(undefined8 *)(param_1 + 0x88);
    *(uint *)(this + 0x90) = *(uint *)(this + 0x90) | 8;
    if (puVar9 == &_default_vertex_data_) {
      puVar9 = operator_new(8);
                    // catch() { ... } // from try @ 0043b79c with catch @ 0043b734
      *puVar9 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x88) = puVar9;
    }
    FUN_0066a6a8(puVar9,uVar11);
  }
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0043b888)


// Caver::Proto::PackedMesh::SharedDtor()
// source: libswordigo_v1.4.12.so.c:297058-297097 (impl)
// address: 0x002724f9
void __thiscall Caver::Proto::PackedMesh::SharedDtor(PackedMesh *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x88);
  if ((plVar5 != &_default_vertex_data_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::PackedMesh::default_instance()
// source: libswordigo_v1.4.12.so.c:297126-297165 (impl)
// address: 0x00272559
long Caver::Proto::PackedMesh::default_instance(void)

{
                    // catch() { ... } // from try @ 0043b9e0 with catch @ 0043b9cc
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
                    // try { // try from 0043b9dc to 0053b9df has its CatchHandler @ 0043b9f0
  }
                    // try { // try from 0043b9e0 to 0053ba03 has its CatchHandler @ 0043b9cc
  return default_instance_;
}



// Caver::Proto::PackedMesh::New() const

void Caver::Proto::PackedMesh::New(void)

{
  undefined8 *puVar1;
  
                    // catch() { ... } // from try @ 0043b9dc with catch @ 0043b9f0
  puVar1 = operator_new(0x98);
  puVar1[2] = puVar1 + 4;
  puVar1[7] = puVar1 + 9;
  puVar1[0xc] = puVar1 + 0xe;
  puVar1[0x11] = &_default_vertex_data_;
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar1[3] = 0x400000000;
  puVar1[8] = 0x400000000;
  *puVar1 = &PTR__PackedMesh_007c9db0;
  puVar1[0xd] = 0x400000000;
  *(undefined4 *)(puVar1 + 0x12) = 0;
  return;
}



// Caver::Proto::PackedMesh::Clear()



// Caver::Proto::PackedMesh::Clear()
// source: libswordigo_v1.4.12.so.c:297166-297180 (impl)
// address: 0x002725e1
void __thiscall Caver::Proto::PackedMesh::Clear(PackedMesh *this)

{
  long *plVar1;
  
  if ((((byte)this[0x90] >> 3 & 1) != 0) &&
     (plVar1 = *(long **)(this + 0x88), plVar1 != &_default_vertex_data_)) {
    FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  return;
}


// Caver::Proto::PackedMesh::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:297186-297582 (impl)
// address: 0x00272619
void __thiscall
Caver::Proto::PackedMesh::MergePartialFromCodedStream(PackedMesh *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  undefined8 uVar13;
  ulong uVar14;
  string *psVar15;
  byte *pbVar16;
  PackedMesh *pPVar17;
  uint local_70;
  uint local_6c;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
                    // catch() { ... } // from try @ 0043bb3c with catch @ 0043bb0c
                    // try { // try from 0043bb28 to 0053bb3b has its CatchHandler @ 0043bb60
LAB_0043bb2c:
  pbVar16 = *(byte **)(param_1 + 8);
                    // try { // try from 0043bb3c to 0053bb63 has its CatchHandler @ 0043bb0c
  if ((*(byte **)(param_1 + 0x10) <= pbVar16) || (bVar2 = *pbVar16, (char)bVar2 < '\0')) {
    uVar9 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
                    // catch() { ... } // from try @ 0043bb28 with catch @ 0043bb60
    uVar14 = (ulong)uVar9;
    *(uint *)(param_1 + 0x20) = uVar9;
    if (uVar9 != 0) goto LAB_0043bb6c;
LAB_0043c02c:
                    // catch() { ... } // from try @ 0043bf9c with catch @ 0043c02c
    uVar13 = 1;
    goto LAB_0043c030;
  }
  uVar14 = (ulong)bVar2;
  *(uint *)(param_1 + 0x20) = (uint)bVar2;
  *(byte **)(param_1 + 8) = pbVar16 + 1;
  if (bVar2 == 0) goto LAB_0043c02c;
LAB_0043bb6c:
                    // catch() { ... } // from try @ 0043bc9c with catch @ 0043bb70
                    // catch() { ... } // from try @ 0043bd58 with catch @ 0043bb70
  uVar9 = (uint)uVar14;
  switch((int)(uVar14 >> 3)) {
  case 1:
    if ((uVar9 & 7) == 5) {
      bVar8 = google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<>
                        (1,10,param_1,(RepeatedField *)(this + 0x10));
      if (!bVar8) goto LAB_0043c024;
    }
    else {
      if ((uVar9 & 7) != 2) goto switchD_0043bb84_default;
      pbVar16 = *(byte **)(param_1 + 8);
      if ((pbVar16 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar16)) {
        local_70 = (uint)*pbVar16;
        *(byte **)(param_1 + 8) = pbVar16 + 1;
      }
      else {
                    // catch() { ... } // from try @ 0043bbf4 with catch @ 0043bcc4
        uVar14 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_70);
        if ((uVar14 & 1) == 0) goto LAB_0043c024;
      }
      iVar10 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_70);
      iVar11 = google::protobuf::io::CodedInputStream::BytesUntilLimit(param_1);
                    // try { // try from 0043bce8 to 0053bd57 has its CatchHandler @ 0043bd78
      while (0 < iVar11) {
        uVar14 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                           (param_1,&local_6c);
        uVar9 = local_6c;
        if ((uVar14 & 1) == 0) goto LAB_0043c024;
        iVar11 = *(int *)(this + 0x18);
        if (iVar11 == *(int *)(this + 0x1c)) {
          uVar3 = iVar11 * 2;
          if ((int)uVar3 < iVar11 + 1) {
            uVar3 = iVar11 + 1;
          }
          pPVar17 = *(PackedMesh **)(this + 0x10);
          auVar4._8_8_ = 0;
          auVar4._0_8_ = (long)(int)uVar3;
          *(uint *)(this + 0x1c) = uVar3;
          uVar14 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
          if (SUB168(auVar4 * ZEXT816(4),8) != 0) {
            uVar14 = 0xffffffffffffffff;
          }
          pvVar12 = operator_new__(uVar14);
          *(void **)(this + 0x10) = pvVar12;
          memcpy(pvVar12,pPVar17,(long)iVar11 << 2);
                    // try { // try from 0043bd58 to 0053bd7b has its CatchHandler @ 0043bb70
          if ((pPVar17 != this + 0x20) && (pPVar17 != (PackedMesh *)0x0)) {
            operator_delete__(pPVar17);
            iVar11 = *(int *)(this + 0x18);
          }
        }
                    // catch() { ... } // from try @ 0043bce8 with catch @ 0043bd78
        *(int *)(this + 0x18) = iVar11 + 1;
        *(uint *)(*(long *)(this + 0x10) + (long)iVar11 * 4) = uVar9;
        iVar11 = google::protobuf::io::CodedInputStream::BytesUntilLimit(param_1);
      }
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar10);
    }
    pbVar16 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar16) || (*pbVar16 != 0x12)) goto LAB_0043bb2c;
    pbVar16 = pbVar16 + 1;
    *(byte **)(param_1 + 8) = pbVar16;
    if (pbVar16 < *(byte **)(param_1 + 0x10)) {
LAB_0043bc30:
      if ((char)*pbVar16 < '\0') goto LAB_0043bdc0;
      local_70 = (uint)*pbVar16;
      *(byte **)(param_1 + 8) = pbVar16 + 1;
    }
    else {
LAB_0043bdc0:
                    // catch() { ... } // from try @ 0043bf48 with catch @ 0043bdc4
                    // catch() { ... } // from try @ 0043c00c with catch @ 0043bdc4
      uVar14 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_70);
      if ((uVar14 & 1) == 0) goto LAB_0043c024;
    }
    iVar10 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_70);
    iVar11 = google::protobuf::io::CodedInputStream::BytesUntilLimit(param_1);
    while (0 < iVar11) {
      uVar14 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_6c)
      ;
      uVar9 = local_6c;
      if ((uVar14 & 1) == 0) goto LAB_0043c024;
      iVar11 = *(int *)(this + 0x40);
      if (iVar11 == *(int *)(this + 0x44)) {
        uVar3 = iVar11 * 2;
        if ((int)uVar3 < iVar11 + 1) {
          uVar3 = iVar11 + 1;
        }
        pPVar17 = *(PackedMesh **)(this + 0x38);
        auVar5._8_8_ = 0;
        auVar5._0_8_ = (long)(int)uVar3;
        *(uint *)(this + 0x44) = uVar3;
        uVar14 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
        if (SUB168(auVar5 * ZEXT816(4),8) != 0) {
          uVar14 = 0xffffffffffffffff;
        }
        pvVar12 = operator_new__(uVar14);
        *(void **)(this + 0x38) = pvVar12;
        memcpy(pvVar12,pPVar17,(long)iVar11 << 2);
        if ((pPVar17 != this + 0x48) && (pPVar17 != (PackedMesh *)0x0)) {
                    // try { // try from 0043be64 to 0053bf47 has its CatchHandler @ 0043bf78
          operator_delete__(pPVar17);
          iVar11 = *(int *)(this + 0x40);
        }
      }
      *(int *)(this + 0x40) = iVar11 + 1;
      *(uint *)(*(long *)(this + 0x38) + (long)iVar11 * 4) = uVar9;
      iVar11 = google::protobuf::io::CodedInputStream::BytesUntilLimit(param_1);
    }
    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar10);
    break;
  case 2:
    if ((uVar9 & 7) != 5) {
      if ((uVar9 & 7) != 2) goto switchD_0043bb84_default;
      pbVar16 = *(byte **)(param_1 + 8);
      if (pbVar16 < *(byte **)(param_1 + 0x10)) goto LAB_0043bc30;
      goto LAB_0043bdc0;
    }
    bVar8 = google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<>
                      (1,0x12,param_1,(RepeatedField *)(this + 0x38));
    if (!bVar8) goto LAB_0043c024;
    break;
  case 3:
    if ((uVar9 & 7) != 5) {
      if ((uVar9 & 7) != 2) goto switchD_0043bb84_default;
      pbVar16 = *(byte **)(param_1 + 8);
      if (pbVar16 < *(byte **)(param_1 + 0x10)) goto LAB_0043bbe4;
      goto LAB_0043bec4;
    }
    bVar8 = google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<>
                      (1,0x1a,param_1,(RepeatedField *)(this + 0x60));
    if (bVar8) goto LAB_0043bf9c;
    goto LAB_0043c024;
  case 4:
    if ((uVar9 & 7) != 2) goto switchD_0043bb84_default;
    goto LAB_0043bfbc;
  default:
switchD_0043bb84_default:
    if ((uVar9 & 7) == 4) goto LAB_0043c02c;
    uVar14 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar9);
    if ((uVar14 & 1) == 0) {
LAB_0043c024:
      uVar13 = 0;
LAB_0043c030:
      if (*(long *)(lVar7 + 0x28) == local_68) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail(uVar13);
    }
    goto LAB_0043bb2c;
  }
  pbVar16 = *(byte **)(param_1 + 8);
  if ((pbVar16 < *(byte **)(param_1 + 0x10)) && (*pbVar16 == 0x1a)) {
    pbVar16 = pbVar16 + 1;
    *(byte **)(param_1 + 8) = pbVar16;
    if (pbVar16 < *(byte **)(param_1 + 0x10)) {
LAB_0043bbe4:
      if ((char)*pbVar16 < '\0') goto LAB_0043bec4;
                    // try { // try from 0043bbf4 to 0053bc9b has its CatchHandler @ 0043bcc4
      local_70 = (uint)*pbVar16;
      *(byte **)(param_1 + 8) = pbVar16 + 1;
    }
    else {
LAB_0043bec4:
      uVar14 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_70);
      if ((uVar14 & 1) == 0) goto LAB_0043c024;
    }
    iVar10 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_70);
    iVar11 = google::protobuf::io::CodedInputStream::BytesUntilLimit(param_1);
    while (0 < iVar11) {
      uVar14 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_6c)
      ;
      uVar9 = local_6c;
      if ((uVar14 & 1) == 0) goto LAB_0043c024;
      iVar11 = *(int *)(this + 0x68);
      if (iVar11 == *(int *)(this + 0x6c)) {
        uVar3 = iVar11 * 2;
        if ((int)uVar3 < iVar11 + 1) {
          uVar3 = iVar11 + 1;
        }
        pPVar17 = *(PackedMesh **)(this + 0x60);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = (long)(int)uVar3;
        *(uint *)(this + 0x6c) = uVar3;
        uVar14 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
        if (SUB168(auVar6 * ZEXT816(4),8) != 0) {
          uVar14 = 0xffffffffffffffff;
        }
        pvVar12 = operator_new__(uVar14);
                    // try { // try from 0043bf48 to 0053bf9b has its CatchHandler @ 0043bdc4
        *(void **)(this + 0x60) = pvVar12;
        memcpy(pvVar12,pPVar17,(long)iVar11 << 2);
        if ((pPVar17 != this + 0x70) && (pPVar17 != (PackedMesh *)0x0)) {
          operator_delete__(pPVar17);
          iVar11 = *(int *)(this + 0x68);
        }
      }
                    // catch() { ... } // from try @ 0043be64 with catch @ 0043bf78
      *(int *)(this + 0x68) = iVar11 + 1;
      *(uint *)(*(long *)(this + 0x60) + (long)iVar11 * 4) = uVar9;
      iVar11 = google::protobuf::io::CodedInputStream::BytesUntilLimit(param_1);
    }
    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar10);
LAB_0043bf9c:
                    // try { // try from 0043bf9c to 0053c00b has its CatchHandler @ 0043c02c
    pcVar1 = *(char **)(param_1 + 8);
    if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\"')) {
      *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0043bfbc:
      psVar15 = *(string **)(this + 0x88);
      *(uint *)(this + 0x90) = *(uint *)(this + 0x90) | 8;
      if (psVar15 == (string *)&_default_vertex_data_) {
        psVar15 = operator_new(8);
        *(undefined1 **)psVar15 = &DAT_007fd2f8;
        *(string **)(this + 0x88) = psVar15;
      }
      uVar14 = google::protobuf::internal::WireFormatLite::ReadBytes(param_1,psVar15);
      if ((uVar14 & 1) == 0) goto LAB_0043c024;
                    // try { // try from 0043c00c to 0053c02f has its CatchHandler @ 0043bdc4
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar13 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
        goto LAB_0043c030;
      }
    }
  }
  goto LAB_0043bb2c;
}



// bool google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<int,
// (google::protobuf::internal::WireFormatLite::FieldType)15>(int, unsigned int,
// google::protobuf::io::CodedInputStream*, google::protobuf::RepeatedField<int>*)

bool google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitiveNoInline<>
               (int param_1,uint param_2,CodedInputStream *param_3,RepeatedField *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  long lVar7;
  bool bVar8;
  ulong uVar9;
  void *__dest;
  long lVar10;
  byte *pbVar11;
  byte *pbVar12;
  RepeatedField *__src;
  int iVar13;
  uint local_6c;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  uVar9 = io::CodedInputStream::ReadLittleEndian32Fallback(param_3,&local_6c);
  if ((uVar9 & 1) == 0) {
    bVar8 = false;
  }
  else {
    iVar13 = *(int *)(param_4 + 8);
    if (iVar13 == *(int *)(param_4 + 0xc)) {
      uVar4 = iVar13 * 2;
      if ((int)uVar4 < iVar13 + 1) {
        uVar4 = iVar13 + 1;
      }
      __src = *(RepeatedField **)param_4;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = (long)(int)uVar4;
      *(uint *)(param_4 + 0xc) = uVar4;
      uVar9 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
      if (SUB168(auVar6 * ZEXT816(4),8) != 0) {
        uVar9 = 0xffffffffffffffff;
      }
      __dest = operator_new__(uVar9);
      *(void **)param_4 = __dest;
      memcpy(__dest,__src,(long)iVar13 << 2);
      if ((__src != param_4 + 0x10) && (__src != (RepeatedField *)0x0)) {
        operator_delete__(__src);
        iVar13 = *(int *)(param_4 + 8);
      }
    }
    lVar10 = *(long *)param_4;
    *(int *)(param_4 + 8) = iVar13 + 1;
    *(uint *)(lVar10 + (long)iVar13 * 4) = local_6c;
    pbVar11 = *(byte **)(param_3 + 8);
    iVar13 = *(int *)(param_3 + 0x10) - (int)pbVar11;
    if (0 < iVar13) {
      iVar1 = param_1 + 4;
      iVar5 = 0;
      if (iVar1 != 0) {
        iVar5 = iVar13 / iVar1;
      }
      if (*(int *)(param_4 + 0xc) - *(int *)(param_4 + 8) <= iVar5) {
        iVar5 = *(int *)(param_4 + 0xc) - *(int *)(param_4 + 8);
      }
      if (iVar5 < 1) {
        iVar13 = 0;
      }
      else {
        iVar13 = 0;
        do {
          if (param_2 < 0x80) {
            pbVar12 = pbVar11 + 1;
            if (*pbVar11 != param_2) break;
          }
          else {
                    // try { // try from 0043c1b0 to 0053c203 has its CatchHandler @ 0043c1b0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043c1b0 with catch @ 0043c1b0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043c234 with catch @ 0043c1b0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043c2ac with catch @ 0043c1b0
            if (((param_2 >> 0xe != 0) || ((param_2 & 0x7f | 0x80) != (uint)*pbVar11)) ||
               ((uint)pbVar11[1] != (param_2 >> 7 & 0xff))) break;
            pbVar12 = pbVar11 + 2;
          }
          pbVar11 = pbVar12 + 4;
          uVar2 = *(undefined4 *)pbVar12;
          iVar3 = *(int *)(param_4 + 8);
          iVar13 = iVar13 + 1;
          *(int *)(param_4 + 8) = iVar3 + 1;
          *(undefined4 *)(lVar10 + (long)iVar3 * 4) = uVar2;
        } while (iVar13 < iVar5);
      }
      if (0 < iVar13 * iVar1) {
        io::CodedInputStream::Skip(param_3,iVar13 * iVar1);
      }
    }
    bVar8 = true;
  }
                    // try { // try from 0043c204 to 0053c233 has its CatchHandler @ 0043c280
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return bVar8;
}



// Caver::Proto::PackedMesh::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::PackedMesh::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:297583-297717 (impl)
// const

void __thiscall
Caver::Proto::PackedMesh::SerializeWithCachedSizes(PackedMesh *this,CodedOutputStream *param_1)

{
  long lVar1;
  
                    // try { // try from 0043c234 to 0053c2a3 has its CatchHandler @ 0043c1b0
  if (0 < *(int *)(this + 0x18)) {
    google::protobuf::io::CodedOutputStream::WriteVarint32(param_1,10);
    google::protobuf::io::CodedOutputStream::WriteVarint32(param_1,*(uint *)(this + 0x30));
    if (0 < *(int *)(this + 0x18)) {
      lVar1 = 0;
      do {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043c204 with catch @ 0043c280
        google::protobuf::io::CodedOutputStream::WriteLittleEndian32
                  (param_1,*(uint *)(*(long *)(this + 0x10) + lVar1 * 4));
        lVar1 = lVar1 + 1;
      } while (lVar1 < *(int *)(this + 0x18));
    }
  }
                    // try { // try from 0043c2a4 to 0053c2ab has its CatchHandler @ 0043c2b4
  if (0 < *(int *)(this + 0x40)) {
                    // try { // try from 0043c2ac to 0053c2b7 has its CatchHandler @ 0043c1b0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043c2a4 with catch @ 0043c2b4
    google::protobuf::io::CodedOutputStream::WriteVarint32(param_1,0x12);
                    // catch() { ... } // from try @ 0043c36c with catch @ 0043c2b8
    google::protobuf::io::CodedOutputStream::WriteVarint32(param_1,*(uint *)(this + 0x58));
    if (0 < *(int *)(this + 0x40)) {
      lVar1 = 0;
      do {
                    // try { // try from 0043c2e0 to 0053c2f3 has its CatchHandler @ 0043c518
        google::protobuf::io::CodedOutputStream::WriteLittleEndian32
                  (param_1,*(uint *)(*(long *)(this + 0x38) + lVar1 * 4));
        lVar1 = lVar1 + 1;
      } while (lVar1 < *(int *)(this + 0x40));
    }
  }
  if (0 < *(int *)(this + 0x68)) {
                    // try { // try from 0043c300 to 0053c30b has its CatchHandler @ 0043c4ac
    google::protobuf::io::CodedOutputStream::WriteVarint32(param_1,0x1a);
    google::protobuf::io::CodedOutputStream::WriteVarint32(param_1,*(uint *)(this + 0x80));
    if (0 < *(int *)(this + 0x68)) {
      lVar1 = 0;
      do {
                    // try { // try from 0043c330 to 0053c36b has its CatchHandler @ 0043c448
        google::protobuf::io::CodedOutputStream::WriteLittleEndian32
                  (param_1,*(uint *)(*(long *)(this + 0x60) + lVar1 * 4));
        lVar1 = lVar1 + 1;
      } while (lVar1 < *(int *)(this + 0x68));
    }
  }
  if (((byte)this[0x90] >> 3 & 1) == 0) {
    return;
  }
                    // try { // try from 0043c36c to 0053c51b has its CatchHandler @ 0043c2b8
  google::protobuf::internal::WireFormatLite::WriteBytes(4,*(string **)(this + 0x88),param_1);
  return;
}



// Caver::Proto::PackedMesh::ByteSize() const

void __thiscall Caver::Proto::PackedMesh::ByteSize(PackedMesh *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  
  if (((byte)this[0x90] >> 3 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    plVar4 = *(long **)(this + 0x88);
    uVar3 = (uint)*(undefined8 *)(*plVar4 + -0x18);
    if (uVar3 < 0x80) {
      iVar1 = 1;
    }
    else {
      iVar1 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      uVar3 = (uint)*(undefined8 *)(*plVar4 + -0x18);
    }
    iVar1 = iVar1 + uVar3 + 1;
  }
  uVar3 = *(int *)(this + 0x18) * 4;
  if (0 < *(int *)(this + 0x18)) {
    if (uVar3 < 0x80) {
      iVar2 = 2;
    }
    else {
      iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar2 + iVar1;
  }
  *(uint *)(this + 0x30) = uVar3;
  iVar1 = iVar1 + uVar3;
  uVar3 = *(int *)(this + 0x40) * 4;
  if (0 < *(int *)(this + 0x40)) {
    if (uVar3 < 0x80) {
      iVar2 = 2;
    }
    else {
      iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar2 + iVar1;
  }
  *(uint *)(this + 0x58) = uVar3;
                    // catch() { ... } // from try @ 0043c330 with catch @ 0043c448
  iVar1 = iVar1 + uVar3;
  uVar3 = *(int *)(this + 0x68) * 4;
  if (0 < *(int *)(this + 0x68)) {
    if (uVar3 < 0x80) {
      iVar2 = 2;
    }
    else {
      iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar2 + iVar1;
  }
  *(uint *)(this + 0x80) = uVar3;
  *(uint *)(this + 8) = iVar1 + uVar3;
  return;
}



// Caver::Proto::PackedMesh::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



// Caver::Proto::PackedMesh::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:297718-297725 (impl)
// address: 0x00272b51
void Caver::Proto::PackedMesh::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  PackedMesh *in_x1;
  
  MergeFrom((PackedMesh *)param_1,in_x1);
  return;
}


// Caver::Proto::PackedMesh::CopyFrom(Caver::Proto::PackedMesh const&)
// source: libswordigo_v1.4.12.so.c:297731-297741 (impl)
// address: 0x00272b55
void __thiscall Caver::Proto::PackedMesh::CopyFrom(PackedMesh *this,PackedMesh *param_1)

{
                    // catch() { ... } // from try @ 0043c300 with catch @ 0043c4ac
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::PackedMesh::Swap(Caver::Proto::PackedMesh*)
// source: libswordigo_v1.4.12.so.c:297757-297882 (impl)
// address: 0x00272b7b
void __thiscall Caver::Proto::PackedMesh::Swap(PackedMesh *this,PackedMesh *param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  PackedMesh *pPVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  if (param_1 != this) {
    uVar8 = *(undefined8 *)(this + 0x28);
    uVar6 = *(undefined8 *)(this + 0x20);
    pPVar4 = *(PackedMesh **)(this + 0x10);
    uVar5 = *(undefined8 *)(this + 0x18);
                    // catch() { ... } // from try @ 0043c2e0 with catch @ 0043c518
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
                    // catch() { ... } // from try @ 0043c58c with catch @ 0043c520
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    uVar7 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(this + 0x20) = uVar7;
    *(PackedMesh **)(param_1 + 0x10) = pPVar4;
    *(undefined8 *)(param_1 + 0x18) = uVar5;
    *(undefined8 *)(param_1 + 0x28) = uVar8;
    *(undefined8 *)(param_1 + 0x20) = uVar6;
    if (*(PackedMesh **)(this + 0x10) == param_1 + 0x20) {
      *(PackedMesh **)(this + 0x10) = this + 0x20;
      pPVar4 = *(PackedMesh **)(param_1 + 0x10);
    }
    if (pPVar4 == this + 0x20) {
      *(PackedMesh **)(param_1 + 0x10) = param_1 + 0x20;
    }
    uVar8 = *(undefined8 *)(this + 0x50);
    uVar6 = *(undefined8 *)(this + 0x48);
    pPVar4 = *(PackedMesh **)(this + 0x38);
    uVar5 = *(undefined8 *)(this + 0x40);
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x40);
    uVar7 = *(undefined8 *)(param_1 + 0x48);
                    // try { // try from 0043c578 to 0053c58b has its CatchHandler @ 0043c608
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(this + 0x48) = uVar7;
    *(PackedMesh **)(param_1 + 0x38) = pPVar4;
    *(undefined8 *)(param_1 + 0x40) = uVar5;
    *(undefined8 *)(param_1 + 0x50) = uVar8;
    *(undefined8 *)(param_1 + 0x48) = uVar6;
                    // try { // try from 0043c58c to 0053c66f has its CatchHandler @ 0043c520
    if (*(PackedMesh **)(this + 0x38) == param_1 + 0x48) {
      *(PackedMesh **)(this + 0x38) = this + 0x48;
      pPVar4 = *(PackedMesh **)(param_1 + 0x38);
    }
    if (pPVar4 == this + 0x48) {
      *(PackedMesh **)(param_1 + 0x38) = param_1 + 0x48;
    }
    uVar8 = *(undefined8 *)(this + 0x78);
    uVar6 = *(undefined8 *)(this + 0x70);
    pPVar4 = *(PackedMesh **)(this + 0x60);
    uVar5 = *(undefined8 *)(this + 0x68);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(this + 0x70) = uVar7;
    *(PackedMesh **)(param_1 + 0x60) = pPVar4;
    *(undefined8 *)(param_1 + 0x68) = uVar5;
    *(undefined8 *)(param_1 + 0x78) = uVar8;
    *(undefined8 *)(param_1 + 0x70) = uVar6;
    if (*(PackedMesh **)(this + 0x60) == param_1 + 0x70) {
      *(PackedMesh **)(this + 0x60) = this + 0x70;
      pPVar4 = *(PackedMesh **)(param_1 + 0x60);
    }
                    // try { // try from 0043c678 to 0053c6b7 has its CatchHandler @ 0043c678
                    // catch() { ... } // from try @ 0043c678 with catch @ 0043c678
                    // catch() { ... } // from try @ 0043c72c with catch @ 0043c678
                    // catch() { ... } // from try @ 0043c7d8 with catch @ 0043c678
    if (pPVar4 == this + 0x70) {
      *(PackedMesh **)(param_1 + 0x60) = param_1 + 0x70;
    }
    uVar5 = *(undefined8 *)(this + 0x88);
    *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x88) = uVar5;
    uVar1 = *(undefined4 *)(this + 0x90);
                    // catch() { ... } // from try @ 0043c578 with catch @ 0043c608
    *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x90) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::PackedMesh::GetTypeName() const

void __thiscall Caver::Proto::PackedMesh::GetTypeName(PackedMesh *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
                    // try { // try from 0043c6b8 to 0053c6cb has its CatchHandler @ 0043c7e0
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::UnpackedMesh::UnpackedMesh()



