// Caver::Proto::GuideTarget_LevelObject::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208094-208098 (impl)
// address: 0x002369c7
void Caver::Proto::GuideTarget_LevelObject::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::GuideTarget_LevelObject::GuideTarget_LevelObject()
// source: libswordigo_v1.4.12.so.c:214564-214574 (impl)
// address: 0x0023b579
void __thiscall
Caver::Proto::GuideTarget_LevelObject::GuideTarget_LevelObject(GuideTarget_LevelObject *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__GuideTarget_LevelObject_007c69d0;
  *(undefined8 **)(this + 0x18) = &_default_object_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_level_name_;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::GuideTarget_LevelObject::SharedCtor()
// source: libswordigo_v1.4.12.so.c:214580-214588 (impl)
// address: 0x0023b5b5
void __thiscall Caver::Proto::GuideTarget_LevelObject::SharedCtor(GuideTarget_LevelObject *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x18) = &_default_object_identifier_;
  *(undefined8 **)(this + 0x10) = &_default_level_name_;
  return;
}


// Caver::Proto::GuideTarget_LevelObject::MergeFrom(Caver::Proto::GuideTarget_LevelObject const&)
// source: libswordigo_v1.4.12.so.c:214613-214671 (impl)
// address: 0x0023b625
void __thiscall
Caver::Proto::GuideTarget_LevelObject::MergeFrom
          (GuideTarget_LevelObject *this,GuideTarget_LevelObject *param_1)

{
  GuideTarget_LevelObject GVar1;
  long lVar2;
  LogMessage *pLVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0xc52);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  GVar1 = param_1[0x20];
  uVar5 = (uint)(byte)GVar1;
  if (GVar1 != (GuideTarget_LevelObject)0x0) {
    if (((byte)GVar1 & 1) != 0) {
      puVar4 = *(undefined8 **)(this + 0x10);
      uVar6 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
      if (puVar4 == &_default_level_name_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar4;
      }
      FUN_0066a6a8(puVar4,uVar6);
      uVar5 = *(uint *)(param_1 + 0x20);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      puVar4 = *(undefined8 **)(this + 0x18);
      uVar6 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      if (puVar4 == &_default_object_identifier_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar4;
      }
      FUN_0066a6a8(puVar4,uVar6);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::GuideTarget_LevelObject::SharedDtor()
// source: libswordigo_v1.4.12.so.c:214693-214752 (impl)
// address: 0x0023b755
void __thiscall Caver::Proto::GuideTarget_LevelObject::SharedDtor(GuideTarget_LevelObject *this)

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
  plVar5 = *(long **)(this + 0x18);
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
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::GuideTarget_LevelObject::default_instance()
// source: libswordigo_v1.4.12.so.c:214785-214792 (impl)
// address: 0x0023b7e9
long Caver::Proto::GuideTarget_LevelObject::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::GuideTarget_LevelObject::Clear()
// source: libswordigo_v1.4.12.so.c:214816-214838 (impl)
// address: 0x0023b851
void __thiscall Caver::Proto::GuideTarget_LevelObject::Clear(GuideTarget_LevelObject *this)

{
  GuideTarget_LevelObject GVar1;
  long *plVar2;
  uint uVar3;
  
  GVar1 = this[0x20];
  uVar3 = (uint)(byte)GVar1;
  if (GVar1 != (GuideTarget_LevelObject)0x0) {
    if ((((byte)GVar1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_level_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x20);
    }
    if (((uVar3 >> 1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_object_identifier_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::GuideTarget_LevelObject::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:214844-214928 (impl)
// address: 0x0023b8a9
undefined8 __thiscall
Caver::Proto::GuideTarget_LevelObject::MergePartialFromCodedStream
          (GuideTarget_LevelObject *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  string *psVar8;
  
LAB_003e3918:
  do {
    while( true ) {
      pbVar1 = *(byte **)(param_1 + 8);
      if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (bVar3 = *pbVar1, -1 < (char)bVar3)) {
        uVar7 = (ulong)bVar3;
        uVar6 = (uint)bVar3;
        *(uint *)(param_1 + 0x20) = uVar6;
        *(byte **)(param_1 + 8) = pbVar1 + 1;
      }
      else {
        uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
        uVar7 = uVar5 & 0xffffffff;
        uVar6 = (uint)uVar5;
        *(uint *)(param_1 + 0x20) = uVar6;
      }
      if (uVar6 == 0) {
        return 1;
      }
      iVar4 = (int)(uVar7 >> 3);
      uVar6 = (uint)uVar7;
      if (iVar4 == 1) break;
      if ((iVar4 != 2) || ((uVar6 & 7) != 2)) goto LAB_003e3a38;
LAB_003e39e0:
      psVar8 = *(string **)(this + 0x18);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      if (psVar8 == (string *)&_default_object_identifier_) {
        psVar8 = operator_new(8);
        *(undefined1 **)psVar8 = &DAT_007fd2f8;
        *(string **)(this + 0x18) = psVar8;
      }
      uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
      if ((uVar7 & 1) == 0) {
        return 0;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
        return 1;
      }
    }
    if ((uVar6 & 7) == 2) {
      psVar8 = *(string **)(this + 0x10);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
      if (psVar8 == (string *)&_default_level_name_) {
        psVar8 = operator_new(8);
        *(undefined1 **)psVar8 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar8;
      }
      uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
      if ((uVar7 & 1) == 0) {
        return 0;
      }
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x12')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_003e39e0;
      }
      goto LAB_003e3918;
    }
LAB_003e3a38:
    if ((uVar6 & 7) == 4) {
      return 1;
    }
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar6);
    if ((uVar7 & 1) == 0) {
      return 0;
    }
  } while( true );
}


// Caver::Proto::GuideTarget_LevelObject::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:214933-214952 (impl)
// const

void __thiscall
Caver::Proto::GuideTarget_LevelObject::SerializeWithCachedSizes
          (GuideTarget_LevelObject *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x18),param_1);
  return;
}


// Caver::Proto::GuideTarget_LevelObject::CopyFrom(Caver::Proto::GuideTarget_LevelObject const&)
// source: libswordigo_v1.4.12.so.c:215026-215037 (impl)
// address: 0x0023ba65
void __thiscall
Caver::Proto::GuideTarget_LevelObject::CopyFrom
          (GuideTarget_LevelObject *this,GuideTarget_LevelObject *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::GuideTarget_LevelObject::Swap(Caver::Proto::GuideTarget_LevelObject*)
// source: libswordigo_v1.4.12.so.c:215053-215076 (impl)
// address: 0x0023ba8b
void __thiscall
Caver::Proto::GuideTarget_LevelObject::Swap
          (GuideTarget_LevelObject *this,GuideTarget_LevelObject *param_1)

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
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


