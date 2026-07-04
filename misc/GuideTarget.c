// Caver::Proto::GuideTarget::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208084-208088 (impl)
// address: 0x002369c5
void Caver::Proto::GuideTarget::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::GuideTarget::GuideTarget()
// source: libswordigo_v1.4.12.so.c:215102-215117 (impl)
// address: 0x0023baf5
void __thiscall Caver::Proto::GuideTarget::GuideTarget(GuideTarget *this)

{
  *(GuideTarget **)(this + 0x38) = this + 0x50;
  *(undefined4 *)(this + 0x48) = 4;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__GuideTarget_007c6a48;
  this[0x30] = (GuideTarget)0x0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined8 **)(this + 0x18) = &_default_level_name_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x28) = &_default_carry_object_identifier_;
  *(undefined8 **)(this + 0x20) = &_default_object_identifier_;
  return;
}


// Caver::Proto::GuideTarget::SharedCtor()
// source: libswordigo_v1.4.12.so.c:215123-215134 (impl)
// address: 0x0023bb69
void __thiscall Caver::Proto::GuideTarget::SharedCtor(GuideTarget *this)

{
  *(undefined8 *)(this + 8) = 0;
  this[0x30] = (GuideTarget)0x0;
  *(undefined8 **)(this + 0x18) = &_default_level_name_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x28) = &_default_carry_object_identifier_;
  *(undefined8 **)(this + 0x20) = &_default_object_identifier_;
  *(undefined4 *)(this + 0x70) = 0;
  return;
}


// Caver::Proto::GuideTarget::GuideTarget(Caver::Proto::GuideTarget const&)
// source: libswordigo_v1.4.12.so.c:215140-215156 (impl)
// address: 0x0023bbb1
void __thiscall Caver::Proto::GuideTarget::GuideTarget(GuideTarget *this,GuideTarget *param_1)

{
  *(undefined4 *)(this + 0x48) = 4;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__GuideTarget_007c6a48;
  this[0x30] = (GuideTarget)0x0;
  *(GuideTarget **)(this + 0x38) = this + 0x50;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined8 **)(this + 0x18) = &_default_level_name_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x28) = &_default_carry_object_identifier_;
  *(undefined8 **)(this + 0x20) = &_default_object_identifier_;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::GuideTarget::MergeFrom(Caver::Proto::GuideTarget const&)
// source: libswordigo_v1.4.12.so.c:215163-215262 (impl)
// address: 0x0023bc4d
void __thiscall Caver::Proto::GuideTarget::MergeFrom(GuideTarget *this,GuideTarget *param_1)

{
  undefined4 uVar1;
  GuideTarget GVar2;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0xdcb);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x38),(RepeatedPtrField *)(param_1 + 0x38));
  GVar2 = param_1[0x70];
  uVar6 = (uint)(byte)GVar2;
  if (GVar2 == (GuideTarget)0x0) goto LAB_003e3ef0;
  if (((byte)GVar2 & 1) == 0) {
    if (((byte)GVar2 >> 1 & 1) != 0) {
LAB_003e3f30:
      puVar5 = *(undefined8 **)(this + 0x10);
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 2;
      if (puVar5 == &_default_name_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x70);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar6 = *(uint *)(param_1 + 0x70);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_003e3f30;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    puVar5 = *(undefined8 **)(this + 0x18);
    uVar7 = *(undefined8 *)(param_1 + 0x18);
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 4;
    if (puVar5 == &_default_level_name_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x18) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    puVar5 = *(undefined8 **)(this + 0x20);
    uVar7 = *(undefined8 *)(param_1 + 0x20);
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 8;
    if (puVar5 == &_default_object_identifier_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x20) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar6 >> 4 & 1) != 0) {
    puVar5 = *(undefined8 **)(this + 0x28);
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 0x10;
    if (puVar5 == &_default_carry_object_identifier_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x28) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar6 >> 5 & 1) != 0) {
    GVar2 = param_1[0x30];
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 0x20;
    this[0x30] = GVar2;
  }
LAB_003e3ef0:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::GuideTarget::SharedDtor()
// source: libswordigo_v1.4.12.so.c:215307-215406 (impl)
// address: 0x0023bed5
void __thiscall Caver::Proto::GuideTarget::SharedDtor(GuideTarget *this)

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
  if ((plVar5 != &_default_level_name_) && (plVar5 != (long *)0x0)) {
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
  if ((plVar5 != &_default_object_identifier_) && (plVar5 != (long *)0x0)) {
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
  if ((plVar5 != &_default_carry_object_identifier_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::GuideTarget::default_instance()
// source: libswordigo_v1.4.12.so.c:215435-215442 (impl)
// address: 0x0023bf9d
long Caver::Proto::GuideTarget::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::GuideTarget::Clear()
// source: libswordigo_v1.4.12.so.c:215472-215515 (impl)
// address: 0x0023c041
void __thiscall Caver::Proto::GuideTarget::Clear(GuideTarget *this)

{
  GuideTarget GVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  GVar1 = this[0x70];
  uVar3 = (uint)(byte)GVar1;
  if (GVar1 != (GuideTarget)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    if ((((byte)GVar1 >> 1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x70);
    }
    if (((uVar3 >> 2 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_level_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x70);
    }
    if (((uVar3 >> 3 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x20), plVar2 != &_default_object_identifier_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x70);
    }
    if (((uVar3 >> 4 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x28), plVar2 != &_default_carry_object_identifier_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
    this[0x30] = (GuideTarget)0x0;
  }
  if (0 < *(int *)(this + 0x40)) {
    lVar4 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x38) + lVar4 * 8) + 0x20))();
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(this + 0x40));
  }
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  return;
}


// Caver::Proto::GuideTarget::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:215521-215759 (impl)
// address: 0x0023c109
void __thiscall
Caver::Proto::GuideTarget::MergePartialFromCodedStream(GuideTarget *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  string *psVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  GuideTarget_LevelObject *this_00;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
LAB_003e466c:
  do {
    pbVar11 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar11) || (bVar2 = *pbVar11, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_003e46ac;
LAB_003e4b1c:
      uVar6 = 1;
      goto LAB_003e4b20;
    }
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar11 + 1;
    if (bVar2 == 0) goto LAB_003e4b1c;
LAB_003e46ac:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar7 & 7) == 0) {
        pbVar11 = *(byte **)(param_1 + 8);
        if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
          local_6c = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar11 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar7 & 1) == 0) goto LAB_003e4b14;
        }
        if (local_6c < 5) {
          *(uint *)(this + 0xc) = local_6c;
          *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 1;
        }
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e477c:
          psVar8 = *(string **)(this + 0x10);
          *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 2;
          if (psVar8 == (string *)&_default_name_) {
            psVar8 = operator_new(8);
            *(undefined1 **)psVar8 = &DAT_007fd2f8;
            *(string **)(this + 0x10) = psVar8;
          }
          uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
          if ((uVar7 & 1) == 0) goto LAB_003e4b14;
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x1a')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e47dc:
            psVar8 = *(string **)(this + 0x18);
            *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 4;
            if (psVar8 == (string *)&_default_level_name_) {
              psVar8 = operator_new(8);
              *(undefined1 **)psVar8 = &DAT_007fd2f8;
              *(string **)(this + 0x18) = psVar8;
            }
            uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
            if ((uVar7 & 1) == 0) goto LAB_003e4b14;
            pcVar1 = *(char **)(param_1 + 8);
            if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\"')) {
              *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e4840:
              psVar8 = *(string **)(this + 0x20);
              *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 8;
              if (psVar8 == (string *)&_default_object_identifier_) {
                psVar8 = operator_new(8);
                *(undefined1 **)psVar8 = &DAT_007fd2f8;
                *(string **)(this + 0x20) = psVar8;
              }
              uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
              if ((uVar7 & 1) == 0) goto LAB_003e4b14;
              pcVar1 = *(char **)(param_1 + 8);
              if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '*')) {
                *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e48a4:
                psVar8 = *(string **)(this + 0x28);
                *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 0x10;
                if (psVar8 == (string *)&_default_carry_object_identifier_) {
                  psVar8 = operator_new(8);
                  *(undefined1 **)psVar8 = &DAT_007fd2f8;
                  *(string **)(this + 0x28) = psVar8;
                }
                uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
                if ((uVar7 & 1) == 0) goto LAB_003e4b14;
                pbVar11 = *(byte **)(param_1 + 8);
                pbVar10 = *(byte **)(param_1 + 0x10);
                if ((pbVar11 < pbVar10) && (*pbVar11 == 0x30)) {
                  pbVar11 = pbVar11 + 1;
                  *(byte **)(param_1 + 8) = pbVar11;
                  if (pbVar11 < pbVar10) {
LAB_003e4910:
                    if ((char)*pbVar11 < '\0') goto LAB_003e4940;
                    pbVar12 = pbVar11 + 1;
                    local_6c = (uint)*pbVar11;
                    *(byte **)(param_1 + 8) = pbVar12;
                  }
                  else {
LAB_003e4940:
                    uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                      (param_1,&local_6c);
                    if ((uVar7 & 1) == 0) goto LAB_003e4b14;
                    pbVar12 = *(byte **)(param_1 + 8);
                    pbVar10 = *(byte **)(param_1 + 0x10);
                  }
                  this[0x30] = (GuideTarget)(local_6c != 0);
                  *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 0x20;
                  if ((pbVar12 < pbVar10) && (*pbVar12 == 0x3a)) {
                    do {
                      *(byte **)(param_1 + 8) = pbVar12 + 1;
LAB_003e49d4:
                      iVar5 = *(int *)(this + 0x40);
                      iVar9 = *(int *)(this + 0x44);
                      if (iVar5 < iVar9) {
                        *(int *)(this + 0x40) = iVar5 + 1;
                        this_00 = *(GuideTarget_LevelObject **)
                                   (*(long *)(this + 0x38) + (long)iVar5 * 8);
                      }
                      else {
                        if (iVar9 == *(int *)(this + 0x48)) {
                          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                                    ((RepeatedPtrFieldBase *)(this + 0x38),iVar9 + 1);
                          iVar5 = *(int *)(this + 0x40);
                          iVar9 = *(int *)(this + 0x44);
                        }
                        *(int *)(this + 0x44) = iVar9 + 1;
                        this_00 = operator_new(0x28);
                        *(undefined ***)this_00 = &PTR__GuideTarget_LevelObject_007c69d0;
                        *(undefined4 *)(this_00 + 8) = 0;
                        *(undefined8 **)(this_00 + 0x18) =
                             &GuideTarget_LevelObject::_default_object_identifier_;
                        *(undefined8 **)(this_00 + 0x10) =
                             &GuideTarget_LevelObject::_default_level_name_;
                        *(undefined4 *)(this_00 + 0x20) = 0;
                        *(int *)(this + 0x40) = iVar5 + 1;
                        *(GuideTarget_LevelObject **)(*(long *)(this + 0x38) + (long)iVar5 * 8) =
                             this_00;
                      }
                      pbVar11 = *(byte **)(param_1 + 8);
                      if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
                        local_6c = (uint)*pbVar11;
                        *(byte **)(param_1 + 8) = pbVar11 + 1;
                      }
                      else {
                        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                          (param_1,&local_6c);
                        if ((uVar7 & 1) == 0) goto LAB_003e4b14;
                      }
                      iVar5 = *(int *)(param_1 + 0x38);
                      *(int *)(param_1 + 0x38) = iVar5 + 1;
                      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003e4b14;
                      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
                      uVar7 = GuideTarget_LevelObject::MergePartialFromCodedStream(this_00,param_1);
                      if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                      goto LAB_003e4b14;
                      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                      if (0 < *(int *)(param_1 + 0x38)) {
                        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                      }
                      pbVar12 = *(byte **)(param_1 + 8);
                    } while ((pbVar12 < *(byte **)(param_1 + 0x10)) && (*pbVar12 == 0x3a));
                    if ((pbVar12 == *(byte **)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
                    {
                      uVar6 = 1;
                      *(undefined4 *)(param_1 + 0x20) = 0;
                      param_1[0x24] = (CodedInputStream)0x1;
                      goto LAB_003e4b20;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_003e466c;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_003e477c;
      break;
    case 3:
      if ((uVar4 & 7) == 2) goto LAB_003e47dc;
      break;
    case 4:
      if ((uVar4 & 7) == 2) goto LAB_003e4840;
      break;
    case 5:
      if ((uVar4 & 7) == 2) goto LAB_003e48a4;
      break;
    case 6:
      if ((uVar7 & 7) == 0) {
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar10 = *(byte **)(param_1 + 0x10);
        if (pbVar11 < pbVar10) goto LAB_003e4910;
        goto LAB_003e4940;
      }
      break;
    case 7:
      if ((uVar4 & 7) == 2) goto LAB_003e49d4;
      break;
    default:
    }
    if ((uVar4 & 7) == 4) goto LAB_003e4b1c;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar7 & 1) == 0) {
LAB_003e4b14:
      uVar6 = 0;
LAB_003e4b20:
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail(uVar6);
    }
  } while( true );
}


// Caver::Proto::GuideTarget::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:215971-215978 (impl)
// address: 0x0023c6f5
void Caver::Proto::GuideTarget::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  GuideTarget *in_x1;
  
  MergeFrom((GuideTarget *)param_1,in_x1);
  return;
}


// Caver::Proto::GuideTarget::CopyFrom(Caver::Proto::GuideTarget const&)
// source: libswordigo_v1.4.12.so.c:216036-216045 (impl)
// address: 0x0023c6f9
void __thiscall Caver::Proto::GuideTarget::CopyFrom(GuideTarget *this,GuideTarget *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::GuideTarget::Swap(Caver::Proto::GuideTarget*)
// source: libswordigo_v1.4.12.so.c:216061-216097 (impl)
// address: 0x0023c71f
void __thiscall Caver::Proto::GuideTarget::Swap(GuideTarget *this,GuideTarget *param_1)

{
  undefined4 uVar1;
  GuideTarget GVar2;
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
    GVar2 = this[0x30];
    this[0x30] = param_1[0x30];
    param_1[0x30] = GVar2;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x38),(RepeatedPtrFieldBase *)(param_1 + 0x38));
    uVar1 = *(undefined4 *)(this + 0x70);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x70) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


