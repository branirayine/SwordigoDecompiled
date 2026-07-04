// Caver::Proto::Item::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208044-208048 (impl)
// address: 0x002369bd
void Caver::Proto::Item::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Item::Item()
// source: libswordigo_v1.4.12.so.c:211349-211362 (impl)
// address: 0x00238f49
void __thiscall Caver::Proto::Item::Item(Item *this)

{
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x28) = &_default_description_;
  *(undefined8 **)(this + 0x20) = &_default_short_description_;
  this[0x30] = (Item)0x0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 8) = 0x100000000;
  *(undefined ***)this = &PTR__Item_007c67f0;
  *(undefined8 *)(this + 0x34) = 0;
  return;
}


// Caver::Proto::Item::SharedCtor()
// source: libswordigo_v1.4.12.so.c:211368-211380 (impl)
// address: 0x00238fb1
void __thiscall Caver::Proto::Item::SharedCtor(Item *this)

{
  this[0x30] = (Item)0x0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 8) = 0x100000000;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x28) = &_default_description_;
  *(undefined8 **)(this + 0x20) = &_default_short_description_;
  *(undefined8 *)(this + 0x34) = 0;
  return;
}


// Caver::Proto::Item::Item(Caver::Proto::Item const&)
// source: libswordigo_v1.4.12.so.c:211386-211400 (impl)
// address: 0x00239001
void __thiscall Caver::Proto::Item::Item(Item *this,Item *param_1)

{
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x28) = &_default_description_;
  *(undefined8 **)(this + 0x20) = &_default_short_description_;
  this[0x30] = (Item)0x0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 8) = 0x100000000;
  *(undefined ***)this = &PTR__Item_007c67f0;
  *(undefined8 *)(this + 0x34) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Item::MergeFrom(Caver::Proto::Item const&)
// source: libswordigo_v1.4.12.so.c:211407-211516 (impl)
// address: 0x00239085
void __thiscall Caver::Proto::Item::MergeFrom(Item *this,Item *param_1)

{
  undefined4 uVar1;
  Item IVar2;
  long lVar3;
  LogMessage *pLVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0x734);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  uVar6 = *(uint *)(param_1 + 0x40);
  if ((uVar6 & 0xff) != 0) {
    if ((uVar6 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 1;
      *(undefined4 *)(this + 0xc) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 1 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x10);
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 2;
      if (puVar5 == &_default_name_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 2 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x18);
      uVar7 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 4;
      if (puVar5 == &_default_title_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 3 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x20);
      uVar7 = *(undefined8 *)(param_1 + 0x20);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 8;
      if (puVar5 == &_default_short_description_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x20) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 4 & 1) != 0) {
      puVar5 = *(undefined8 **)(this + 0x28);
      uVar7 = *(undefined8 *)(param_1 + 0x28);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x10;
      if (puVar5 == &_default_description_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x28) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 5 & 1) != 0) {
      IVar2 = param_1[0x30];
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x20;
      this[0x30] = IVar2;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 6 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x34);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x40;
      *(undefined4 *)(this + 0x34) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 >> 7 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x38);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x80;
      *(undefined4 *)(this + 0x38) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x40);
    }
  }
  if ((uVar6 >> 8 & 1) != 0) {
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
    *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x100;
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Item::SharedDtor()
// source: libswordigo_v1.4.12.so.c:211539-211638 (impl)
// address: 0x0023928d
void __thiscall Caver::Proto::Item::SharedDtor(Item *this)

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
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != &_default_name_) && (plVar5 != (long *)0x0)) {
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
  if ((plVar5 != &_default_title_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x20);
  if ((plVar5 != &_default_short_description_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x28);
  if ((plVar5 != &_default_description_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::Item::default_instance()
// source: libswordigo_v1.4.12.so.c:211669-211676 (impl)
// address: 0x00239355
long Caver::Proto::Item::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Item::Clear()
// source: libswordigo_v1.4.12.so.c:211704-211740 (impl)
// address: 0x002393ed
void __thiscall Caver::Proto::Item::Clear(Item *this)

{
  long *plVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x40);
  if ((uVar2 & 0xff) != 0) {
    *(undefined4 *)(this + 0xc) = 1;
    if (((uVar2 >> 1 & 1) != 0) && (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x40);
    }
    if (((uVar2 >> 2 & 1) != 0) && (plVar1 = *(long **)(this + 0x18), plVar1 != &_default_title_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x40);
    }
    if (((uVar2 >> 3 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x20), plVar1 != &_default_short_description_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x40);
    }
    if (((uVar2 >> 4 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x28), plVar1 != &_default_description_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x40);
    }
    this[0x30] = (Item)0x0;
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x38) = 0;
  }
  if ((uVar2 & 0xff00) != 0) {
    *(undefined4 *)(this + 0x3c) = 0;
  }
  *(undefined4 *)(this + 0x40) = 0;
  return;
}


// Caver::Proto::Item::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:211746-212007 (impl)
// address: 0x002394a9
void __thiscall
Caver::Proto::Item::MergePartialFromCodedStream(Item *this,CodedInputStream *param_1)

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
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
LAB_003e001c:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar2 = *pbVar10, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_003e005c;
LAB_003e04bc:
      uVar5 = 1;
      goto LAB_003e04c8;
    }
    uVar6 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_003e04bc;
LAB_003e005c:
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar6 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
          local_6c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        else {
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar6 & 1) == 0) goto LAB_003e04c4;
        }
        if (local_6c - 1 < 5) {
          *(uint *)(this + 0xc) = local_6c;
          *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 1;
        }
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e0214:
          psVar7 = *(string **)(this + 0x10);
          *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 2;
          if (psVar7 == (string *)&_default_name_) {
            psVar7 = operator_new(8);
            *(undefined1 **)psVar7 = &DAT_007fd2f8;
            *(string **)(this + 0x10) = psVar7;
          }
          uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
          if ((uVar6 & 1) == 0) goto LAB_003e04c4;
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x1a')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e026c:
            psVar7 = *(string **)(this + 0x18);
            *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 4;
            if (psVar7 == (string *)&_default_title_) {
              psVar7 = operator_new(8);
              *(undefined1 **)psVar7 = &DAT_007fd2f8;
              *(string **)(this + 0x18) = psVar7;
            }
            uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
            if ((uVar6 & 1) == 0) goto LAB_003e04c4;
            pcVar1 = *(char **)(param_1 + 8);
            if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\"')) {
              *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e02c8:
              psVar7 = *(string **)(this + 0x20);
              *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 8;
              if (psVar7 == (string *)&_default_short_description_) {
                psVar7 = operator_new(8);
                *(undefined1 **)psVar7 = &DAT_007fd2f8;
                *(string **)(this + 0x20) = psVar7;
              }
              uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
              if ((uVar6 & 1) == 0) goto LAB_003e04c4;
              pcVar1 = *(char **)(param_1 + 8);
              if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '*')) {
                *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e0324:
                psVar7 = *(string **)(this + 0x28);
                *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x10;
                if (psVar7 == (string *)&_default_description_) {
                  psVar7 = operator_new(8);
                  *(undefined1 **)psVar7 = &DAT_007fd2f8;
                  *(string **)(this + 0x28) = psVar7;
                }
                uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
                if ((uVar6 & 1) == 0) goto LAB_003e04c4;
                pbVar9 = *(byte **)(param_1 + 8);
                pbVar8 = *(byte **)(param_1 + 0x10);
                if ((pbVar9 < pbVar8) && (*pbVar9 == 0x30)) {
                  pbVar9 = pbVar9 + 1;
                  *(byte **)(param_1 + 8) = pbVar9;
                  if (pbVar9 < pbVar8) {
LAB_003e012c:
                    if ((char)*pbVar9 < '\0') goto LAB_003e0388;
                    pbVar10 = pbVar9 + 1;
                    local_6c = (uint)*pbVar9;
                    *(byte **)(param_1 + 8) = pbVar10;
                  }
                  else {
LAB_003e0388:
                    uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                      (param_1,&local_6c);
                    if ((uVar6 & 1) == 0) goto LAB_003e04c4;
                    pbVar10 = *(byte **)(param_1 + 8);
                    pbVar8 = *(byte **)(param_1 + 0x10);
                  }
                  this[0x30] = (Item)(local_6c != 0);
                  *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x20;
                  if ((pbVar10 < pbVar8) && (*pbVar10 == 0x38)) {
                    pbVar10 = pbVar10 + 1;
                    *(byte **)(param_1 + 8) = pbVar10;
                    if (pbVar10 < pbVar8) {
LAB_003e015c:
                      if ((char)*pbVar10 < '\0') goto LAB_003e03dc;
                      pbVar9 = pbVar10 + 1;
                      local_6c = (uint)*pbVar10;
                      *(byte **)(param_1 + 8) = pbVar9;
                    }
                    else {
LAB_003e03dc:
                      uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_6c);
                      if ((uVar6 & 1) == 0) goto LAB_003e04c4;
                      pbVar9 = *(byte **)(param_1 + 8);
                      pbVar8 = *(byte **)(param_1 + 0x10);
                    }
                    *(uint *)(this + 0x34) = local_6c;
                    *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x40;
                    if ((pbVar9 < pbVar8) && (*pbVar9 == 0x40)) {
                      pbVar9 = pbVar9 + 1;
                      *(byte **)(param_1 + 8) = pbVar9;
                      if (pbVar9 < pbVar8) {
LAB_003e00ec:
                        if ((char)*pbVar9 < '\0') goto LAB_003e0428;
                        pbVar10 = pbVar9 + 1;
                        local_6c = (uint)*pbVar9;
                        *(byte **)(param_1 + 8) = pbVar10;
                      }
                      else {
LAB_003e0428:
                        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                          (param_1,&local_6c);
                        if ((uVar6 & 1) == 0) goto LAB_003e04c4;
                        pbVar10 = *(byte **)(param_1 + 8);
                        pbVar8 = *(byte **)(param_1 + 0x10);
                      }
                      *(uint *)(this + 0x38) = local_6c;
                      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x80;
                      if ((pbVar10 < pbVar8) && (*pbVar10 == 0x48)) {
                        pbVar10 = pbVar10 + 1;
                        *(byte **)(param_1 + 8) = pbVar10;
                        if (pbVar10 < pbVar8) {
LAB_003e018c:
                          if ((char)*pbVar10 < '\0') goto LAB_003e0474;
                          pbVar9 = pbVar10 + 1;
                          local_6c = (uint)*pbVar10;
                          *(byte **)(param_1 + 8) = pbVar9;
                        }
                        else {
LAB_003e0474:
                          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                            (param_1,&local_6c);
                          if ((uVar6 & 1) == 0) goto LAB_003e04c4;
                          pbVar9 = *(byte **)(param_1 + 8);
                          pbVar8 = *(byte **)(param_1 + 0x10);
                        }
                        *(uint *)(this + 0x3c) = local_6c;
                        *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x100;
                        if ((pbVar9 == pbVar8) && (*(int *)(param_1 + 0x2c) != 0)) {
                          uVar5 = 1;
                          *(undefined4 *)(param_1 + 0x20) = 0;
                          param_1[0x24] = (CodedInputStream)0x1;
                          goto LAB_003e04c8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_003e001c;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_003e0214;
      break;
    case 3:
      if ((uVar4 & 7) == 2) goto LAB_003e026c;
      break;
    case 4:
      if ((uVar4 & 7) == 2) goto LAB_003e02c8;
      break;
    case 5:
      if ((uVar4 & 7) == 2) goto LAB_003e0324;
      break;
    case 6:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_003e012c;
        goto LAB_003e0388;
      }
      break;
    case 7:
      if ((uVar6 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar8) goto LAB_003e015c;
        goto LAB_003e03dc;
      }
      break;
    case 8:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_003e00ec;
        goto LAB_003e0428;
      }
      break;
    case 9:
      if ((uVar6 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar8) goto LAB_003e018c;
        goto LAB_003e0474;
      }
    }
    if ((uVar4 & 7) == 4) goto LAB_003e04bc;
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar6 & 1) == 0) {
LAB_003e04c4:
      uVar5 = 0;
LAB_003e04c8:
      if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar5);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::Item::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:212200-212207 (impl)
// address: 0x00239a63
void Caver::Proto::Item::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Item *in_x1;
  
  MergeFrom((Item *)param_1,in_x1);
  return;
}


// Caver::Proto::Item::CopyFrom(Caver::Proto::Item const&)
// source: libswordigo_v1.4.12.so.c:212213-212222 (impl)
// address: 0x00239a67
void __thiscall Caver::Proto::Item::CopyFrom(Item *this,Item *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Item::Swap(Caver::Proto::Item*)
// source: libswordigo_v1.4.12.so.c:212238-212281 (impl)
// address: 0x00239a8d
void __thiscall Caver::Proto::Item::Swap(Item *this,Item *param_1)

{
  undefined4 uVar1;
  Item IVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    IVar2 = this[0x30];
    this[0x30] = param_1[0x30];
    param_1[0x30] = IVar2;
    uVar1 = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x3c);
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x40);
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::Item::Item()
// source: libswordigo_v1.4.12.so.c:375535-375545 (impl)
// address: 0x002a322d
void __thiscall Caver::Item::Item(Item *this)

{
  this[0x28] = (Item)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined1 **)(this + 0x10) = &DAT_007fd2f8;
  *(undefined1 **)(this + 8) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x20) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x18) = &DAT_007fd2f8;
  return;
}


