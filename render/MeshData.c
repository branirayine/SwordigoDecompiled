// Caver::Proto::MeshData::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:232139-232143 (impl)
// address: 0x0024ac65
void Caver::Proto::MeshData::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::MeshData::MeshData()
// source: libswordigo_v1.4.12.so.c:293596-293604 (impl)
// address: 0x0026fb6d
void __thiscall Caver::Proto::MeshData::MeshData(MeshData *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 8) = 0x100000000;
  *(undefined ***)this = &PTR__MeshData_007c9c48;
  return;
}


// Caver::Proto::MeshData::SharedCtor()
// source: libswordigo_v1.4.12.so.c:293610-293617 (impl)
// address: 0x0026fb8d
void __thiscall Caver::Proto::MeshData::SharedCtor(MeshData *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 8) = 0x100000000;
  return;
}


// Caver::Proto::MeshData::MeshData(Caver::Proto::MeshData const&)
// source: libswordigo_v1.4.12.so.c:293623-293632 (impl)
// address: 0x0026fba1
void __thiscall Caver::Proto::MeshData::MeshData(MeshData *this,MeshData *param_1)

{
  *(undefined8 *)(this + 8) = 0x100000000;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__MeshData_007c9c48;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::MeshData::MergeFrom(Caver::Proto::MeshData const&)
// source: libswordigo_v1.4.12.so.c:293638-293696 (impl)
// address: 0x0026fbe1
void __thiscall Caver::Proto::MeshData::MergeFrom(MeshData *this,MeshData *param_1)

{
  undefined4 uVar1;
  MeshData MVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x66b7);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  MVar2 = param_1[0x1c];
  uVar5 = (uint)(byte)MVar2;
  if (MVar2 == (MeshData)0x0) goto LAB_00437b98;
  if (((byte)MVar2 & 1) == 0) {
    if (((byte)MVar2 >> 1 & 1) != 0) {
LAB_00437bd8:
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_00437bd8;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
    *(undefined4 *)(this + 0x14) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
  }
  if ((uVar5 >> 3 & 1) != 0) {
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
  }
LAB_00437b98:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::MeshData::SharedDtor()
// source: libswordigo_v1.4.12.so.c:293714-293718 (impl)
// address: 0x0026fcb5
void Caver::Proto::MeshData::SharedDtor(void)

{
  return;
}


// Caver::Proto::MeshData::default_instance()
// source: libswordigo_v1.4.12.so.c:293748-293755 (impl)
// address: 0x0026fcf1
long Caver::Proto::MeshData::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MeshData::Clear()
// source: libswordigo_v1.4.12.so.c:293778-293787 (impl)
// address: 0x0026fd45
void __thiscall Caver::Proto::MeshData::Clear(MeshData *this)

{
  if (this[0x1c] != (MeshData)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 1;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::MeshData::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:293793-293965 (impl)
// address: 0x0026fd5d
void __thiscall
Caver::Proto::MeshData::MergePartialFromCodedStream(MeshData *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_00437d4c:
  pbVar8 = *(byte **)(param_1 + 8);
  if ((pbVar8 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar8, -1 < (char)bVar1)) {
    uVar5 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
    if (bVar1 == 0) goto LAB_00437fbc;
LAB_00437d8c:
    switch((int)(uVar5 >> 3)) {
    case 1:
      if ((uVar5 & 7) != 0) break;
      pbVar8 = *(byte **)(param_1 + 8);
      if ((*(byte **)(param_1 + 0x10) <= pbVar8) || ((char)*pbVar8 < '\0')) {
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar5 & 1) != 0) goto LAB_00437e98;
        goto LAB_00437fc4;
      }
                    // catch() { ... } // from try @ 0043793c with catch @ 00437dc4
      local_3c = (uint)*pbVar8;
      *(byte **)(param_1 + 8) = pbVar8 + 1;
LAB_00437e98:
      if (local_3c - 1 < 7) {
        *(uint *)(this + 0xc) = local_3c;
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      }
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar6 = *(byte **)(param_1 + 0x10);
                    // catch() { ... } // from try @ 00437790 with catch @ 00437eb8
                    // catch() { ... } // from try @ 00437868 with catch @ 00437eb8
      if ((pbVar8 < pbVar6) && (*pbVar8 == 0x10)) {
        pbVar8 = pbVar8 + 1;
        *(byte **)(param_1 + 8) = pbVar8;
        if (pbVar8 < pbVar6) goto LAB_00437e4c;
        goto LAB_00437edc;
      }
      goto LAB_00437d4c;
    case 2:
      if ((uVar5 & 7) != 0) break;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar6 = *(byte **)(param_1 + 0x10);
      if (pbVar8 < pbVar6) {
LAB_00437e4c:
        if ((char)*pbVar8 < '\0') goto LAB_00437edc;
                    // catch() { ... } // from try @ 004378ec with catch @ 00437e58
        pbVar7 = pbVar8 + 1;
                    // catch() { ... } // from try @ 0043783c with catch @ 00437e5c
                    // catch() { ... } // from try @ 004378bc with catch @ 00437e5c
        local_3c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar7;
      }
      else {
LAB_00437edc:
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar5 & 1) == 0) goto LAB_00437fc4;
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
                    // catch() { ... } // from try @ 00437810 with catch @ 00437f14
      if ((pbVar7 < pbVar6) && (*pbVar7 == 0x18)) {
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 8) = pbVar7;
        if (pbVar7 < pbVar6) {
LAB_00437dec:
          if ((char)*pbVar7 < '\0') goto LAB_00437f28;
          pbVar8 = pbVar7 + 1;
          local_3c = (uint)*pbVar7;
          *(byte **)(param_1 + 8) = pbVar8;
        }
        else {
LAB_00437f28:
          uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar5 & 1) == 0) goto LAB_00437fc4;
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar6 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x14) = local_3c;
                    // catch() { ... } // from try @ 00437764 with catch @ 00437f4c
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
        if ((pbVar8 < pbVar6) && (*pbVar8 == 0x20)) {
          pbVar8 = pbVar8 + 1;
          *(byte **)(param_1 + 8) = pbVar8;
          if (pbVar8 < pbVar6) {
LAB_00437e1c:
                    // catch() { ... } // from try @ 00437910 with catch @ 00437e20
            if ((char)*pbVar8 < '\0') goto LAB_00437f74;
            pbVar7 = pbVar8 + 1;
            local_3c = (uint)*pbVar8;
            *(byte **)(param_1 + 8) = pbVar7;
          }
          else {
LAB_00437f74:
            uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
            if ((uVar5 & 1) == 0) goto LAB_00437fc4;
                    // catch() { ... } // from try @ 004377ec with catch @ 00437f84
                    // catch() { ... } // from try @ 00437740 with catch @ 00437f88
            pbVar7 = *(byte **)(param_1 + 8);
            pbVar6 = *(byte **)(param_1 + 0x10);
          }
                    // catch() { ... } // from try @ 004376e4 with catch @ 00437f8c
                    // catch() { ... } // from try @ 004377bc with catch @ 00437f8c
          *(uint *)(this + 0x18) = local_3c;
          *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
          if ((pbVar7 == pbVar6) && (*(int *)(param_1 + 0x2c) != 0)) {
            uVar4 = 1;
            *(undefined4 *)(param_1 + 0x20) = 0;
            param_1[0x24] = (CodedInputStream)0x1;
LAB_00437fc8:
            if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
              __stack_chk_fail(uVar4);
            }
                    // catch() { ... } // from try @ 00437638 with catch @ 00437fe8
                    // catch() { ... } // from try @ 00437710 with catch @ 00437fe8
            return;
          }
        }
      }
      goto LAB_00437d4c;
    case 3:
      if ((uVar5 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar6) goto LAB_00437dec;
        goto LAB_00437f28;
      }
      break;
    case 4:
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar6) goto LAB_00437e1c;
        goto LAB_00437f74;
      }
    }
    if (((uint)uVar5 & 7) != 4) {
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar5);
      if ((uVar5 & 1) == 0) {
LAB_00437fc4:
        uVar4 = 0;
        goto LAB_00437fc8;
      }
      goto LAB_00437d4c;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar5 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_00437d8c;
  }
LAB_00437fbc:
  uVar4 = 1;
  goto LAB_00437fc8;
}


// Caver::Proto::MeshData::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:294101-294107 (impl)
// address: 0x00270019
void __thiscall Caver::Proto::MeshData::CheckTypeAndMergeFrom(MeshData *this,MessageLite *param_1)

{
  MergeFrom(this,(MeshData *)param_1);
  return;
                    // catch() { ... } // from try @ 004374d4 with catch @ 004381ac
}


// Caver::Proto::MeshData::CopyFrom(Caver::Proto::MeshData const&)
// source: libswordigo_v1.4.12.so.c:294113-294125 (impl)
// address: 0x0027001d
void __thiscall Caver::Proto::MeshData::CopyFrom(MeshData *this,MeshData *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // catch() { ... } // from try @ 00437534 with catch @ 004381e4
                    // catch() { ... } // from try @ 004374b0 with catch @ 004381e8
                    // catch() { ... } // from try @ 00437438 with catch @ 004381ec
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::MeshData::Swap(Caver::Proto::MeshData*)
// source: libswordigo_v1.4.12.so.c:294141-294168 (impl)
// address: 0x00270043
void __thiscall Caver::Proto::MeshData::Swap(MeshData *this,MeshData *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
                    // catch() { ... } // from try @ 00437404 with catch @ 00438250
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


