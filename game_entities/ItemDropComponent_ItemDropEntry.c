// Caver::Proto::ItemDropComponent_ItemDropEntry::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231786-231790 (impl)
// address: 0x0024a97d
void Caver::Proto::ItemDropComponent_ItemDropEntry::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::ItemDropComponent_ItemDropEntry::ItemDropComponent_ItemDropEntry()
// source: libswordigo_v1.4.12.so.c:284688-284701 (impl)
// address: 0x0026a6a5
void __thiscall
Caver::Proto::ItemDropComponent_ItemDropEntry::ItemDropComponent_ItemDropEntry
          (ItemDropComponent_ItemDropEntry *this)

{
  *(undefined4 *)(this + 8) = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042f450 with catch @ 0042f52c
  *(undefined ***)this = &PTR__ItemDropComponent_ItemDropEntry_007c9540;
  *(undefined8 **)(this + 0x18) = &_default_item_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_template_name_;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::ItemDropComponent_ItemDropEntry::SharedCtor()
// source: libswordigo_v1.4.12.so.c:284707-284717 (impl)
// address: 0x0026a6e5
void __thiscall
Caver::Proto::ItemDropComponent_ItemDropEntry::SharedCtor(ItemDropComponent_ItemDropEntry *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 **)(this + 0x18) = &_default_item_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_template_name_;
  return;
}


// Caver::Proto::ItemDropComponent_ItemDropEntry::SharedDtor()
// source: libswordigo_v1.4.12.so.c:284858-284954 (impl)
// address: 0x0026a8c9
void __thiscall
Caver::Proto::ItemDropComponent_ItemDropEntry::SharedDtor(ItemDropComponent_ItemDropEntry *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
                    // try { // try from 0042f7e4 to 0052f84b has its CatchHandler @ 0042f584
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != &_default_template_name_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x18);
  if ((plVar5 != &_default_item_identifier_) && (plVar5 != (long *)0x0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042f75c with catch @ 0042f848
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



// Caver::Proto::ItemDropComponent_ItemDropEntry::~ItemDropComponent_ItemDropEntry()

void __thiscall
Caver::Proto::ItemDropComponent_ItemDropEntry::~ItemDropComponent_ItemDropEntry
          (ItemDropComponent_ItemDropEntry *this)

{
  *(undefined ***)this = &PTR__ItemDropComponent_ItemDropEntry_007c9540;
  SharedDtor(this);
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  operator_delete(this);
  return;
}



// Caver::Proto::ItemDropComponent_ItemDropEntry::SetCachedSize(int) const

void __thiscall
Caver::Proto::ItemDropComponent_ItemDropEntry::SetCachedSize
          (ItemDropComponent_ItemDropEntry *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::ItemDropComponent_ItemDropEntry::default_instance()



// Caver::Proto::ItemDropComponent_ItemDropEntry::default_instance()
// source: libswordigo_v1.4.12.so.c:284955-284962 (impl)
// address: 0x0026a95d
long Caver::Proto::ItemDropComponent_ItemDropEntry::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ItemDropComponent_ItemDropEntry::Clear()
// source: libswordigo_v1.4.12.so.c:284987-285012 (impl)
// address: 0x0026a9c5
void __thiscall
Caver::Proto::ItemDropComponent_ItemDropEntry::Clear(ItemDropComponent_ItemDropEntry *this)

{
  ItemDropComponent_ItemDropEntry IVar1;
  long *plVar2;
  uint uVar3;
  
  IVar1 = this[0x2c];
  uVar3 = (uint)(byte)IVar1;
  if (IVar1 != (ItemDropComponent_ItemDropEntry)0x0) {
    if ((((byte)IVar1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_template_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x2c);
    }
    if (((uVar3 >> 1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_item_identifier_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}


// Caver::Proto::ItemDropComponent_ItemDropEntry::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:285018-285197 (impl)
// address: 0x0026aa25
void __thiscall
Caver::Proto::ItemDropComponent_ItemDropEntry::MergePartialFromCodedStream
          (ItemDropComponent_ItemDropEntry *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  string *psVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint local_5c;
  long local_58;
  
                    // try { // try from 0042fa94 to 0052fac3 has its CatchHandler @ 0042fa94
                    // catch() { ... } // from try @ 0042fa94 with catch @ 0042fa94
                    // catch() { ... } // from try @ 0042fcbc with catch @ 0042fa94
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    // try { // try from 0042fac4 to 0052fad7 has its CatchHandler @ 004300a4
LAB_0042fae8:
  do {
                    // try { // try from 0042fae8 to 0052faf3 has its CatchHandler @ 00430038
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar2 = *pbVar9, (char)bVar2 < '\0')) {
                    // try { // try from 0042fb18 to 0052fb53 has its CatchHandler @ 0042ffd4
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_0042fb28;
LAB_0042fd78:
      uVar5 = 1;
      goto LAB_0042fd7c;
    }
    uVar6 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar2 == 0) goto LAB_0042fd78;
LAB_0042fb28:
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        psVar7 = *(string **)(this + 0x10);
        *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 1;
        if (psVar7 == (string *)&_default_template_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar7;
        }
                    // try { // try from 0042fb7c to 0052fb8f has its CatchHandler @ 0042ffd0
        uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar6 & 1) == 0) goto LAB_0042fd70;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x12')) {
                    // try { // try from 0042fba0 to 0052fbab has its CatchHandler @ 0042ff98
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0042fc28:
                    // try { // try from 0042fc28 to 0052fc3b has its CatchHandler @ 0042ff38
          psVar7 = *(string **)(this + 0x18);
          *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 2;
          if (psVar7 == (string *)&_default_item_identifier_) {
            psVar7 = operator_new(8);
                    // try { // try from 0042fc4c to 0052fc57 has its CatchHandler @ 0042ff00
            *(undefined1 **)psVar7 = &DAT_007fd2f8;
            *(string **)(this + 0x18) = psVar7;
          }
          uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
          if ((uVar6 & 1) == 0) goto LAB_0042fd70;
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x1d')) {
                    // try { // try from 0042fc80 to 0052fcbb has its CatchHandler @ 0042fea4
            *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_0042fc84:
            uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_5c);
            if ((uVar6 & 1) == 0) goto LAB_0042fd70;
            *(uint *)(this + 0x20) = local_5c;
            *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 4;
            pbVar10 = *(byte **)(param_1 + 8);
            pbVar8 = *(byte **)(param_1 + 0x10);
                    // try { // try from 0042fcbc to 005300a7 has its CatchHandler @ 0042fa94
            if ((pbVar10 < pbVar8) && (*pbVar10 == 0x20)) {
              pbVar10 = pbVar10 + 1;
              *(byte **)(param_1 + 8) = pbVar10;
              if (pbVar10 < pbVar8) {
LAB_0042fc00:
                if ((char)*pbVar10 < '\0') goto LAB_0042fcd0;
                pbVar9 = pbVar10 + 1;
                local_5c = (uint)*pbVar10;
                *(byte **)(param_1 + 8) = pbVar9;
              }
              else {
LAB_0042fcd0:
                uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_5c);
                if ((uVar6 & 1) == 0) goto LAB_0042fd70;
                pbVar9 = *(byte **)(param_1 + 8);
                pbVar8 = *(byte **)(param_1 + 0x10);
              }
              *(uint *)(this + 0x24) = local_5c;
              *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 8;
              if ((pbVar9 < pbVar8) && (*pbVar9 == 0x28)) {
                pbVar9 = pbVar9 + 1;
                *(byte **)(param_1 + 8) = pbVar9;
                if (pbVar9 < pbVar8) {
LAB_0042fbc0:
                  if ((char)*pbVar9 < '\0') goto LAB_0042fd1c;
                    // try { // try from 0042fbcc to 0052fc07 has its CatchHandler @ 0042ff3c
                  pbVar10 = pbVar9 + 1;
                  local_5c = (uint)*pbVar9;
                  *(byte **)(param_1 + 8) = pbVar10;
                }
                else {
LAB_0042fd1c:
                  uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_5c);
                  if ((uVar6 & 1) == 0) goto LAB_0042fd70;
                  pbVar10 = *(byte **)(param_1 + 8);
                  pbVar8 = *(byte **)(param_1 + 0x10);
                }
                *(uint *)(this + 0x28) = local_5c;
                *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x10;
                if ((pbVar10 == pbVar8) && (*(int *)(param_1 + 0x2c) != 0)) {
                  uVar5 = 1;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  param_1[0x24] = (CodedInputStream)0x1;
                  goto LAB_0042fd7c;
                }
              }
            }
          }
        }
        goto LAB_0042fae8;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_0042fc28;
      break;
    case 3:
      if ((uVar4 & 7) == 5) goto LAB_0042fc84;
      break;
    case 4:
      if ((uVar6 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar8) goto LAB_0042fc00;
        goto LAB_0042fcd0;
      }
      break;
    case 5:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_0042fbc0;
        goto LAB_0042fd1c;
      }
    }
    if ((uVar4 & 7) == 4) goto LAB_0042fd78;
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar6 & 1) == 0) {
LAB_0042fd70:
      uVar5 = 0;
LAB_0042fd7c:
      if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar5);
      }
      return;
    }
  } while( true );
}



// Caver::Proto::ItemDropComponent_ItemDropEntry::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ItemDropComponent_ItemDropEntry::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:285198-285229 (impl)
// const

void __thiscall
Caver::Proto::ItemDropComponent_ItemDropEntry::SerializeWithCachedSizes
          (ItemDropComponent_ItemDropEntry *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x2c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(3,*(float *)(this + 0x20),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(4,*(int *)(this + 0x24),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(5,*(int *)(this + 0x28),param_1);
    return;
  }
  return;
}


// Caver::Proto::ItemDropComponent_ItemDropEntry::Swap(Caver::Proto::ItemDropComponent_ItemDropEntry*)
// source: libswordigo_v1.4.12.so.c:285375-285405 (impl)
// address: 0x0026ad95
void __thiscall
Caver::Proto::ItemDropComponent_ItemDropEntry::Swap
          (ItemDropComponent_ItemDropEntry *this,ItemDropComponent_ItemDropEntry *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
                    // catch() { ... } // from try @ 0042fae8 with catch @ 00430038
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


