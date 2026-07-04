// Caver::Proto::UnpackedMesh::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:232244-232248 (impl)
// address: 0x0024ad57
void Caver::Proto::UnpackedMesh::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::UnpackedMesh::UnpackedMesh()
// source: libswordigo_v1.4.12.so.c:297883-297904 (impl)
// address: 0x00272c05
void __thiscall Caver::Proto::UnpackedMesh::UnpackedMesh(UnpackedMesh *this)

{
  *(UnpackedMesh **)(this + 0x10) = this + 0x20;
  *(UnpackedMesh **)(this + 0x30) = this + 0x40;
  *(UnpackedMesh **)(this + 0x50) = this + 0x60;
  *(undefined8 **)(this + 0x70) = &_default_vertex_data_;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0x400000000;
  *(undefined8 *)(this + 0x38) = 0x400000000;
  *(undefined ***)this = &PTR__UnpackedMesh_007c9e28;
                    // try { // try from 0043c728 to 0053c72b has its CatchHandler @ 0043c7e0
  *(undefined8 *)(this + 0x58) = 0x400000000;
                    // try { // try from 0043c72c to 0053c7cf has its CatchHandler @ 0043c678
  *(undefined4 *)(this + 0x78) = 0;
  return;
}



// Caver::Proto::UnpackedMesh::SharedCtor()



// Caver::Proto::UnpackedMesh::SharedCtor()
// source: libswordigo_v1.4.12.so.c:297905-297912 (impl)
// address: 0x00272c5d
void __thiscall Caver::Proto::UnpackedMesh::SharedCtor(UnpackedMesh *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 **)(this + 0x70) = &_default_vertex_data_;
  return;
}


// Caver::Proto::UnpackedMesh::UnpackedMesh(Caver::Proto::UnpackedMesh const&)
// source: libswordigo_v1.4.12.so.c:297918-297934 (impl)
// address: 0x00272c71
void __thiscall Caver::Proto::UnpackedMesh::UnpackedMesh(UnpackedMesh *this,UnpackedMesh *param_1)

{
  *(undefined8 **)(this + 0x70) = &_default_vertex_data_;
  *(undefined4 *)(this + 8) = 0;
  *(UnpackedMesh **)(this + 0x10) = this + 0x20;
  *(UnpackedMesh **)(this + 0x30) = this + 0x40;
  *(UnpackedMesh **)(this + 0x50) = this + 0x60;
  *(undefined ***)this = &PTR__UnpackedMesh_007c9e28;
  *(undefined8 *)(this + 0x18) = 0x400000000;
  *(undefined8 *)(this + 0x38) = 0x400000000;
  *(undefined8 *)(this + 0x58) = 0x400000000;
                    // catch() { ... } // from try @ 0043c6dc with catch @ 0043c7ac
  *(undefined4 *)(this + 0x78) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::UnpackedMesh::MergeFrom(Caver::Proto::UnpackedMesh const&)
// source: libswordigo_v1.4.12.so.c:297940-298081 (impl)
// address: 0x00272d05
void __thiscall Caver::Proto::UnpackedMesh::MergeFrom(UnpackedMesh *this,UnpackedMesh *param_1)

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
  UnpackedMesh *pUVar12;
  int iVar13;
  ulong uVar14;
  LogFinisher aLStack_80 [8];
  LogMessage aLStack_78 [32];
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_78,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x6caa);
    pLVar7 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_78,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_80,pLVar7);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_78);
  }
  uVar14 = (ulong)*(uint *)(param_1 + 0x18);
  iVar13 = *(int *)(this + 0x18);
  uVar1 = *(uint *)(param_1 + 0x18) + iVar13;
  if (*(int *)(this + 0x1c) < (int)uVar1) {
    uVar2 = *(int *)(this + 0x1c) * 2;
    if ((int)uVar1 <= (int)uVar2) {
      uVar1 = uVar2;
    }
    pUVar12 = *(UnpackedMesh **)(this + 0x10);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (long)(int)uVar1;
    *(uint *)(this + 0x1c) = uVar1;
    uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    pvVar8 = operator_new__(uVar10);
    *(void **)(this + 0x10) = pvVar8;
    memcpy(pvVar8,pUVar12,(long)iVar13 << 2);
    if ((pUVar12 != this + 0x20) && (pUVar12 != (UnpackedMesh *)0x0)) {
      operator_delete__(pUVar12);
      iVar13 = *(int *)(this + 0x18);
      uVar14 = (ulong)*(uint *)(param_1 + 0x18);
    }
  }
  memcpy((void *)(*(long *)(this + 0x10) + (long)iVar13 * 4),*(void **)(param_1 + 0x10),
         -(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2);
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + *(int *)(param_1 + 0x18);
  uVar14 = (ulong)*(uint *)(param_1 + 0x38);
  iVar13 = *(int *)(this + 0x38);
  uVar1 = *(uint *)(param_1 + 0x38) + iVar13;
  if (*(int *)(this + 0x3c) < (int)uVar1) {
    uVar2 = *(int *)(this + 0x3c) * 2;
    if ((int)uVar1 <= (int)uVar2) {
      uVar1 = uVar2;
    }
    pUVar12 = *(UnpackedMesh **)(this + 0x30);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (long)(int)uVar1;
    *(uint *)(this + 0x3c) = uVar1;
    uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    if (SUB168(auVar4 * ZEXT816(4),8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    pvVar8 = operator_new__(uVar10);
    *(void **)(this + 0x30) = pvVar8;
    memcpy(pvVar8,pUVar12,(long)iVar13 << 2);
    if ((pUVar12 != this + 0x40) && (pUVar12 != (UnpackedMesh *)0x0)) {
      operator_delete__(pUVar12);
                    // catch() { ... } // from try @ 0043ca2c with catch @ 0043c99c
                    // catch() { ... } // from try @ 0043cb10 with catch @ 0043c99c
      iVar13 = *(int *)(this + 0x38);
      uVar14 = (ulong)*(uint *)(param_1 + 0x38);
    }
  }
  memcpy((void *)(*(long *)(this + 0x30) + (long)iVar13 * 4),*(void **)(param_1 + 0x30),
         -(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2);
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + *(int *)(param_1 + 0x38);
  uVar14 = (ulong)*(uint *)(param_1 + 0x58);
  iVar13 = *(int *)(this + 0x58);
  uVar1 = *(uint *)(param_1 + 0x58) + iVar13;
  if (*(int *)(this + 0x5c) < (int)uVar1) {
    uVar2 = *(int *)(this + 0x5c) * 2;
    if ((int)uVar1 <= (int)uVar2) {
      uVar1 = uVar2;
    }
    pUVar12 = *(UnpackedMesh **)(this + 0x50);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (long)(int)uVar1;
    *(uint *)(this + 0x5c) = uVar1;
    uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
                    // try { // try from 0043ca04 to 0053ca2b has its CatchHandler @ 0043cab8
    if (SUB168(auVar5 * ZEXT816(4),8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    pvVar8 = operator_new__(uVar10);
    *(void **)(this + 0x50) = pvVar8;
    memcpy(pvVar8,pUVar12,(long)iVar13 << 2);
                    // try { // try from 0043ca2c to 0053cb07 has its CatchHandler @ 0043c99c
    if ((pUVar12 != this + 0x60) && (pUVar12 != (UnpackedMesh *)0x0)) {
      operator_delete__(pUVar12);
      iVar13 = *(int *)(this + 0x58);
      uVar14 = (ulong)*(uint *)(param_1 + 0x58);
    }
  }
  memcpy((void *)(*(long *)(this + 0x50) + (long)iVar13 * 4),*(void **)(param_1 + 0x50),
         -(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2);
  *(int *)(this + 0x58) = *(int *)(this + 0x58) + *(int *)(param_1 + 0x58);
  if (((byte)param_1[0x78] >> 3 & 1) != 0) {
    puVar9 = *(undefined8 **)(this + 0x70);
    uVar11 = *(undefined8 *)(param_1 + 0x70);
    *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 8;
    if (puVar9 == &_default_vertex_data_) {
      puVar9 = operator_new(8);
      *puVar9 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x70) = puVar9;
    }
    FUN_0066a6a8(puVar9,uVar11);
  }
                    // catch() { ... } // from try @ 0043ca04 with catch @ 0043cab8
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0043cbf4)


// Caver::Proto::UnpackedMesh::SharedDtor()
// source: libswordigo_v1.4.12.so.c:298158-298229 (impl)
// address: 0x00272ed5
void __thiscall Caver::Proto::UnpackedMesh::SharedDtor(UnpackedMesh *this)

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
  plVar5 = *(long **)(this + 0x70);
                    // catch() { ... } // from try @ 0043cc7c with catch @ 0043cc4c
  if ((plVar5 != &_default_vertex_data_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
                    // try { // try from 0043cc68 to 0053cc7b has its CatchHandler @ 0043cca0
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
                    // catch() { ... } // from try @ 0043cc68 with catch @ 0043cca0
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
                    // try { // try from 0043cc7c to 0053cca3 has its CatchHandler @ 0043cc4c
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::UnpackedMesh::~UnpackedMesh()

void __thiscall Caver::Proto::UnpackedMesh::~UnpackedMesh(UnpackedMesh *this)

{
  ~UnpackedMesh(this);
  operator_delete(this);
  return;
}



// Caver::Proto::UnpackedMesh::SetCachedSize(int) const

void __thiscall Caver::Proto::UnpackedMesh::SetCachedSize(UnpackedMesh *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::UnpackedMesh::default_instance()



// Caver::Proto::UnpackedMesh::default_instance()
// source: libswordigo_v1.4.12.so.c:298230-298237 (impl)
// address: 0x00272f35
long Caver::Proto::UnpackedMesh::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::UnpackedMesh::Clear()
// source: libswordigo_v1.4.12.so.c:298270-298284 (impl)
// address: 0x00272fbd
void __thiscall Caver::Proto::UnpackedMesh::Clear(UnpackedMesh *this)

{
  long *plVar1;
  
  if ((((byte)this[0x78] >> 3 & 1) != 0) &&
     (plVar1 = *(long **)(this + 0x70), plVar1 != &_default_vertex_data_)) {
    FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  return;
}


// Caver::Proto::UnpackedMesh::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:298290-298628 (impl)
// address: 0x00272ff5
void __thiscall
Caver::Proto::UnpackedMesh::MergePartialFromCodedStream
          (UnpackedMesh *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long lVar9;
  bool bVar10;
  uint uVar11;
  void *pvVar12;
  undefined8 uVar13;
  ulong uVar14;
  string *psVar15;
  char *pcVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  UnpackedMesh *pUVar20;
  int iVar21;
  uint local_6c;
  long local_68;
  
                    // catch() { ... } // from try @ 0043cd9c with catch @ 0043ce2c
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
                    // catch() { ... } // from try @ 0043cd84 with catch @ 0043ce9c
LAB_0043cea0:
  do {
                    // try { // try from 0043cea0 to 0053cedf has its CatchHandler @ 0043cea0
                    // catch() { ... } // from try @ 0043cea0 with catch @ 0043cea0
                    // catch() { ... } // from try @ 0043cee4 with catch @ 0043cea0
                    // catch() { ... } // from try @ 0043cfd4 with catch @ 0043cea0
                    // catch() { ... } // from try @ 0043d05c with catch @ 0043cea0
                    // catch() { ... } // from try @ 0043d178 with catch @ 0043cea0
                    // catch() { ... } // from try @ 0043d1ac with catch @ 0043cea0
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar11 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar14 = (ulong)uVar11;
      *(uint *)(param_1 + 0x20) = uVar11;
      if (uVar11 != 0) goto LAB_0043cee0;
LAB_0043d3e0:
      uVar13 = 1;
      goto LAB_0043d3e4;
    }
    uVar14 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_0043d3e0;
LAB_0043cee0:
                    // try { // try from 0043cee0 to 0053cee3 has its CatchHandler @ 0043d1b8
                    // try { // try from 0043cee4 to 0053cf6f has its CatchHandler @ 0043cea0
    uVar11 = (uint)uVar14;
    switch((int)(uVar14 >> 3)) {
    case 1:
      if ((uVar11 & 7) == 2) {
                    // try { // try from 0043cf84 to 0053cf97 has its CatchHandler @ 0043d204
        bVar10 = google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<>
                           (param_1,(RepeatedField *)(this + 0x10));
        if (!bVar10) goto LAB_0043d3d8;
        while (pcVar16 = *(char **)(param_1 + 8), pcVar16 < *(char **)(param_1 + 0x10)) {
          if (*pcVar16 != '\r') {
            if (*pcVar16 == '\x15') goto LAB_0043d0ec;
            break;
          }
          *(char **)(param_1 + 8) = pcVar16 + 1;
LAB_0043cfa8:
          uVar14 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                             (param_1,&local_6c);
          uVar11 = local_6c;
          if ((uVar14 & 1) == 0) goto LAB_0043d3d8;
          iVar21 = *(int *)(this + 0x18);
          if (iVar21 == *(int *)(this + 0x1c)) {
            uVar4 = iVar21 * 2;
                    // try { // try from 0043cfd0 to 0053cfd3 has its CatchHandler @ 0043d204
                    // try { // try from 0043cfd4 to 0053cff7 has its CatchHandler @ 0043cea0
            if ((int)uVar4 < iVar21 + 1) {
              uVar4 = iVar21 + 1;
            }
            pUVar20 = *(UnpackedMesh **)(this + 0x10);
            auVar6._8_8_ = 0;
            auVar6._0_8_ = (long)(int)uVar4;
            *(uint *)(this + 0x1c) = uVar4;
            uVar14 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
            if (SUB168(auVar6 * ZEXT816(4),8) != 0) {
              uVar14 = 0xffffffffffffffff;
            }
                    // try { // try from 0043cff8 to 0053d00b has its CatchHandler @ 0043d17c
            pvVar12 = operator_new__(uVar14);
            *(void **)(this + 0x10) = pvVar12;
            memcpy(pvVar12,pUVar20,(long)iVar21 << 2);
                    // try { // try from 0043d00c to 0053d01f has its CatchHandler @ 0043d1cc
            if ((pUVar20 != this + 0x20) && (pUVar20 != (UnpackedMesh *)0x0)) {
              operator_delete__(pUVar20);
              iVar21 = *(int *)(this + 0x18);
            }
          }
                    // try { // try from 0043d028 to 0053d037 has its CatchHandler @ 0043d14c
          lVar18 = *(long *)(this + 0x10);
          iVar19 = (int)((long)iVar21 + 1);
          *(int *)(this + 0x18) = iVar19;
          *(uint *)(lVar18 + (long)iVar21 * 4) = uVar11;
          pcVar16 = *(char **)(param_1 + 8);
          uVar11 = *(int *)(param_1 + 0x10) - (int)pcVar16;
          if (0 < (int)uVar11) {
                    // try { // try from 0043d058 to 0053d05b has its CatchHandler @ 0043d1cc
                    // try { // try from 0043d05c to 0053d16f has its CatchHandler @ 0043cea0
            uVar5 = *(int *)(this + 0x1c) - iVar19;
            uVar4 = uVar11 / 5;
            if ((int)uVar5 <= (int)(uVar11 / 5)) {
              uVar4 = uVar5;
            }
            if (0 < (int)uVar4) {
              lVar17 = 0;
              do {
                if (*pcVar16 != '\r') break;
                uVar2 = *(undefined4 *)(pcVar16 + 1);
                *(int *)(this + 0x18) = iVar21 + 2 + (int)lVar17;
                pcVar16 = pcVar16 + 5;
                *(undefined4 *)(lVar18 + ((long)iVar21 + 1) * 4 + lVar17 * 4) = uVar2;
                lVar17 = lVar17 + 1;
              } while ((int)lVar17 < (int)uVar4);
              if (0 < (int)lVar17) {
                google::protobuf::io::CodedInputStream::Skip(param_1,(int)lVar17 * 5);
              }
            }
          }
        }
        goto LAB_0043cea0;
      }
      if ((uVar11 & 7) == 5) goto LAB_0043cfa8;
      break;
    case 2:
      if ((uVar11 & 7) == 2) {
        bVar10 = google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<>
                           (param_1,(RepeatedField *)(this + 0x30));
                    // try { // try from 0043cfa0 to 0053cfaf has its CatchHandler @ 0043d180
        if (bVar10) goto LAB_0043d208;
        goto LAB_0043d3d8;
      }
      if ((uVar11 & 7) == 5) goto LAB_0043d0f4;
      break;
    case 3:
      if ((uVar11 & 7) == 2) {
                    // try { // try from 0043cf70 to 0053cf83 has its CatchHandler @ 0043d1b4
        bVar10 = google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<>
                           (param_1,(RepeatedField *)(this + 0x50));
        if (bVar10) goto LAB_0043d344;
        goto LAB_0043d3d8;
      }
      if ((uVar11 & 7) == 5) goto LAB_0043d234;
      break;
    case 4:
      if ((uVar11 & 7) != 2) break;
      goto LAB_0043d370;
    }
    if ((uVar11 & 7) == 4) goto LAB_0043d3e0;
    uVar14 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar11);
    if ((uVar14 & 1) == 0) {
LAB_0043d3d8:
      uVar13 = 0;
LAB_0043d3e4:
      if (*(long *)(lVar9 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar13);
      }
      return;
    }
  } while( true );
LAB_0043d0ec:
  do {
    *(char **)(param_1 + 8) = pcVar16 + 1;
LAB_0043d0f4:
    uVar14 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_6c);
    uVar11 = local_6c;
    if ((uVar14 & 1) == 0) goto LAB_0043d3d8;
    iVar21 = *(int *)(this + 0x38);
    if (iVar21 == *(int *)(this + 0x3c)) {
      uVar4 = iVar21 * 2;
      if ((int)uVar4 < iVar21 + 1) {
        uVar4 = iVar21 + 1;
      }
      pUVar20 = *(UnpackedMesh **)(this + 0x30);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = (long)(int)uVar4;
      *(uint *)(this + 0x3c) = uVar4;
      uVar14 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
      if (SUB168(auVar7 * ZEXT816(4),8) != 0) {
        uVar14 = 0xffffffffffffffff;
      }
      pvVar12 = operator_new__(uVar14);
                    // catch() { ... } // from try @ 0043d028 with catch @ 0043d14c
      *(void **)(this + 0x30) = pvVar12;
      memcpy(pvVar12,pUVar20,(long)iVar21 << 2);
      if ((pUVar20 != this + 0x40) && (pUVar20 != (UnpackedMesh *)0x0)) {
        operator_delete__(pUVar20);
                    // try { // try from 0043d170 to 0053d177 has its CatchHandler @ 0043d1b0
        iVar21 = *(int *)(this + 0x38);
      }
    }
    lVar18 = *(long *)(this + 0x30);
                    // try { // try from 0043d178 to 0053d1a3 has its CatchHandler @ 0043cea0
                    // catch() { ... } // from try @ 0043cff8 with catch @ 0043d17c
                    // catch() { ... } // from try @ 0043cfa0 with catch @ 0043d180
    iVar19 = (int)((long)iVar21 + 1);
    *(int *)(this + 0x38) = iVar19;
    *(uint *)(lVar18 + (long)iVar21 * 4) = uVar11;
    pcVar16 = *(char **)(param_1 + 8);
    uVar11 = *(int *)(param_1 + 0x10) - (int)pcVar16;
    if (0 < (int)uVar11) {
                    // try { // try from 0043d1a4 to 0053d1ab has its CatchHandler @ 0043d1b0
      uVar5 = *(int *)(this + 0x3c) - iVar19;
                    // try { // try from 0043d1ac to 0053d26f has its CatchHandler @ 0043cea0
                    // catch() { ... } // from try @ 0043d170 with catch @ 0043d1b0
                    // catch() { ... } // from try @ 0043d1a4 with catch @ 0043d1b0
      uVar4 = uVar11 / 5;
      if ((int)uVar5 <= (int)(uVar11 / 5)) {
        uVar4 = uVar5;
      }
                    // catch() { ... } // from try @ 0043cf70 with catch @ 0043d1b4
                    // catch() { ... } // from try @ 0043cee0 with catch @ 0043d1b8
      if (0 < (int)uVar4) {
        lVar17 = 0;
        do {
                    // catch() { ... } // from try @ 0043d00c with catch @ 0043d1cc
                    // catch() { ... } // from try @ 0043d058 with catch @ 0043d1cc
          if (*pcVar16 != '\x15') break;
          uVar2 = *(undefined4 *)(pcVar16 + 1);
          *(int *)(this + 0x38) = iVar21 + 2 + (int)lVar17;
          pcVar16 = pcVar16 + 5;
          *(undefined4 *)(lVar18 + ((long)iVar21 + 1) * 4 + lVar17 * 4) = uVar2;
          lVar17 = lVar17 + 1;
        } while ((int)lVar17 < (int)uVar4);
        if (0 < (int)lVar17) {
                    // catch() { ... } // from try @ 0043cf84 with catch @ 0043d204
                    // catch() { ... } // from try @ 0043cfd0 with catch @ 0043d204
          google::protobuf::io::CodedInputStream::Skip(param_1,(int)lVar17 * 5);
        }
      }
    }
LAB_0043d208:
    pcVar16 = *(char **)(param_1 + 8);
    if (*(char **)(param_1 + 0x10) <= pcVar16) goto LAB_0043cea0;
  } while (*pcVar16 == '\x15');
  if (*pcVar16 == '\x1d') {
    do {
      *(char **)(param_1 + 8) = pcVar16 + 1;
LAB_0043d234:
      uVar14 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_6c)
      ;
      uVar11 = local_6c;
      if ((uVar14 & 1) == 0) goto LAB_0043d3d8;
      iVar21 = *(int *)(this + 0x58);
      if (iVar21 == *(int *)(this + 0x5c)) {
        uVar4 = iVar21 * 2;
        if ((int)uVar4 < iVar21 + 1) {
          uVar4 = iVar21 + 1;
        }
        pUVar20 = *(UnpackedMesh **)(this + 0x50);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = (long)(int)uVar4;
        *(uint *)(this + 0x5c) = uVar4;
        uVar14 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
        if (SUB168(auVar8 * ZEXT816(4),8) != 0) {
          uVar14 = 0xffffffffffffffff;
        }
        pvVar12 = operator_new__(uVar14);
        *(void **)(this + 0x50) = pvVar12;
        memcpy(pvVar12,pUVar20,(long)iVar21 << 2);
        if ((pUVar20 != this + 0x60) && (pUVar20 != (UnpackedMesh *)0x0)) {
          operator_delete__(pUVar20);
          iVar21 = *(int *)(this + 0x58);
        }
      }
      lVar18 = *(long *)(this + 0x50);
      iVar19 = (int)((long)iVar21 + 1);
      *(int *)(this + 0x58) = iVar19;
      *(uint *)(lVar18 + (long)iVar21 * 4) = uVar11;
      pcVar16 = *(char **)(param_1 + 8);
      uVar11 = *(int *)(param_1 + 0x10) - (int)pcVar16;
      if (0 < (int)uVar11) {
        uVar5 = *(int *)(this + 0x5c) - iVar19;
        uVar4 = uVar11 / 5;
        if ((int)uVar5 <= (int)(uVar11 / 5)) {
          uVar4 = uVar5;
        }
        if (0 < (int)uVar4) {
          lVar17 = 0;
          do {
            if (*pcVar16 != '\x1d') break;
            uVar2 = *(undefined4 *)(pcVar16 + 1);
            *(int *)(this + 0x58) = iVar21 + 2 + (int)lVar17;
            pcVar16 = pcVar16 + 5;
            *(undefined4 *)(lVar18 + ((long)iVar21 + 1) * 4 + lVar17 * 4) = uVar2;
            lVar17 = lVar17 + 1;
          } while ((int)lVar17 < (int)uVar4);
          if (0 < (int)lVar17) {
            google::protobuf::io::CodedInputStream::Skip(param_1,(int)lVar17 * 5);
          }
        }
      }
LAB_0043d344:
      pcVar16 = *(char **)(param_1 + 8);
      if (*(char **)(param_1 + 0x10) <= pcVar16) goto LAB_0043cea0;
    } while (*pcVar16 == '\x1d');
    if (*pcVar16 == '\"') {
      *(char **)(param_1 + 8) = pcVar16 + 1;
LAB_0043d370:
      psVar15 = *(string **)(this + 0x70);
      *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 8;
      if (psVar15 == (string *)&_default_vertex_data_) {
        psVar15 = operator_new(8);
        *(undefined1 **)psVar15 = &DAT_007fd2f8;
        *(string **)(this + 0x70) = psVar15;
      }
      uVar14 = google::protobuf::internal::WireFormatLite::ReadBytes(param_1,psVar15);
      if ((uVar14 & 1) == 0) goto LAB_0043d3d8;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar13 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
        goto LAB_0043d3e4;
      }
    }
  }
  goto LAB_0043cea0;
}



// Caver::Proto::UnpackedMesh::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::UnpackedMesh::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:298629-298712 (impl)
// const

void __thiscall
Caver::Proto::UnpackedMesh::SerializeWithCachedSizes(UnpackedMesh *this,CodedOutputStream *param_1)

{
  long lVar1;
  
  if (0 < *(int *)(this + 0x18)) {
    lVar1 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteFloat
                (1,*(float *)(*(long *)(this + 0x10) + lVar1 * 4),param_1);
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x18));
  }
  if (0 < *(int *)(this + 0x38)) {
    lVar1 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteFloat
                (2,*(float *)(*(long *)(this + 0x30) + lVar1 * 4),param_1);
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x38));
  }
  if (0 < *(int *)(this + 0x58)) {
    lVar1 = 0;
    do {
                    // try { // try from 0043d4bc to 0053d50b has its CatchHandler @ 0043d4bc
                    // catch() { ... } // from try @ 0043d4bc with catch @ 0043d4bc
                    // catch() { ... } // from try @ 0043d510 with catch @ 0043d4bc
      google::protobuf::internal::WireFormatLite::WriteFloat
                (3,*(float *)(*(long *)(this + 0x50) + lVar1 * 4),param_1);
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x58));
  }
  if (((byte)this[0x78] >> 3 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteBytes(4,*(string **)(this + 0x70),param_1);
  return;
}



// Caver::Proto::UnpackedMesh::ByteSize() const

void __thiscall Caver::Proto::UnpackedMesh::ByteSize(UnpackedMesh *this)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  
                    // try { // try from 0043d50c to 0053d50f has its CatchHandler @ 0043d554
                    // try { // try from 0043d510 to 0053d567 has its CatchHandler @ 0043d4bc
  if (((byte)this[0x78] >> 3 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    plVar3 = *(long **)(this + 0x70);
    uVar2 = (uint)*(undefined8 *)(*plVar3 + -0x18);
    if (uVar2 < 0x80) {
      iVar1 = 1;
    }
    else {
      iVar1 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar2);
      uVar2 = (uint)*(undefined8 *)(*plVar3 + -0x18);
    }
                    // catch() { ... } // from try @ 0043d50c with catch @ 0043d554
    iVar1 = iVar1 + uVar2 + 1;
  }
                    // try { // try from 0043d568 to 0053d5b7 has its CatchHandler @ 0043d568
                    // catch() { ... } // from try @ 0043d568 with catch @ 0043d568
                    // catch() { ... } // from try @ 0043d604 with catch @ 0043d568
                    // catch() { ... } // from try @ 0043d698 with catch @ 0043d568
  *(int *)(this + 8) =
       (*(int *)(this + 0x38) + *(int *)(this + 0x18) + *(int *)(this + 0x58)) * 5 + iVar1;
  return;
}



// Caver::Proto::UnpackedMesh::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



// Caver::Proto::UnpackedMesh::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:298713-298720 (impl)
// address: 0x0027340f
void Caver::Proto::UnpackedMesh::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  UnpackedMesh *in_x1;
  
  MergeFrom((UnpackedMesh *)param_1,in_x1);
  return;
}


// Caver::Proto::UnpackedMesh::CopyFrom(Caver::Proto::UnpackedMesh const&)
// source: libswordigo_v1.4.12.so.c:298726-298752 (impl)
// address: 0x00273413
void __thiscall Caver::Proto::UnpackedMesh::CopyFrom(UnpackedMesh *this,UnpackedMesh *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // try { // try from 0043d5b8 to 0053d5cb has its CatchHandler @ 0043d720
    MergeFrom(this,param_1);
    return;
  }
                    // try { // try from 0043d5cc to 0053d603 has its CatchHandler @ 0043d76c
  return;
}



// Caver::Proto::UnpackedMesh::IsInitialized() const

undefined8 Caver::Proto::UnpackedMesh::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::UnpackedMesh::Swap(Caver::Proto::UnpackedMesh*)



// Caver::Proto::UnpackedMesh::Swap(Caver::Proto::UnpackedMesh*)
// source: libswordigo_v1.4.12.so.c:298753-299888 (impl)
// address: 0x00273439
void __thiscall Caver::Proto::UnpackedMesh::Swap(UnpackedMesh *this,UnpackedMesh *param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  UnpackedMesh *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  if (param_1 != this) {
    uVar8 = *(undefined8 *)(this + 0x28);
    uVar6 = *(undefined8 *)(this + 0x20);
                    // try { // try from 0043d604 to 0053d64b has its CatchHandler @ 0043d568
    pUVar4 = *(UnpackedMesh **)(this + 0x10);
    uVar5 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    uVar7 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(this + 0x20) = uVar7;
    *(UnpackedMesh **)(param_1 + 0x10) = pUVar4;
    *(undefined8 *)(param_1 + 0x18) = uVar5;
    *(undefined8 *)(param_1 + 0x28) = uVar8;
    *(undefined8 *)(param_1 + 0x20) = uVar6;
    if (*(UnpackedMesh **)(this + 0x10) == param_1 + 0x20) {
      *(UnpackedMesh **)(this + 0x10) = this + 0x20;
      pUVar4 = *(UnpackedMesh **)(param_1 + 0x10);
    }
    if (pUVar4 == this + 0x20) {
      *(UnpackedMesh **)(param_1 + 0x10) = param_1 + 0x20;
    }
                    // try { // try from 0043d64c to 0053d65f has its CatchHandler @ 0043d71c
    uVar8 = *(undefined8 *)(this + 0x48);
    uVar6 = *(undefined8 *)(this + 0x40);
    pUVar4 = *(UnpackedMesh **)(this + 0x30);
    uVar5 = *(undefined8 *)(this + 0x38);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
                    // try { // try from 0043d660 to 0053d697 has its CatchHandler @ 0043d72c
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
    uVar7 = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(this + 0x40) = uVar7;
    *(UnpackedMesh **)(param_1 + 0x30) = pUVar4;
    *(undefined8 *)(param_1 + 0x38) = uVar5;
    *(undefined8 *)(param_1 + 0x48) = uVar8;
    *(undefined8 *)(param_1 + 0x40) = uVar6;
    if (*(UnpackedMesh **)(this + 0x30) == param_1 + 0x40) {
      *(UnpackedMesh **)(this + 0x30) = this + 0x40;
      pUVar4 = *(UnpackedMesh **)(param_1 + 0x30);
    }
    if (pUVar4 == this + 0x40) {
      *(UnpackedMesh **)(param_1 + 0x30) = param_1 + 0x40;
    }
                    // try { // try from 0043d698 to 0053d7df has its CatchHandler @ 0043d568
    uVar8 = *(undefined8 *)(this + 0x68);
    uVar6 = *(undefined8 *)(this + 0x60);
    pUVar4 = *(UnpackedMesh **)(this + 0x50);
    uVar5 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    uVar7 = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(this + 0x60) = uVar7;
    *(UnpackedMesh **)(param_1 + 0x50) = pUVar4;
    *(undefined8 *)(param_1 + 0x58) = uVar5;
    *(undefined8 *)(param_1 + 0x68) = uVar8;
    *(undefined8 *)(param_1 + 0x60) = uVar6;
    if (*(UnpackedMesh **)(this + 0x50) == param_1 + 0x60) {
      *(UnpackedMesh **)(this + 0x50) = this + 0x60;
      pUVar4 = *(UnpackedMesh **)(param_1 + 0x50);
    }
                    // catch() { ... } // from try @ 0043d5cc with catch @ 0043d76c
    if (pUVar4 == this + 0x60) {
      *(UnpackedMesh **)(param_1 + 0x50) = param_1 + 0x60;
    }
    uVar5 = *(undefined8 *)(this + 0x70);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = uVar5;
    uVar1 = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x78) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
                    // catch() { ... } // from try @ 0043d64c with catch @ 0043d71c
                    // catch() { ... } // from try @ 0043d5b8 with catch @ 0043d720
  if (*(long *)(lVar2 + 0x28) == lVar3) {
                    // catch() { ... } // from try @ 0043d660 with catch @ 0043d72c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::UnpackedMesh::GetTypeName() const

void __thiscall Caver::Proto::UnpackedMesh::GetTypeName(UnpackedMesh *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::Component::GetCachedSize() const

undefined4 __thiscall Caver::Proto::Component::GetCachedSize(Component *this)

{
  return *(undefined4 *)(this + 0x38);
}



// Caver::Proto::ObjectTemplate::GetCachedSize() const

undefined4 __thiscall Caver::Proto::ObjectTemplate::GetCachedSize(ObjectTemplate *this)

{
                    // try { // try from 0043d7e0 to 0053d833 has its CatchHandler @ 0043d7e0
                    // catch() { ... } // from try @ 0043d7e0 with catch @ 0043d7e0
                    // catch() { ... } // from try @ 0043d894 with catch @ 0043d7e0
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ObjectLibrary::GetCachedSize() const

undefined4 __thiscall Caver::Proto::ObjectLibrary::GetCachedSize(ObjectLibrary *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SceneObject::GetCachedSize() const

undefined4 __thiscall Caver::Proto::SceneObject::GetCachedSize(SceneObject *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SceneObjectGroup::GetCachedSize() const

undefined4 __thiscall Caver::Proto::SceneObjectGroup::GetCachedSize(SceneObjectGroup *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::Scene::GetCachedSize() const

undefined4 __thiscall Caver::Proto::Scene::GetCachedSize(Scene *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SpriteComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::SpriteComponent::GetCachedSize(SpriteComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ModelComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::ModelComponent::GetCachedSize(ModelComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::KeyframeAnimationComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::KeyframeAnimationComponent::GetCachedSize(KeyframeAnimationComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::BlendAnimationComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::BlendAnimationComponent::GetCachedSize(BlendAnimationComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ModelTransformControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::ModelTransformControllerComponent::GetCachedSize
          (ModelTransformControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::GroundPolygonComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::GroundPolygonComponent::GetCachedSize(GroundPolygonComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::GroundMeshComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::GroundMeshComponent::GetCachedSize(GroundMeshComponent *this)

{
                    // try { // try from 0043d834 to 0053d853 has its CatchHandler @ 0043d924
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::GroundMeshGeneratorComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::GroundMeshGeneratorComponent::GetCachedSize(GroundMeshGeneratorComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::TextureMappingComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::TextureMappingComponent::GetCachedSize(TextureMappingComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::WaterMeshComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::WaterMeshComponent::GetCachedSize(WaterMeshComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ShapeComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::ShapeComponent::GetCachedSize(ShapeComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::CollisionShapeComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::CollisionShapeComponent::GetCachedSize(CollisionShapeComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::DamageComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::DamageComponent::GetCachedSize(DamageComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::HealthComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::HealthComponent::GetCachedSize(HealthComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::BoneControlledCollisionShapeComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::BoneControlledCollisionShapeComponent::GetCachedSize
          (BoneControlledCollisionShapeComponent *this)

{
                    // try { // try from 0043d874 to 0053d893 has its CatchHandler @ 0043d920
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ObjectLinkControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::ObjectLinkControllerComponent::GetCachedSize(ObjectLinkControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::LightComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::LightComponent::GetCachedSize(LightComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ShadowComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::ShadowComponent::GetCachedSize(ShadowComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SoundEffectComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::SoundEffectComponent::GetCachedSize(SoundEffectComponent *this)

{
                    // try { // try from 0043d894 to 0053d98f has its CatchHandler @ 0043d7e0
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::AnimationControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::AnimationControllerComponent::GetCachedSize(AnimationControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::CharAnimControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::CharAnimControllerComponent::GetCachedSize(CharAnimControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::CharControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::CharControllerComponent::GetCachedSize(CharControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::EntityComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::EntityComponent::GetCachedSize(EntityComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::BushControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::BushControllerComponent::GetCachedSize(BushControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ElevatorControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::ElevatorControllerComponent::GetCachedSize(ElevatorControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::PressureTriggerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::PressureTriggerComponent::GetCachedSize(PressureTriggerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::DoorControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::DoorControllerComponent::GetCachedSize(DoorControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ProgramComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::ProgramComponent::GetCachedSize(ProgramComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::MonsterEntityComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::MonsterEntityComponent::GetCachedSize(MonsterEntityComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::PhysicsObjectComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::PhysicsObjectComponent::GetCachedSize(PhysicsObjectComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::BreakableObjectComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::BreakableObjectComponent::GetCachedSize(BreakableObjectComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::EntityControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::EntityControllerComponent::GetCachedSize(EntityControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::EntityActionComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::EntityActionComponent::GetCachedSize(EntityActionComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::PhysicsPlatformComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::PhysicsPlatformComponent::GetCachedSize(PhysicsPlatformComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::EntityInfoComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::EntityInfoComponent::GetCachedSize(EntityInfoComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::HeroEntityComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::HeroEntityComponent::GetCachedSize(HeroEntityComponent *this)

{
                    // catch() { ... } // from try @ 0043d874 with catch @ 0043d920
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::BackgroundComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::BackgroundComponent::GetCachedSize(BackgroundComponent *this)

{
                    // catch() { ... } // from try @ 0043d834 with catch @ 0043d924
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::PropertiesComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::PropertiesComponent::GetCachedSize(PropertiesComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ParticleEmitter::GetCachedSize() const

undefined4 __thiscall Caver::Proto::ParticleEmitter::GetCachedSize(ParticleEmitter *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ParticleEmitterComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::ParticleEmitterComponent::GetCachedSize(ParticleEmitterComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ParticleComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::ParticleComponent::GetCachedSize(ParticleComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::FireEmitterComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::FireEmitterComponent::GetCachedSize(FireEmitterComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SimpleGlowComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::SimpleGlowComponent::GetCachedSize(SimpleGlowComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ParticleObjectComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::ParticleObjectComponent::GetCachedSize(ParticleObjectComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::OrbitControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::OrbitControllerComponent::GetCachedSize(OrbitControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ParticleFieldComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::ParticleFieldComponent::GetCachedSize(ParticleFieldComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::MonsterControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::MonsterControllerComponent::GetCachedSize(MonsterControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::WalkingMonsterControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::WalkingMonsterControllerComponent::GetCachedSize
          (WalkingMonsterControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ChargingMonsterControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::ChargingMonsterControllerComponent::GetCachedSize
          (ChargingMonsterControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SnappingMonsterControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::SnappingMonsterControllerComponent::GetCachedSize
          (SnappingMonsterControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::AttackComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::AttackComponent::GetCachedSize(AttackComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::LeapingMonsterControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::LeapingMonsterControllerComponent::GetCachedSize
          (LeapingMonsterControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SkellyMonsterControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::SkellyMonsterControllerComponent::GetCachedSize
          (SkellyMonsterControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::StaticMonsterControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::StaticMonsterControllerComponent::GetCachedSize
          (StaticMonsterControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ShootingMonsterControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::ShootingMonsterControllerComponent::GetCachedSize
          (ShootingMonsterControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::BatMonsterControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::BatMonsterControllerComponent::GetCachedSize(BatMonsterControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::BouncingMonsterControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::BouncingMonsterControllerComponent::GetCachedSize
          (BouncingMonsterControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::MonsterDeathControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::MonsterDeathControllerComponent::GetCachedSize(MonsterDeathControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::GenericMonsterControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::GenericMonsterControllerComponent::GetCachedSize
          (GenericMonsterControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SwingableWeaponComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::SwingableWeaponComponent::GetCachedSize(SwingableWeaponComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SwingableWeaponControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::SwingableWeaponControllerComponent::GetCachedSize
          (SwingableWeaponControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SwingComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::SwingComponent::GetCachedSize(SwingComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::WeaponGlowComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::WeaponGlowComponent::GetCachedSize(WeaponGlowComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::WeaponTrailComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::WeaponTrailComponent::GetCachedSize(WeaponTrailComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::PortalComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::PortalComponent::GetCachedSize(PortalComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SpawnPointComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::SpawnPointComponent::GetCachedSize(SpawnPointComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::CollectableItemComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::CollectableItemComponent::GetCachedSize(CollectableItemComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::TouchableComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::TouchableComponent::GetCachedSize(TouchableComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ItemDropComponent_ItemDropEntry::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::ItemDropComponent_ItemDropEntry::GetCachedSize(ItemDropComponent_ItemDropEntry *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ItemDropComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::ItemDropComponent::GetCachedSize(ItemDropComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::OverlayTextComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::OverlayTextComponent::GetCachedSize(OverlayTextComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::PortalEffectComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::PortalEffectComponent::GetCachedSize(PortalEffectComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::MagicBoltComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::MagicBoltComponent::GetCachedSize(MagicBoltComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::MagicExplosionComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::MagicExplosionComponent::GetCachedSize(MagicExplosionComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SkillComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::SkillComponent::GetCachedSize(SkillComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::MagicSpellCastComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::MagicSpellCastComponent::GetCachedSize(MagicSpellCastComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::FireBreathComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::FireBreathComponent::GetCachedSize(FireBreathComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::ProjectileControllerComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::ProjectileControllerComponent::GetCachedSize(ProjectileControllerComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::MagicBombComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::MagicBombComponent::GetCachedSize(MagicBombComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::MagicHookshotComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::MagicHookshotComponent::GetCachedSize(MagicHookshotComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::SpellComponent::GetCachedSize() const

undefined4 __thiscall Caver::Proto::SpellComponent::GetCachedSize(SpellComponent *this)

{
                    // catch() { ... } // from try @ 0043db00 with catch @ 0043da84
                    // catch() { ... } // from try @ 0043db1c with catch @ 0043da84
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::DimensionObjectComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::DimensionObjectComponent::GetCachedSize(DimensionObjectComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::DimensionSpellComponent::GetCachedSize() const

undefined4 __thiscall
Caver::Proto::DimensionSpellComponent::GetCachedSize(DimensionSpellComponent *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::MeshData::GetCachedSize() const

undefined4 __thiscall Caver::Proto::MeshData::GetCachedSize(MeshData *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::MeshMaterial::GetCachedSize() const

undefined4 __thiscall Caver::Proto::MeshMaterial::GetCachedSize(MeshMaterial *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::Mesh::GetCachedSize() const

undefined4 __thiscall Caver::Proto::Mesh::GetCachedSize(Mesh *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::PackedMesh::GetCachedSize() const

undefined4 __thiscall Caver::Proto::PackedMesh::GetCachedSize(PackedMesh *this)

{
  return *(undefined4 *)(this + 8);
}



// Caver::Proto::UnpackedMesh::GetCachedSize() const

undefined4 __thiscall Caver::Proto::UnpackedMesh::GetCachedSize(UnpackedMesh *this)

{
  return *(undefined4 *)(this + 8);
}



// google::protobuf::RepeatedPtrField<Caver::Proto::Component>::TypeHandler::Type*
// google::protobuf::internal::RepeatedPtrFieldBase::Add<google::protobuf::RepeatedPtrField<Caver::Proto::Component>::TypeHandler>()



