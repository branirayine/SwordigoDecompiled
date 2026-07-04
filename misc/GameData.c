// Caver::Proto::GameData::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208120-208124 (impl)
// address: 0x002369dd
void Caver::Proto::GameData::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::GameData::GameData()
// source: libswordigo_v1.4.12.so.c:217146-217168 (impl)
// address: 0x0023d491
void __thiscall Caver::Proto::GameData::GameData(GameData *this)

{
  *(GameData **)(this + 0x10) = this + 0x28;
  *(GameData **)(this + 0x48) = this + 0x60;
  *(GameData **)(this + 0x80) = this + 0x98;
  *(GameData **)(this + 0xb8) = this + 0xd0;
  *(GameData **)(this + 0xf0) = this + 0x108;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 4;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x90) = 4;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 4;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x100) = 4;
  *(undefined ***)this = &PTR__GameData_007c6b38;
  *(undefined4 *)(this + 0x128) = 0;
  return;
}


// Caver::Proto::GameData::SharedCtor()
// source: libswordigo_v1.4.12.so.c:217174-217180 (impl)
// address: 0x0023d4f5
void __thiscall Caver::Proto::GameData::SharedCtor(GameData *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  return;
}


// Caver::Proto::GameData::GameData(Caver::Proto::GameData const&)
// source: libswordigo_v1.4.12.so.c:217186-217209 (impl)
// address: 0x0023d501
void __thiscall Caver::Proto::GameData::GameData(GameData *this,GameData *param_1)

{
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined4 *)(this + 0x58) = 4;
  *(undefined4 *)(this + 0x90) = 4;
  *(undefined4 *)(this + 200) = 4;
  *(undefined4 *)(this + 0x100) = 4;
  *(undefined4 *)(this + 8) = 0;
  *(GameData **)(this + 0x10) = this + 0x28;
  *(undefined8 *)(this + 0x18) = 0;
  *(GameData **)(this + 0x48) = this + 0x60;
  *(undefined8 *)(this + 0x50) = 0;
  *(GameData **)(this + 0x80) = this + 0x98;
  *(undefined8 *)(this + 0x88) = 0;
  *(GameData **)(this + 0xb8) = this + 0xd0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(GameData **)(this + 0xf0) = this + 0x108;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined ***)this = &PTR__GameData_007c6b38;
  *(undefined4 *)(this + 0x128) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::GameData::MergeFrom(Caver::Proto::GameData const&)
// source: libswordigo_v1.4.12.so.c:217215-217250 (impl)
// address: 0x0023d5b5
void __thiscall Caver::Proto::GameData::MergeFrom(GameData *this,GameData *param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0x10ce);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x10),(RepeatedPtrField *)(param_1 + 0x10));
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x48),(RepeatedPtrField *)(param_1 + 0x48));
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x80),(RepeatedPtrField *)(param_1 + 0x80));
  google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<>
            ((RepeatedPtrFieldBase *)(this + 0xb8),(RepeatedPtrFieldBase *)(param_1 + 0xb8));
  google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<>
            ((RepeatedPtrFieldBase *)(this + 0xf0),(RepeatedPtrFieldBase *)(param_1 + 0xf0));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::GameData::SharedDtor()
// source: libswordigo_v1.4.12.so.c:217358-217362 (impl)
// address: 0x0023d92d
void Caver::Proto::GameData::SharedDtor(void)

{
  return;
}


// Caver::Proto::GameData::default_instance()
// source: libswordigo_v1.4.12.so.c:217391-217398 (impl)
// address: 0x0023d955
long Caver::Proto::GameData::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::GameData::Clear()
// source: libswordigo_v1.4.12.so.c:217435-217482 (impl)
// address: 0x0023d991
void __thiscall Caver::Proto::GameData::Clear(GameData *this)

{
  long lVar1;
  
  if (0 < *(int *)(this + 0x18)) {
    lVar1 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x10) + lVar1 * 8) + 0x20))();
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x18));
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (0 < *(int *)(this + 0x50)) {
    lVar1 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x48) + lVar1 * 8) + 0x20))();
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x50));
  }
  *(undefined4 *)(this + 0x50) = 0;
  if (0 < *(int *)(this + 0x88)) {
    lVar1 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x80) + lVar1 * 8) + 0x20))();
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x88));
  }
  *(undefined4 *)(this + 0x88) = 0;
  if (0 < *(int *)(this + 0xc0)) {
    lVar1 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0xb8) + lVar1 * 8) + 0x20))();
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0xc0));
  }
  *(undefined4 *)(this + 0xc0) = 0;
  if (0 < *(int *)(this + 0xf8)) {
    lVar1 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0xf0) + lVar1 * 8) + 0x20))();
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0xf8));
  }
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  return;
}


// Caver::Proto::GameData::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:217488-217836 (impl)
// address: 0x0023da49
void __thiscall
Caver::Proto::GameData::MergePartialFromCodedStream(GameData *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  char *pcVar9;
  Item *this_00;
  Skill *this_01;
  Quest *this_02;
  EntityClass *this_03;
  GuideTarget *this_04;
  uint local_7c;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
LAB_003e702c:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar2 = *pbVar1, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_003e706c;
LAB_003e7770:
      uVar6 = 1;
      goto LAB_003e7774;
    }
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar2 == 0) goto LAB_003e7770;
LAB_003e706c:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        while( true ) {
          iVar5 = *(int *)(this + 0x18);
          iVar8 = *(int *)(this + 0x1c);
          if (iVar5 < iVar8) {
            *(int *)(this + 0x18) = iVar5 + 1;
            this_00 = *(Item **)(*(long *)(this + 0x10) + (long)iVar5 * 8);
          }
          else {
            if (iVar8 == *(int *)(this + 0x20)) {
              google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x10),iVar8 + 1);
              iVar5 = *(int *)(this + 0x18);
              iVar8 = *(int *)(this + 0x1c);
            }
            *(int *)(this + 0x1c) = iVar8 + 1;
            this_00 = operator_new(0x48);
            *(undefined ***)this_00 = &PTR__Item_007c67f0;
            *(undefined8 *)(this_00 + 8) = 0x100000000;
            *(undefined8 **)(this_00 + 0x18) = &Item::_default_title_;
            *(undefined8 **)(this_00 + 0x10) = &Item::_default_name_;
            this_00[0x30] = (Item)0x0;
            *(undefined8 *)(this_00 + 0x3c) = 0;
            *(undefined8 *)(this_00 + 0x34) = 0;
            *(undefined8 **)(this_00 + 0x28) = &Item::_default_description_;
            *(undefined8 **)(this_00 + 0x20) = &Item::_default_short_description_;
            *(int *)(this + 0x18) = iVar5 + 1;
            *(Item **)(*(long *)(this + 0x10) + (long)iVar5 * 8) = this_00;
          }
          pbVar1 = *(byte **)(param_1 + 8);
          if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
            local_7c = (uint)*pbVar1;
            *(byte **)(param_1 + 8) = pbVar1 + 1;
          }
          else {
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
            if ((uVar7 & 1) == 0) goto LAB_003e7768;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003e7768;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
          uVar7 = Item::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003e7768;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar9 = *(char **)(param_1 + 8);
          if (*(char **)(param_1 + 0x10) <= pcVar9) goto LAB_003e702c;
          if (*pcVar9 != '\n') break;
          *(char **)(param_1 + 8) = pcVar9 + 1;
        }
        if (*pcVar9 == '\x12') {
          do {
            *(char **)(param_1 + 8) = pcVar9 + 1;
LAB_003e7244:
            iVar5 = *(int *)(this + 0x50);
            iVar8 = *(int *)(this + 0x54);
            if (iVar5 < iVar8) {
              *(int *)(this + 0x50) = iVar5 + 1;
              this_01 = *(Skill **)(*(long *)(this + 0x48) + (long)iVar5 * 8);
            }
            else {
              if (iVar8 == *(int *)(this + 0x58)) {
                google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(this + 0x48),iVar8 + 1);
                iVar5 = *(int *)(this + 0x50);
                iVar8 = *(int *)(this + 0x54);
              }
              *(int *)(this + 0x54) = iVar8 + 1;
              this_01 = operator_new(0x38);
              *(undefined4 *)(this_01 + 8) = 0;
              *(undefined ***)this_01 = &PTR__Skill_007c6868;
              *(undefined8 **)(this_01 + 0x18) = &Skill::_default_title_;
              *(undefined8 **)(this_01 + 0x10) = &Skill::_default_name_;
              *(undefined8 *)(this_01 + 0x30) = 0;
              *(undefined8 **)(this_01 + 0x20) = &Skill::_default_description_;
              *(undefined8 *)(this_01 + 0x28) = 0;
              *(int *)(this + 0x50) = iVar5 + 1;
              *(Skill **)(*(long *)(this + 0x48) + (long)iVar5 * 8) = this_01;
            }
            pbVar1 = *(byte **)(param_1 + 8);
            if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
              local_7c = (uint)*pbVar1;
              *(byte **)(param_1 + 8) = pbVar1 + 1;
            }
            else {
              uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_7c);
              if ((uVar7 & 1) == 0) goto LAB_003e7768;
            }
            iVar5 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar5 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003e7768;
            iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
            uVar7 = Skill::MergePartialFromCodedStream(this_01,param_1);
            if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003e7768;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar9 = *(char **)(param_1 + 8);
            if (*(char **)(param_1 + 0x10) <= pcVar9) goto LAB_003e702c;
          } while (*pcVar9 == '\x12');
          if (*pcVar9 == '\x1a') {
            do {
              *(char **)(param_1 + 8) = pcVar9 + 1;
LAB_003e7388:
              iVar5 = *(int *)(this + 0x88);
              iVar8 = *(int *)(this + 0x8c);
              if (iVar5 < iVar8) {
                *(int *)(this + 0x88) = iVar5 + 1;
                this_02 = *(Quest **)(*(long *)(this + 0x80) + (long)iVar5 * 8);
              }
              else {
                if (iVar8 == *(int *)(this + 0x90)) {
                  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                            ((RepeatedPtrFieldBase *)(this + 0x80),iVar8 + 1);
                  iVar5 = *(int *)(this + 0x88);
                  iVar8 = *(int *)(this + 0x8c);
                }
                *(int *)(this + 0x8c) = iVar8 + 1;
                this_02 = operator_new(0x38);
                *(undefined4 *)(this_02 + 8) = 0;
                *(undefined8 **)(this_02 + 0x18) = &Quest::_default_title_;
                *(undefined8 **)(this_02 + 0x10) = &Quest::_default_name_;
                *(undefined ***)this_02 = &PTR__Quest_007c68e0;
                *(undefined4 *)(this_02 + 0x30) = 0;
                *(undefined8 **)(this_02 + 0x28) = &Quest::_default_map_location_;
                *(undefined8 **)(this_02 + 0x20) = &Quest::_default_follow_up_quest_;
                *(int *)(this + 0x88) = iVar5 + 1;
                *(Quest **)(*(long *)(this + 0x80) + (long)iVar5 * 8) = this_02;
              }
              pbVar1 = *(byte **)(param_1 + 8);
              if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                local_7c = (uint)*pbVar1;
                *(byte **)(param_1 + 8) = pbVar1 + 1;
              }
              else {
                uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_7c);
                if ((uVar7 & 1) == 0) goto LAB_003e7768;
              }
              iVar5 = *(int *)(param_1 + 0x38);
              *(int *)(param_1 + 0x38) = iVar5 + 1;
              if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003e7768;
              iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
              uVar7 = Quest::MergePartialFromCodedStream(this_02,param_1);
              if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003e7768;
              google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
              if (0 < *(int *)(param_1 + 0x38)) {
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
              }
              pcVar9 = *(char **)(param_1 + 8);
              if (*(char **)(param_1 + 0x10) <= pcVar9) goto LAB_003e702c;
            } while (*pcVar9 == '\x1a');
            if (*pcVar9 == '\"') {
              do {
                *(char **)(param_1 + 8) = pcVar9 + 1;
LAB_003e74c8:
                iVar5 = *(int *)(this + 0xc0);
                iVar8 = *(int *)(this + 0xc4);
                if (iVar5 < iVar8) {
                  *(int *)(this + 0xc0) = iVar5 + 1;
                  this_03 = *(EntityClass **)(*(long *)(this + 0xb8) + (long)iVar5 * 8);
                }
                else {
                  if (iVar8 == *(int *)(this + 200)) {
                    google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                              ((RepeatedPtrFieldBase *)(this + 0xb8),iVar8 + 1);
                    iVar5 = *(int *)(this + 0xc0);
                    iVar8 = *(int *)(this + 0xc4);
                  }
                  *(int *)(this + 0xc4) = iVar8 + 1;
                  this_03 = operator_new(0x30);
                  *(undefined ***)this_03 = &PTR__EntityClass_007c6958;
                  *(undefined4 *)(this_03 + 8) = 0;
                  *(undefined8 **)(this_03 + 0x18) = &EntityClass::_default_title_;
                  *(undefined8 **)(this_03 + 0x10) = &EntityClass::_default_name_;
                  *(undefined4 *)(this_03 + 0x20) = 0x1010100;
                  *(undefined4 *)(this_03 + 0x24) = 0;
                  *(undefined8 *)(this_03 + 0x28) = 0;
                  *(int *)(this + 0xc0) = iVar5 + 1;
                  *(EntityClass **)(*(long *)(this + 0xb8) + (long)iVar5 * 8) = this_03;
                }
                pbVar1 = *(byte **)(param_1 + 8);
                if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                  local_7c = (uint)*pbVar1;
                  *(byte **)(param_1 + 8) = pbVar1 + 1;
                }
                else {
                  uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_7c);
                  if ((uVar7 & 1) == 0) goto LAB_003e7768;
                }
                iVar5 = *(int *)(param_1 + 0x38);
                *(int *)(param_1 + 0x38) = iVar5 + 1;
                if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003e7768;
                iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                uVar7 = EntityClass::MergePartialFromCodedStream(this_03,param_1);
                if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                goto LAB_003e7768;
                google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                if (0 < *(int *)(param_1 + 0x38)) {
                  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                }
                pcVar9 = *(char **)(param_1 + 8);
                if (*(char **)(param_1 + 0x10) <= pcVar9) goto LAB_003e702c;
              } while (*pcVar9 == '\"');
              if (*pcVar9 == '*') {
                do {
                  *(char **)(param_1 + 8) = pcVar9 + 1;
LAB_003e7608:
                  iVar5 = *(int *)(this + 0xf8);
                  iVar8 = *(int *)(this + 0xfc);
                  if (iVar5 < iVar8) {
                    *(int *)(this + 0xf8) = iVar5 + 1;
                    this_04 = *(GuideTarget **)(*(long *)(this + 0xf0) + (long)iVar5 * 8);
                  }
                  else {
                    if (iVar8 == *(int *)(this + 0x100)) {
                      google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                                ((RepeatedPtrFieldBase *)(this + 0xf0),iVar8 + 1);
                      iVar5 = *(int *)(this + 0xf8);
                      iVar8 = *(int *)(this + 0xfc);
                    }
                    *(int *)(this + 0xfc) = iVar8 + 1;
                    this_04 = operator_new(0x78);
                    *(undefined8 **)(this_04 + 0x18) = &GuideTarget::_default_level_name_;
                    *(undefined8 **)(this_04 + 0x10) = &GuideTarget::_default_name_;
                    *(undefined ***)this_04 = &PTR__GuideTarget_007c6a48;
                    *(undefined8 *)(this_04 + 0x40) = 0;
                    *(undefined4 *)(this_04 + 0x48) = 4;
                    *(undefined8 *)(this_04 + 8) = 0;
                    *(undefined8 **)(this_04 + 0x28) =
                         &GuideTarget::_default_carry_object_identifier_;
                    *(undefined8 **)(this_04 + 0x20) = &GuideTarget::_default_object_identifier_;
                    this_04[0x30] = (GuideTarget)0x0;
                    *(GuideTarget **)(this_04 + 0x38) = this_04 + 0x50;
                    *(undefined4 *)(this_04 + 0x70) = 0;
                    *(int *)(this + 0xf8) = iVar5 + 1;
                    *(GuideTarget **)(*(long *)(this + 0xf0) + (long)iVar5 * 8) = this_04;
                  }
                  pbVar1 = *(byte **)(param_1 + 8);
                  if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                    local_7c = (uint)*pbVar1;
                    *(byte **)(param_1 + 8) = pbVar1 + 1;
                  }
                  else {
                    uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                      (param_1,&local_7c);
                    if ((uVar7 & 1) == 0) goto LAB_003e7768;
                  }
                  iVar5 = *(int *)(param_1 + 0x38);
                  *(int *)(param_1 + 0x38) = iVar5 + 1;
                  if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003e7768;
                  iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
                  uVar7 = GuideTarget::MergePartialFromCodedStream(this_04,param_1);
                  if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                  goto LAB_003e7768;
                  google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                  if (0 < *(int *)(param_1 + 0x38)) {
                    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                  }
                  pcVar9 = *(char **)(param_1 + 8);
                } while ((pcVar9 < *(char **)(param_1 + 0x10)) && (*pcVar9 == '*'));
                if ((pcVar9 == *(char **)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)) {
                  uVar6 = 1;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  param_1[0x24] = (CodedInputStream)0x1;
                  goto LAB_003e7774;
                }
              }
            }
          }
        }
        goto LAB_003e702c;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_003e7244;
      break;
    case 3:
      if ((uVar4 & 7) == 2) goto LAB_003e7388;
      break;
    case 4:
      if ((uVar4 & 7) == 2) goto LAB_003e74c8;
      break;
    case 5:
      if ((uVar4 & 7) == 2) goto LAB_003e7608;
    }
    if ((uVar4 & 7) == 4) goto LAB_003e7770;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar7 & 1) == 0) {
LAB_003e7768:
      uVar6 = 0;
LAB_003e7774:
      if (*(long *)(lVar3 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::GameData::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:217986-217993 (impl)
// address: 0x0023e311
void Caver::Proto::GameData::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  GameData *in_x1;
  
  MergeFrom((GameData *)param_1,in_x1);
  return;
}


// Caver::Proto::GameData::CopyFrom(Caver::Proto::GameData const&)
// source: libswordigo_v1.4.12.so.c:218157-218166 (impl)
// address: 0x0023e315
void __thiscall Caver::Proto::GameData::CopyFrom(GameData *this,GameData *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::GameData::Swap(Caver::Proto::GameData*)
// source: libswordigo_v1.4.12.so.c:218182-218206 (impl)
// address: 0x0023e33b
void __thiscall Caver::Proto::GameData::Swap(GameData *this,GameData *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x10),(RepeatedPtrFieldBase *)(param_1 + 0x10));
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x48),(RepeatedPtrFieldBase *)(param_1 + 0x48));
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x80),(RepeatedPtrFieldBase *)(param_1 + 0x80));
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0xb8),(RepeatedPtrFieldBase *)(param_1 + 0xb8));
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0xf0),(RepeatedPtrFieldBase *)(param_1 + 0xf0));
    uVar1 = *(undefined4 *)(this + 0x128);
    *(undefined4 *)(this + 0x128) = *(undefined4 *)(param_1 + 0x128);
    *(undefined4 *)(param_1 + 0x128) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


