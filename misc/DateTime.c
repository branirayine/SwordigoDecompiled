// Caver::Proto::DateTime::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194643-194647 (impl)
// address: 0x0022d861
void Caver::Proto::DateTime::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::DateTime::DateTime()
// source: libswordigo_v1.4.12.so.c:194903-194911 (impl)
// address: 0x0022d9c1
void __thiscall Caver::Proto::DateTime::DateTime(DateTime *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__DateTime_007c5990;
  return;
}


// Caver::Proto::DateTime::DateTime(Caver::Proto::DateTime const&)
// source: libswordigo_v1.4.12.so.c:194930-194939 (impl)
// address: 0x0022d9e9
void __thiscall Caver::Proto::DateTime::DateTime(DateTime *this,DateTime *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__DateTime_007c5990;
  *(undefined4 *)(this + 0x18) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::DateTime::MergeFrom(Caver::Proto::DateTime const&)
// source: libswordigo_v1.4.12.so.c:194945-194981 (impl)
// address: 0x0022da25
void __thiscall Caver::Proto::DateTime::MergeFrom(DateTime *this,DateTime *param_1)

{
  DateTime DVar1;
  long lVar2;
  LogMessage *pLVar3;
  undefined8 uVar4;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0xf6);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    DVar1 = param_1[0x18];
  }
  else {
    DVar1 = param_1[0x18];
  }
  if (((byte)DVar1 & 1) != 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    *(undefined8 *)(this + 0x10) = uVar4;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::DateTime::default_instance()
// source: libswordigo_v1.4.12.so.c:195033-195040 (impl)
// address: 0x0022db01
long Caver::Proto::DateTime::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::DateTime::Clear()
// source: libswordigo_v1.4.12.so.c:195063-195071 (impl)
// address: 0x0022db51
void __thiscall Caver::Proto::DateTime::Clear(DateTime *this)

{
  if (this[0x18] != (DateTime)0x0) {
    *(undefined8 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::DateTime::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:195077-195130 (impl)
// address: 0x0022db61
void __thiscall
Caver::Proto::DateTime::MergePartialFromCodedStream(DateTime *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), pbVar1 < *(byte **)(param_1 + 0x10) &&
           (bVar2 = *pbVar1, -1 < (char)bVar2))) {
      uVar4 = (uint)bVar2;
      *(uint *)(param_1 + 0x20) = (uint)bVar2;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
      if (bVar2 == 9) goto LAB_003cdf50;
LAB_003cdf18:
      if ((uVar4 == 0) || ((uVar4 & 7) == 4)) {
        uVar6 = 1;
        goto LAB_003cdfa4;
      }
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar5 & 1) == 0) {
LAB_003cdfa0:
        uVar6 = 0;
        goto LAB_003cdfa4;
      }
    }
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 9) goto LAB_003cdf18;
LAB_003cdf50:
    uVar5 = google::protobuf::io::CodedInputStream::ReadLittleEndian64Fallback(param_1,&local_40);
    if ((uVar5 & 1) == 0) goto LAB_003cdfa0;
    *(ulong *)(this + 0x10) = local_40;
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
  } while ((*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) || (*(int *)(param_1 + 0x2c) == 0))
  ;
  uVar6 = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x24] = (CodedInputStream)0x1;
LAB_003cdfa4:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar6);
  }
  return;
}


// Caver::Proto::DateTime::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:195170-195175 (impl)
// address: 0x0022dc4b
void __thiscall Caver::Proto::DateTime::CheckTypeAndMergeFrom(DateTime *this,MessageLite *param_1)

{
  MergeFrom(this,(DateTime *)param_1);
  return;
}


// Caver::Proto::DateTime::CopyFrom(Caver::Proto::DateTime const&)
// source: libswordigo_v1.4.12.so.c:195181-195190 (impl)
// address: 0x0022dc4f
void __thiscall Caver::Proto::DateTime::CopyFrom(DateTime *this,DateTime *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::DateTime::Swap(Caver::Proto::DateTime*)
// source: libswordigo_v1.4.12.so.c:195206-195224 (impl)
// address: 0x0022dc75
void __thiscall Caver::Proto::DateTime::Swap(DateTime *this,DateTime *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::DateTime::Now()
// source: libswordigo_v1.4.12.so.c:562925-562930 (impl)
// address: 0x00320ae9
void Caver::DateTime::Now(void)

{
  TimerSecondsSinceReferenceDate();
  return;
}


// Caver::DateTime::DateWithSecondsSinceReferenceDate(double)
// source: libswordigo_v1.4.12.so.c:562936-562940 (impl)
// address: 0x00320afd
void Caver::DateTime::DateWithSecondsSinceReferenceDate(double param_1)

{
  return;
}


// Caver::DateTime::SecondsSinceDate(Caver::DateTime const&)
// source: libswordigo_v1.4.12.so.c:562974-562982 (impl)
// address: 0x00320b23
undefined1  [16] __thiscall Caver::DateTime::SecondsSinceDate(DateTime *this,DateTime *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(double *)this - *(double *)param_1;
  auVar1._8_8_ = 0;
  return auVar1;
}


// Caver::DateTime::FormattedTimeIntervalSinceDate(Caver::DateTime const&)
// source: libswordigo_v1.4.12.so.c:562999-563382 (impl)
// address: 0x00320b39
void Caver::DateTime::FormattedTimeIntervalSinceDate(DateTime *param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined8 *puVar7;
  double *in_x1;
  undefined8 *in_x8;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  uint uVar11;
  double dVar12;
  undefined1 *local_80;
  long local_78;
  long local_70 [4];
  char acStack_4c [4];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  dVar12 = (*(double *)param_1 - *in_x1) / 60.0;
  local_80 = &DAT_007fd2f8;
  *in_x8 = &DAT_007fd2f8;
  if (60.0 <= dVar12) {
    dVar12 = dVar12 / 60.0;
    if (24.0 <= dVar12) {
      dVar12 = dVar12 / 24.0;
      if (30.0 <= dVar12) {
        dVar12 = dVar12 / 30.0;
        if (12.0 <= dVar12) {
          uVar11 = (uint)(dVar12 / 12.0);
          local_80 = &DAT_007fd2f8;
          uVar1 = uVar11;
          if ((int)uVar11 < 2) {
            uVar1 = 1;
          }
          pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_4c);
          FUN_00669e1c(&local_80,0,DAT_007fd2e0,pcVar6,(long)acStack_4c - (long)pcVar6);
          FUN_0066a528(&local_78,&local_80);
          FUN_006677d4(&local_78,&DAT_006923a5,1);
          FUN_0066a528(local_70,&local_78);
          pcVar6 = "year";
          if (1 < (int)uVar11) {
            pcVar6 = "years";
          }
          uVar10 = 4;
          if (1 < (int)uVar11) {
            uVar10 = 5;
          }
          FUN_006677d4(local_70,pcVar6,uVar10);
          FUN_0066a6a8();
          if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005d0024 to 006d00bb has its CatchHandler @ 005cfe74
            piVar8 = (int *)(local_70[0] + -8);
            do {
              iVar9 = *piVar8;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
              if (bVar3) {
                *piVar8 = iVar9 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar9 < 1) {
              operator_delete((undefined8 *)(local_70[0] + -0x18));
            }
          }
          if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
            piVar8 = (int *)(local_78 + -8);
            do {
              iVar9 = *piVar8;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
              if (bVar3) {
                *piVar8 = iVar9 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar9 < 1) {
              operator_delete((undefined8 *)(local_78 + -0x18));
            }
          }
          puVar7 = (undefined8 *)(local_80 + -0x18);
          if (puVar7 == &DAT_007fd2e0) goto LAB_005cfe58;
          piVar8 = (int *)(local_80 + -8);
          do {
            iVar9 = *piVar8;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar3) {
              *piVar8 = iVar9 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        else {
          uVar11 = (uint)dVar12;
          local_80 = &DAT_007fd2f8;
          uVar1 = uVar11;
          if ((int)uVar11 < 2) {
            uVar1 = 1;
          }
          pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_4c);
          FUN_00669e1c(&local_80,0,DAT_007fd2e0,pcVar6,(long)acStack_4c - (long)pcVar6);
          FUN_0066a528(&local_78,&local_80);
          FUN_006677d4(&local_78,&DAT_006923a5,1);
          FUN_0066a528(local_70,&local_78);
          pcVar6 = "month";
          if (1 < (int)uVar11) {
            pcVar6 = "months";
          }
          uVar10 = 5;
          if (1 < (int)uVar11) {
            uVar10 = 6;
          }
          FUN_006677d4(local_70,pcVar6,uVar10);
          FUN_0066a6a8();
          if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
            piVar8 = (int *)(local_70[0] + -8);
            do {
              iVar9 = *piVar8;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
              if (bVar3) {
                *piVar8 = iVar9 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar9 < 1) {
              operator_delete((undefined8 *)(local_70[0] + -0x18));
            }
          }
          if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005cfffc to 006d0023 has its CatchHandler @ 005d01c4
            piVar8 = (int *)(local_78 + -8);
            do {
              iVar9 = *piVar8;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
              if (bVar3) {
                *piVar8 = iVar9 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar9 < 1) {
              operator_delete((undefined8 *)(local_78 + -0x18));
            }
          }
          puVar7 = (undefined8 *)(local_80 + -0x18);
          if (puVar7 == &DAT_007fd2e0) goto LAB_005cfe58;
          piVar8 = (int *)(local_80 + -8);
          do {
            iVar9 = *piVar8;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar3) {
              *piVar8 = iVar9 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
      }
      else {
        uVar11 = (uint)dVar12;
        local_80 = &DAT_007fd2f8;
        uVar1 = uVar11;
        if ((int)uVar11 < 2) {
          uVar1 = 1;
        }
        pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_4c);
        FUN_00669e1c(&local_80,0,DAT_007fd2e0,pcVar6,(long)acStack_4c - (long)pcVar6);
        FUN_0066a528(&local_78,&local_80);
        FUN_006677d4(&local_78,&DAT_006923a5,1);
        FUN_0066a528(local_70,&local_78);
        uVar10 = 3;
        puVar5 = &DAT_0069800a;
        if (1 < (int)uVar11) {
          uVar10 = 4;
          puVar5 = &DAT_0069800e;
        }
        FUN_006677d4(local_70,puVar5,uVar10);
        FUN_0066a6a8();
        if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
          piVar8 = (int *)(local_70[0] + -8);
          do {
            iVar9 = *piVar8;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar3) {
              *piVar8 = iVar9 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
                    // try { // try from 005d00bc to 006d00e3 has its CatchHandler @ 005d0174
          if (iVar9 < 1) {
            operator_delete((undefined8 *)(local_70[0] + -0x18));
          }
        }
        if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
          piVar8 = (int *)(local_78 + -8);
          do {
            iVar9 = *piVar8;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar3) {
              *piVar8 = iVar9 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar9 < 1) {
                    // try { // try from 005d00e4 to 006d0197 has its CatchHandler @ 005cfe74
            operator_delete((undefined8 *)(local_78 + -0x18));
          }
        }
        puVar7 = (undefined8 *)(local_80 + -0x18);
        if (puVar7 == &DAT_007fd2e0) goto LAB_005cfe58;
        piVar8 = (int *)(local_80 + -8);
        do {
          iVar9 = *piVar8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar9 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
    }
    else {
      uVar11 = (uint)dVar12;
      local_80 = &DAT_007fd2f8;
      uVar1 = uVar11;
      if ((int)uVar11 < 2) {
        uVar1 = 1;
      }
      pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_4c);
      FUN_00669e1c(&local_80,0,DAT_007fd2e0,pcVar6,(long)acStack_4c - (long)pcVar6);
      FUN_0066a528(&local_78,&local_80);
      FUN_006677d4(&local_78,&DAT_006923a5,1);
      FUN_0066a528(local_70,&local_78);
      pcVar6 = "hour";
      if (1 < (int)uVar11) {
        pcVar6 = "hours";
      }
      uVar10 = 4;
      if (1 < (int)uVar11) {
        uVar10 = 5;
      }
      FUN_006677d4(local_70,pcVar6,uVar10);
      FUN_0066a6a8();
      if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
        piVar8 = (int *)(local_70[0] + -8);
        do {
          iVar9 = *piVar8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar9 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar9 < 1) {
          operator_delete((undefined8 *)(local_70[0] + -0x18));
        }
      }
      if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
        piVar8 = (int *)(local_78 + -8);
        do {
          iVar9 = *piVar8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar9 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar9 < 1) {
          operator_delete((undefined8 *)(local_78 + -0x18));
        }
      }
      puVar7 = (undefined8 *)(local_80 + -0x18);
      if (puVar7 == &DAT_007fd2e0) goto LAB_005cfe58;
      piVar8 = (int *)(local_80 + -8);
      do {
        iVar9 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar9 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
  else {
    uVar11 = (uint)dVar12;
    uVar1 = uVar11;
    if ((int)uVar11 < 2) {
      uVar1 = 1;
    }
                    // catch() { ... } // from try @ 005ce860 with catch @ 005cf98c
    pcVar6 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_4c);
    FUN_00669e1c(&local_80,0,DAT_007fd2e0,pcVar6,(long)acStack_4c - (long)pcVar6);
    FUN_0066a528(&local_78,&local_80);
    FUN_006677d4(&local_78,&DAT_006923a5,1);
    FUN_0066a528(local_70,&local_78);
                    // catch() { ... } // from try @ 005ce618 with catch @ 005cf9e8
    uVar10 = 6;
    pcVar6 = "minute";
    if (1 < (int)uVar11) {
      uVar10 = 7;
      pcVar6 = "minutes";
    }
    FUN_006677d4(local_70,pcVar6,uVar10);
    FUN_0066a6a8();
    if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_70[0] + -8);
      do {
        iVar9 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar9 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar9 < 1) {
        operator_delete((undefined8 *)(local_70[0] + -0x18));
      }
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_78 + -8);
      do {
        iVar9 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar9 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar9 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    puVar7 = (undefined8 *)(local_80 + -0x18);
    if (puVar7 == &DAT_007fd2e0) goto LAB_005cfe58;
    piVar8 = (int *)(local_80 + -8);
    do {
      iVar9 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  if (iVar9 < 1) {
    operator_delete(puVar7);
  }
LAB_005cfe58:
  if (*(long *)(lVar4 + 0x28) == local_48) {
                    // try { // try from 005cfe74 to 006cff13 has its CatchHandler @ 005cfe74
                    // catch() { ... } // from try @ 005cfe74 with catch @ 005cfe74
                    // catch() { ... } // from try @ 005cff18 with catch @ 005cfe74
                    // catch() { ... } // from try @ 005d0024 with catch @ 005cfe74
                    // catch() { ... } // from try @ 005d00e4 with catch @ 005cfe74
                    // catch() { ... } // from try @ 005d0210 with catch @ 005cfe74
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::CopyToFileBuffer8(unsigned char*, unsigned char const*, int)



