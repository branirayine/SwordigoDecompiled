// luaopen_string(lua_State*)
// source: libswordigo_v1.4.12.so.c:600992-607288 (impl)
undefined8 luaopen_string(lua_State *param_1)

{
                    // try { // try from 005fb8dc to 006fb943 has its CatchHandler @ 005fc160
  luaL_register(param_1,"string",(luaL_Reg *)&PTR_DAT_007d8b98);
  lua_getfield(param_1,-1,"gmatch");
  lua_setfield(param_1,-2,"gfind");
  lua_createtable(param_1,0,1);
  lua_pushlstring(param_1,"",0);
                    // try { // try from 005fb948 to 006fb953 has its CatchHandler @ 005fc148
  lua_pushvalue(param_1,-2);
  lua_setmetatable(param_1,-2);
  lua_settop(param_1,-2);
  lua_pushvalue(param_1,-2);
  lua_setfield(param_1,-2,"__index");
  lua_settop(param_1,-2);
                    // try { // try from 005fb99c to 006fb9cb has its CatchHandler @ 005fbd94
  return 1;
}



int FUN_005fb9a8(lua_State *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar3 = luaL_checklstring(param_1,1,&local_60);
                    // try { // try from 005fb9ec to 006fba13 has its CatchHandler @ 005fc148
  lVar4 = luaL_optinteger(param_1,2,1);
  uVar1 = (local_60 + 1 & lVar4 >> 0x3f) + lVar4;
  uVar6 = uVar1 & ((long)uVar1 >> 0x3f ^ 0xffffffffffffffffU);
  lVar4 = luaL_optinteger(param_1,3,uVar6);
  if ((long)uVar6 < 2) {
    uVar1 = 1;
  }
  uVar6 = (local_60 + 1 & lVar4 >> 0x3f) + lVar4;
  uVar6 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
  if (uVar6 <= local_60) {
    local_60 = uVar6;
  }
  if ((long)local_60 < (long)uVar1) {
    iVar5 = 0;
  }
  else {
    iVar5 = ((int)local_60 - (int)uVar1) + 1;
    if ((long)(uVar1 + (long)iVar5) <= (long)local_60) {
      luaL_error(param_1,"string slice too long");
    }
                    // try { // try from 005fba78 to 006fbaa7 has its CatchHandler @ 005fc160
    luaL_checkstack(param_1,iVar5,"string slice too long");
    if (0 < iVar5) {
      lVar4 = 0;
      do {
        lua_pushinteger(param_1,(ulong)*(byte *)(lVar3 + uVar1 + -1 + lVar4));
        lVar4 = lVar4 + 1;
      } while (lVar4 < iVar5);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    // try { // try from 005fbac4 to 006fbacb has its CatchHandler @ 005fbedc
                    // try { // try from 005fbad4 to 006fbae7 has its CatchHandler @ 005fc160
    return iVar5;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



undefined8 FUN_005fbae8(lua_State *param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  long *local_480 [131];
  long local_68;
  
                    // try { // try from 005fbaf8 to 006fbaff has its CatchHandler @ 005fbed8
                    // try { // try from 005fbb04 to 006fbb17 has its CatchHandler @ 005fbed4
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar3 = lua_gettop(param_1);
  luaL_buffinit(param_1,(luaL_Buffer *)local_480);
  if (0 < iVar3) {
    iVar5 = 0;
                    // try { // try from 005fbb44 to 006fbb53 has its CatchHandler @ 005fc06c
    do {
      uVar4 = luaL_checkinteger(param_1,iVar5 + 1);
      if ((uVar4 & 0xffffff00) != 0) {
        luaL_argerror(param_1,iVar5 + 1,"invalid value");
      }
      if (&local_68 <= local_480[0]) {
        luaL_prepbuffer((luaL_Buffer *)local_480);
      }
      iVar5 = iVar5 + 1;
                    // try { // try from 005fbb90 to 006fbb97 has its CatchHandler @ 005fbe84
      plVar1 = (long *)((long)local_480[0] + 1);
      *(char *)local_480[0] = (char)uVar4;
      local_480[0] = plVar1;
    } while (iVar3 != iVar5);
  }
  luaL_pushresult((luaL_Buffer *)local_480);
                    // try { // try from 005fbbb8 to 006fbbdf has its CatchHandler @ 005fbd88
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return 1;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005fbbe0 to 006fbdb7 has its CatchHandler @ 005fb1f0
  __stack_chk_fail();
}



undefined8 FUN_005fbbe4(lua_State *param_1)

{
  long lVar1;
  int iVar2;
  luaL_Buffer alStack_450 [1048];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  luaL_checktype(param_1,1,6);
  lua_settop(param_1,1);
  luaL_buffinit(param_1,alStack_450);
  iVar2 = lua_dump(param_1,FUN_005fcadc,alStack_450);
  if (iVar2 != 0) {
    luaL_error(param_1,"unable to dump given function");
  }
  luaL_pushresult(alStack_450);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void FUN_005fbc88(undefined8 param_1)

{
  FUN_005fcaf8(param_1,1);
  return;
}



void FUN_005fbc90(lua_State *param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined1 uVar3;
  long lVar4;
  int iVar5;
  byte *pbVar6;
  size_t sVar7;
  char *pcVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  byte bVar13;
  ulong uVar14;
  byte *pbVar15;
  char *__dest;
  int iVar16;
  double dVar17;
  ulong local_6a8;
  ulong local_6a0;
  char acStack_694 [511];
  undefined2 uStack_495;
  undefined1 auStack_493 [19];
  byte *local_480 [131];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  iVar5 = lua_gettop(param_1);
  pbVar6 = (byte *)luaL_checklstring(param_1,1,&local_6a8);
  luaL_buffinit(param_1,(luaL_Buffer *)local_480);
  if (0 < (long)local_6a8) {
    pbVar2 = pbVar6 + local_6a8;
    __dest = (char *)((long)&uStack_495 + 1U | 1);
    iVar16 = 1;
    do {
      while (bVar13 = *pbVar6, bVar13 == 0x25) {
        pbVar15 = pbVar6 + 1;
        bVar13 = *pbVar15;
        if (bVar13 == 0x25) {
          if (local_480[0] < &local_68) {
                    // catch() { ... } // from try @ 005fb948 with catch @ 005fc148
                    // catch() { ... } // from try @ 005fb9ec with catch @ 005fc148
            bVar13 = 0x25;
                    // catch() { ... } // from try @ 005fb644 with catch @ 005fc14c
                    // catch() { ... } // from try @ 005fb6e8 with catch @ 005fc14c
          }
          else {
            luaL_prepbuffer((luaL_Buffer *)local_480);
            bVar13 = *pbVar15;
                    // catch() { ... } // from try @ 005fbbb8 with catch @ 005fbd88
          }
                    // catch() { ... } // from try @ 005fb8a0 with catch @ 005fbd8c
                    // catch() { ... } // from try @ 005fb59c with catch @ 005fbd90
          pbVar6 = pbVar6 + 2;
                    // catch() { ... } // from try @ 005fb99c with catch @ 005fbd94
          *local_480[0] = bVar13;
          local_480[0] = local_480[0] + 1;
          goto joined_r0x005fc108;
        }
        iVar1 = iVar16 + 1;
        pbVar6 = pbVar15;
        if (iVar5 <= iVar16) {
          luaL_argerror(param_1,iVar1,"no value");
          bVar13 = *pbVar15;
        }
        while (((bVar13 != 0 && (((long)(char)bVar13 & 0xffffffffU) < 0x40)) &&
               ((1L << ((long)(char)bVar13 & 0x3fU) & 0x1280900000001U) != 0))) {
          bVar13 = pbVar6[1];
          pbVar6 = pbVar6 + 1;
        }
        if (5 < (ulong)((long)pbVar6 - (long)pbVar15)) {
                    // try { // try from 005fbdb8 to 006fbfe3 has its CatchHandler @ 005fc1b4
          luaL_error(param_1,"invalid format (repeated flags)");
          bVar13 = *pbVar6;
        }
        if (bVar13 - 0x30 < 10) {
          pbVar6 = pbVar6 + 1;
        }
                    // catch() { ... } // from try @ 005fb698 with catch @ 005fbde4
        pbVar12 = pbVar6 + 1;
        if (9 < *pbVar6 - 0x30) {
          pbVar12 = pbVar6;
        }
        bVar13 = *pbVar12;
        if (bVar13 == 0x2e) {
          pbVar6 = pbVar12 + 1;
          if (*pbVar6 - 0x30 < 10) {
            pbVar6 = pbVar12 + 2;
          }
          pbVar12 = pbVar6 + 1;
          if (9 < *pbVar6 - 0x30) {
            pbVar12 = pbVar6;
          }
          bVar13 = *pbVar12;
        }
        if (bVar13 - 0x30 < 10) {
                    // catch() { ... } // from try @ 005fb3a0 with catch @ 005fbe34
          luaL_error(param_1,"invalid format (width or precision too long)");
        }
        uStack_495._1_1_ = 0x25;
        strncpy(__dest,(char *)pbVar15,(size_t)(pbVar12 + (1 - (long)pbVar15)));
        __dest[(long)(pbVar12 + (1 - (long)pbVar15))] = '\0';
        pbVar6 = pbVar12 + 1;
        iVar16 = iVar1;
                    // catch() { ... } // from try @ 005fbb90 with catch @ 005fbe84
        switch(*pbVar12) {
        case 0x45:
        case 0x47:
        case 0x65:
        case 0x66:
        case 0x67:
          luaL_checknumber(param_1,iVar1);
          sprintf(acStack_694,(char *)((long)&uStack_495 + 1));
          break;
        default:
          uVar9 = luaL_error(param_1,"invalid option \'%%%c\' to \'format\'");
          goto LAB_005fc190;
        case 0x58:
        case 0x6f:
        case 0x75:
        case 0x78:
          sVar7 = strlen((char *)((long)&uStack_495 + 1));
          uVar3 = *(undefined1 *)((long)&uStack_495 + sVar7);
          *(undefined2 *)((long)&uStack_495 + sVar7) = 0x6c;
          *(undefined1 *)((long)&uStack_495 + sVar7 + 1) = uVar3;
          auStack_493[sVar7] = 0;
          dVar17 = (double)luaL_checknumber(param_1,iVar1);
                    // catch() { ... } // from try @ 005fbaf8 with catch @ 005fbed8
                    // catch() { ... } // from try @ 005fbb04 with catch @ 005fbed4
          goto LAB_005fbf10;
        case 99:
          dVar17 = (double)luaL_checknumber(param_1,iVar1);
                    // catch() { ... } // from try @ 005fb4f0 with catch @ 005fbfa8
          sprintf(acStack_694,(char *)((long)&uStack_495 + 1),(ulong)(uint)(int)dVar17);
                    // catch() { ... } // from try @ 005fb4e4 with catch @ 005fbfac
          break;
        case 100:
        case 0x69:
                    // catch() { ... } // from try @ 005fbac4 with catch @ 005fbedc
                    // catch() { ... } // from try @ 005fb8d4 with catch @ 005fbee0
          sVar7 = strlen((char *)((long)&uStack_495 + 1));
                    // catch() { ... } // from try @ 005fb878 with catch @ 005fbee4
          uVar3 = *(undefined1 *)((long)&uStack_495 + sVar7);
          *(undefined2 *)((long)&uStack_495 + sVar7) = 0x6c;
          *(undefined1 *)((long)&uStack_495 + sVar7 + 1) = uVar3;
          auStack_493[sVar7] = 0;
          dVar17 = (double)luaL_checknumber(param_1,iVar1);
LAB_005fbf10:
          lVar10 = (long)dVar17;
LAB_005fbf18:
          sprintf(acStack_694,(char *)((long)&uStack_495 + 1),lVar10);
          break;
        case 0x71:
                    // catch() { ... } // from try @ 005fb4cc with catch @ 005fbfb0
                    // catch() { ... } // from try @ 005fb338 with catch @ 005fbfb4
                    // catch() { ... } // from try @ 005fb2c8 with catch @ 005fbfb8
          pbVar15 = (byte *)luaL_checklstring(param_1,iVar1,&local_6a0);
          if (&local_68 <= local_480[0]) {
            luaL_prepbuffer((luaL_Buffer *)local_480);
          }
                    // try { // try from 005fbfe4 to 006fc183 has its CatchHandler @ 005fb1f0
                    // catch() { ... } // from try @ 005fb2a0 with catch @ 005fbfe8
          *local_480[0] = 0x22;
          local_480[0] = local_480[0] + 1;
                    // catch() { ... } // from try @ 005fb228 with catch @ 005fbfec
                    // catch() { ... } // from try @ 005fb2b4 with catch @ 005fc000
                    // catch() { ... } // from try @ 005fb2f8 with catch @ 005fc000
          while (uVar14 = local_6a0 - 1, local_6a0 != 0) {
            bVar13 = *pbVar15;
            switch(bVar13) {
            case 0:
              uVar11 = 4;
              pcVar8 = "\\000";
              break;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 0xb:
            case 0xc:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
            case 0x1f:
            case 0x20:
            case 0x21:
              goto switchD_005fc028_caseD_1;
            case 10:
            case 0x22:
switchD_005fc028_caseD_a:
              pbVar12 = local_480[0];
              local_6a0 = uVar14;
              if (&local_68 <= local_480[0]) {
                luaL_prepbuffer((luaL_Buffer *)local_480);
                pbVar12 = local_480[0];
              }
              local_480[0] = pbVar12 + 1;
                    // catch() { ... } // from try @ 005fbb44 with catch @ 005fc06c
              *pbVar12 = 0x5c;
              if (&local_68 <= local_480[0]) {
                luaL_prepbuffer((luaL_Buffer *)local_480);
              }
              bVar13 = *pbVar15;
              goto LAB_005fc08c;
            case 0xd:
              uVar11 = 2;
              pcVar8 = "\\r";
              break;
            default:
              if (bVar13 == 0x5c) goto switchD_005fc028_caseD_a;
              goto switchD_005fc028_caseD_1;
            }
            local_6a0 = uVar14;
            luaL_addlstring((luaL_Buffer *)local_480,pcVar8,uVar11);
LAB_005fbff4:
            pbVar15 = pbVar15 + 1;
          }
                    // catch() { ... } // from try @ 005fb530 with catch @ 005fc0dc
          local_6a0 = uVar14;
          if (&local_68 <= local_480[0]) {
            luaL_prepbuffer((luaL_Buffer *)local_480);
          }
          *local_480[0] = 0x22;
          local_480[0] = local_480[0] + 1;
          goto joined_r0x005fc108;
        case 0x73:
                    // catch() { ... } // from try @ 005fb5d0 with catch @ 005fbf40
          lVar10 = luaL_checklstring(param_1,iVar1,&local_6a0);
                    // catch() { ... } // from try @ 005fb574 with catch @ 005fbf58
          pcVar8 = strchr((char *)((long)&uStack_495 + 1),0x2e);
          if ((pcVar8 == (char *)0x0) && (99 < local_6a0)) {
            lua_pushvalue(param_1,iVar1);
            luaL_addvalue((luaL_Buffer *)local_480);
            goto joined_r0x005fc180;
          }
          goto LAB_005fbf18;
        }
        sVar7 = strlen(acStack_694);
        luaL_addlstring((luaL_Buffer *)local_480,acStack_694,sVar7);
                    // catch() { ... } // from try @ 005fb7ec with catch @ 005fbf34
                    // catch() { ... } // from try @ 005fb7e0 with catch @ 005fbf38
joined_r0x005fc108:
        if (pbVar2 <= pbVar6) goto LAB_005fc184;
      }
                    // catch() { ... } // from try @ 005fb34c with catch @ 005fc150
                    // catch() { ... } // from try @ 005fb3f0 with catch @ 005fc150
      if (&local_68 <= local_480[0]) {
                    // catch() { ... } // from try @ 005fb478 with catch @ 005fc160
                    // catch() { ... } // from try @ 005fb5c4 with catch @ 005fc160
                    // catch() { ... } // from try @ 005fb5d8 with catch @ 005fc160
                    // catch() { ... } // from try @ 005fb770 with catch @ 005fc160
                    // catch() { ... } // from try @ 005fb7cc with catch @ 005fc160
                    // catch() { ... } // from try @ 005fb8c8 with catch @ 005fc160
                    // catch() { ... } // from try @ 005fb8dc with catch @ 005fc160
                    // catch() { ... } // from try @ 005fba78 with catch @ 005fc160
                    // catch() { ... } // from try @ 005fbad4 with catch @ 005fc160
        luaL_prepbuffer((luaL_Buffer *)local_480);
        bVar13 = *pbVar6;
      }
      pbVar6 = pbVar6 + 1;
      *local_480[0] = bVar13;
      local_480[0] = local_480[0] + 1;
joined_r0x005fc180:
    } while (pbVar6 < pbVar2);
  }
LAB_005fc184:
                    // try { // try from 005fc184 to 006fc1ab has its CatchHandler @ 005fc1b4
  luaL_pushresult((luaL_Buffer *)local_480);
  uVar9 = 1;
LAB_005fc190:
  if (*(long *)(lVar4 + 0x28) == local_68) {
                    // try { // try from 005fc1ac to 006fc1b7 has its CatchHandler @ 005fb1f0
                    // catch() { ... } // from try @ 005fbdb8 with catch @ 005fc1b4
                    // catch() { ... } // from try @ 005fc184 with catch @ 005fc1b4
                    // try { // try from 005fc1b8 to 006fc1fb has its CatchHandler @ 005fc1b8
                    // catch() { ... } // from try @ 005fc1b8 with catch @ 005fc1b8
                    // catch() { ... } // from try @ 005fc200 with catch @ 005fc1b8
                    // catch() { ... } // from try @ 005fc318 with catch @ 005fc1b8
                    // catch() { ... } // from try @ 005fc36c with catch @ 005fc1b8
                    // catch() { ... } // from try @ 005fcbfc with catch @ 005fc1b8
                    // catch() { ... } // from try @ 005fd010 with catch @ 005fc1b8
                    // catch() { ... } // from try @ 005fd1c0 with catch @ 005fc1b8
                    // catch() { ... } // from try @ 005fd5e0 with catch @ 005fc1b8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar9);
switchD_005fc028_caseD_1:
  local_6a0 = uVar14;
                    // catch() { ... } // from try @ 005fb82c with catch @ 005fc0a4
  if (&local_68 <= local_480[0]) {
    luaL_prepbuffer((luaL_Buffer *)local_480);
    bVar13 = *pbVar15;
  }
LAB_005fc08c:
  *local_480[0] = bVar13;
  local_480[0] = local_480[0] + 1;
  goto LAB_005fbff4;
}



void FUN_005fc1dc(lua_State *param_1)

{
  luaL_error(param_1,"\'string.gfind\' was renamed to \'string.gmatch\'");
  return;
}



undefined8 FUN_005fc1e8(lua_State *param_1)

{
                    // try { // try from 005fc1fc to 006fc1ff has its CatchHandler @ 005fd1c8
                    // try { // try from 005fc200 to 006fc273 has its CatchHandler @ 005fc1b8
  luaL_checklstring(param_1,1,(ulong *)0x0);
  luaL_checklstring(param_1,2,(ulong *)0x0);
  lua_settop(param_1,2);
  lua_pushinteger(param_1,0);
  lua_pushcclosure(param_1,FUN_005fd99c,3);
  return 1;
}



undefined8 FUN_005fc250(lua_State *param_1)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  lua_State *plVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  long lVar11;
  undefined8 uVar12;
  byte *pbVar13;
  ulong uVar14;
  byte bVar15;
  int iVar16;
  ulong local_6b0;
  ulong local_6a8;
  byte **local_6a0 [131];
  byte *local_288;
  byte *local_280;
  lua_State *local_278;
  int local_270;
  byte *local_268;
  ulong local_260;
  long local_68;
  
  lVar3 = tpidr_el0;
                    // try { // try from 005fc274 to 006fc287 has its CatchHandler @ 005fd1c4
  local_68 = *(long *)(lVar3 + 0x28);
                    // try { // try from 005fc288 to 006fc29b has its CatchHandler @ 005fd1ec
  pbVar8 = (byte *)luaL_checklstring(param_1,1,&local_6b0);
                    // try { // try from 005fc29c to 006fc2ab has its CatchHandler @ 005fd194
  pcVar9 = (char *)luaL_checklstring(param_1,2,(ulong *)0x0);
  iVar5 = lua_type(param_1,3);
  iVar6 = luaL_optinteger(param_1,4,local_6b0 + 1);
                    // try { // try from 005fc2cc to 006fc2cf has its CatchHandler @ 005fd1ec
  cVar2 = *pcVar9;
  pcVar1 = pcVar9 + 1;
  if (cVar2 != '^') {
    pcVar1 = pcVar9;
  }
  if (3 < iVar5 - 3U) {
    luaL_argerror(param_1,3,"string/function/table expected");
  }
  luaL_buffinit(param_1,(luaL_Buffer *)local_6a0);
                    // try { // try from 005fc310 to 006fc317 has its CatchHandler @ 005fd16c
                    // try { // try from 005fc318 to 006fc35f has its CatchHandler @ 005fc1b8
  local_280 = pbVar8 + local_6b0;
  local_288 = pbVar8;
  local_278 = param_1;
  if (iVar6 < 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      local_270 = 0;
      pbVar10 = (byte *)FUN_005fcdb4(&local_288,pbVar8,pcVar1);
      plVar4 = local_278;
      if (pbVar10 == (byte *)0x0) {
LAB_005fc5b8:
        if (local_280 <= pbVar8) break;
        if (&local_288 <= local_6a0[0]) {
          luaL_prepbuffer((luaL_Buffer *)local_6a0);
        }
        *(byte *)local_6a0[0] = *pbVar8;
        pbVar10 = pbVar8 + 1;
        local_6a0[0] = (byte **)((long)local_6a0[0] + 1);
      }
      else {
                    // try { // try from 005fc360 to 006fc36b has its CatchHandler @ 005fd11c
        iVar5 = iVar5 + 1;
        iVar7 = lua_type(local_278,3);
        uVar14 = local_260;
                    // try { // try from 005fc36c to 006fc3bb has its CatchHandler @ 005fc1b8
        if (iVar7 - 3U < 2) {
                    // try { // try from 005fc3fc to 006fc40f has its CatchHandler @ 005fd0ac
          lVar11 = lua_tolstring(local_278,3,&local_6a8);
                    // try { // try from 005fc410 to 006fc423 has its CatchHandler @ 005fd040
          if (local_6a8 != 0) {
            uVar14 = 0;
            do {
                    // try { // try from 005fc440 to 006fc447 has its CatchHandler @ 005fd028
              bVar15 = *(byte *)(lVar11 + uVar14);
                    // try { // try from 005fc448 to 006fc453 has its CatchHandler @ 005fd258
              if (bVar15 == 0x25) {
                uVar14 = uVar14 + 1;
                bVar15 = *(byte *)(lVar11 + uVar14);
                    // try { // try from 005fc458 to 006fc463 has its CatchHandler @ 005fd018
                if (9 < bVar15 - 0x30) goto LAB_005fc480;
                if (bVar15 == 0x30) {
                  luaL_addlstring((luaL_Buffer *)local_6a0,(char *)pbVar8,
                                  (long)pbVar10 - (long)pbVar8);
                }
                else {
                  FUN_005fd8d8(&local_288,(char)bVar15 + -0x31,pbVar8,pbVar10);
                    // try { // try from 005fc434 to 006fc43f has its CatchHandler @ 005fd258
                  luaL_addvalue((luaL_Buffer *)local_6a0);
                }
              }
              else {
LAB_005fc480:
                    // try { // try from 005fc480 to 006fc487 has its CatchHandler @ 005fd014
                if (&local_288 <= local_6a0[0]) {
                  luaL_prepbuffer((luaL_Buffer *)local_6a0);
                  bVar15 = *(byte *)(lVar11 + uVar14);
                }
                *(byte *)local_6a0[0] = bVar15;
                local_6a0[0] = (byte **)((long)local_6a0[0] + 1);
              }
                    // try { // try from 005fc4ac to 006fc4b3 has its CatchHandler @ 005fcfc4
              uVar14 = uVar14 + 1;
            } while (uVar14 < local_6a8);
          }
        }
        else {
          if (iVar7 == 5) {
            if (local_270 < 1) {
              uVar14 = (long)pbVar10 - (long)pbVar8;
              pbVar13 = pbVar8;
LAB_005fc52c:
              lua_pushlstring(local_278,(char *)pbVar13,uVar14);
            }
            else {
                    // try { // try from 005fc4d4 to 006fc4fb has its CatchHandler @ 005fcf40
              if (local_260 == 0xffffffffffffffff) {
                    // try { // try from 005fc518 to 006fc52b has its CatchHandler @ 005fcf4c
                luaL_error(local_278,"unfinished capture");
                pbVar13 = local_268;
                goto LAB_005fc52c;
              }
              pbVar13 = local_268;
              if (local_260 != 0xfffffffffffffffe) goto LAB_005fc52c;
              lua_pushinteger(local_278,(long)(local_268 + (1 - (long)local_288)));
                    // try { // try from 005fc4fc to 006fc513 has its CatchHandler @ 005fcfc0
            }
                    // try { // try from 005fc534 to 006fc547 has its CatchHandler @ 005fcf48
            lua_gettable(plVar4,3);
          }
          else if (iVar7 == 6) {
            lua_pushvalue(plVar4,3);
            iVar7 = local_270;
            if (local_270 == 0 && pbVar8 != (byte *)0x0) {
              iVar7 = 1;
            }
            luaL_checkstack(local_278,iVar7,"too many captures");
                    // try { // try from 005fc3bc to 006fc3cf has its CatchHandler @ 005fd118
            if (0 < iVar7) {
              iVar16 = 0;
              do {
                    // try { // try from 005fc3d0 to 006fc3e3 has its CatchHandler @ 005fd0b0
                FUN_005fd8d8(&local_288,iVar16,pbVar8,pbVar10);
                iVar16 = iVar16 + 1;
              } while (iVar7 != iVar16);
            }
            lua_call(plVar4,iVar7,1);
                    // try { // try from 005fc3f4 to 006fc3fb has its CatchHandler @ 005fd1dc
          }
          iVar7 = lua_toboolean(plVar4,-1);
          if (iVar7 == 0) {
            lua_settop(plVar4,-2);
            lua_pushlstring(plVar4,(char *)pbVar8,(long)pbVar10 - (long)pbVar8);
          }
          else {
                    // try { // try from 005fc54c to 006fc55f has its CatchHandler @ 005fcf44
            iVar7 = lua_isstring(plVar4,-1);
            if (iVar7 == 0) {
              iVar7 = lua_type(plVar4,-1);
              uVar12 = lua_typename(plVar4,iVar7);
              luaL_error(plVar4,"invalid replacement value (a %s)",uVar12);
            }
          }
          luaL_addvalue((luaL_Buffer *)local_6a0);
        }
        if (pbVar10 <= pbVar8) goto LAB_005fc5b8;
      }
      pbVar8 = pbVar10;
    } while (iVar5 < iVar6 && cVar2 != '^');
  }
  luaL_addlstring((luaL_Buffer *)local_6a0,(char *)pbVar8,(long)local_280 - (long)pbVar8);
  luaL_pushresult((luaL_Buffer *)local_6a0);
  lua_pushinteger(param_1,(long)iVar5);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return 2;
}



undefined8 FUN_005fc674(lua_State *param_1)

{
  long lVar1;
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  luaL_checklstring(param_1,1,&local_30);
  lua_pushinteger(param_1,local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    // try { // try from 005fc6bc to 006fc6c7 has its CatchHandler @ 005fd4e4
                    // try { // try from 005fc6c8 to 006fc6cf has its CatchHandler @ 005fd484
    return 1;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005fc6d0 to 006fc6db has its CatchHandler @ 005fd4e4
  __stack_chk_fail();
}



undefined8 FUN_005fc6d4(lua_State *param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong local_468;
  long *local_460 [131];
  long local_48;
  
                    // try { // try from 005fc6e0 to 006fc703 has its CatchHandler @ 005fd494
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = luaL_checklstring(param_1,1,&local_468);
                    // try { // try from 005fc714 to 006fc71f has its CatchHandler @ 005fd420
  luaL_buffinit(param_1,(luaL_Buffer *)local_460);
                    // try { // try from 005fc720 to 006fc72b has its CatchHandler @ 005fd3d0
  if (local_468 != 0) {
    uVar5 = 0;
    do {
      if (&local_48 <= local_460[0]) {
        luaL_prepbuffer((luaL_Buffer *)local_460);
      }
      plVar2 = local_460[0];
      iVar3 = tolower((uint)*(byte *)(lVar4 + uVar5));
                    // try { // try from 005fc74c to 006fc773 has its CatchHandler @ 005fd420
      local_460[0] = (long *)((long)plVar2 + 1);
      *(char *)plVar2 = (char)iVar3;
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_468);
  }
  luaL_pushresult((luaL_Buffer *)local_460);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void FUN_005fc7a0(undefined8 param_1)

{
  FUN_005fcaf8(param_1,0);
  return;
}



undefined8 FUN_005fc7a8(lua_State *param_1)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  ulong local_468;
  luaL_Buffer alStack_460 [1048];
  long local_48;
  
                    // try { // try from 005fc7a8 to 006fc7af has its CatchHandler @ 005fd340
                    // try { // try from 005fc7b8 to 006fc7bf has its CatchHandler @ 005fd2e0
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pcVar3 = (char *)luaL_checklstring(param_1,1,&local_468);
  iVar2 = luaL_checkinteger(param_1,2);
  luaL_buffinit(param_1,alStack_460);
  if (0 < iVar2) {
    iVar2 = iVar2 + 1;
    do {
      luaL_addlstring(alStack_460,pcVar3,local_468);
      iVar2 = iVar2 + -1;
    } while (1 < iVar2);
  }
  luaL_pushresult(alStack_460);
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // try { // try from 005fc850 to 006fc877 has its CatchHandler @ 005fd268
    return 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



undefined8 FUN_005fc85c(lua_State *param_1)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong local_468;
  long *local_460 [131];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar4 = luaL_checklstring(param_1,1,&local_468);
                    // try { // try from 005fc894 to 006fc8bb has its CatchHandler @ 005fd494
  luaL_buffinit(param_1,(luaL_Buffer *)local_460);
  uVar5 = local_468 - 1;
  bVar2 = local_468 != 0;
  local_468 = uVar5;
  if (bVar2) {
    do {
      local_468 = uVar5;
      if (&local_48 <= local_460[0]) {
        luaL_prepbuffer((luaL_Buffer *)local_460);
                    // try { // try from 005fc8cc to 006fc8db has its CatchHandler @ 005fd2d8
      }
      plVar1 = (long *)((long)local_460[0] + 1);
      *(undefined1 *)local_460[0] = *(undefined1 *)(lVar4 + local_468);
                    // try { // try from 005fc8e0 to 006fc8e7 has its CatchHandler @ 005fd274
      uVar5 = local_468 - 1;
      bVar2 = local_468 != 0;
      local_468 = uVar5;
      local_460[0] = plVar1;
    } while (bVar2);
  }
  luaL_pushresult((luaL_Buffer *)local_460);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



undefined8 FUN_005fc928(lua_State *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
                    // try { // try from 005fc940 to 006fc947 has its CatchHandler @ 005fd474
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = luaL_checklstring(param_1,1,&local_40);
  lVar3 = luaL_checkinteger(param_1,2);
                    // try { // try from 005fc96c to 006fc973 has its CatchHandler @ 005fd424
  lVar3 = (local_40 + 1 & lVar3 >> 0x3f) + lVar3;
  lVar4 = luaL_optinteger(param_1,3,-1);
                    // try { // try from 005fc994 to 006fc9bb has its CatchHandler @ 005fd2dc
  uVar6 = (local_40 + 1 & lVar4 >> 0x3f) + lVar4;
  uVar6 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
  if (lVar3 < 2) {
    lVar3 = 1;
  }
  if ((long)uVar6 <= (long)local_40) {
    local_40 = uVar6;
  }
  if ((long)local_40 < lVar3) {
    pcVar5 = "";
    local_40 = 0;
  }
  else {
    pcVar5 = (char *)(lVar2 + lVar3 + -1);
    local_40 = (1 - lVar3) + local_40;
                    // try { // try from 005fc9dc to 006fca03 has its CatchHandler @ 005fd4e4
  }
  lua_pushlstring(param_1,pcVar5,local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



undefined8 FUN_005fca10(lua_State *param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong local_468;
  long *local_460 [131];
  long local_48;
  
                    // try { // try from 005fca14 to 006fca27 has its CatchHandler @ 005fcf38
  lVar1 = tpidr_el0;
                    // try { // try from 005fca2c to 006fca37 has its CatchHandler @ 005fcee4
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = luaL_checklstring(param_1,1,&local_468);
                    // try { // try from 005fca4c to 006fca57 has its CatchHandler @ 005fcf3c
  luaL_buffinit(param_1,(luaL_Buffer *)local_460);
                    // try { // try from 005fca58 to 006fca5f has its CatchHandler @ 005fce78
  if (local_468 != 0) {
                    // try { // try from 005fca60 to 006fca6b has its CatchHandler @ 005fcf3c
    uVar5 = 0;
    do {
                    // try { // try from 005fca70 to 006fca8b has its CatchHandler @ 005fce84
      if (&local_48 <= local_460[0]) {
        luaL_prepbuffer((luaL_Buffer *)local_460);
      }
      plVar2 = local_460[0];
      iVar3 = toupper((uint)*(byte *)(lVar4 + uVar5));
      local_460[0] = (long *)((long)plVar2 + 1);
      *(char *)plVar2 = (char)iVar3;
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_468);
  }
  luaL_pushresult((luaL_Buffer *)local_460);
                    // try { // try from 005fcab0 to 006fcab7 has its CatchHandler @ 005fce28
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 1;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005fcad8 to 006fcaff has its CatchHandler @ 005fce18
  __stack_chk_fail();
}



undefined8 FUN_005fcadc(undefined8 param_1,char *param_2,ulong param_3,luaL_Buffer *param_4)

{
  luaL_addlstring(param_4,param_2,param_3);
  return 0;
}



int FUN_005fcaf8(lua_State *param_1,int param_2)

{
  void *__s1;
  ulong uVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  char *__s;
  long lVar6;
  void *pvVar7;
  char *pcVar8;
  ulong uVar9;
  int iVar10;
  void *__s_00;
  size_t __n;
  ulong uVar11;
  size_t __n_00;
  ulong local_298;
  ulong local_290;
  long local_288;
  ulong local_280;
  lua_State *local_278;
  int local_270;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    // try { // try from 005fcb28 to 006fcb4f has its CatchHandler @ 005fcf3c
  lVar5 = luaL_checklstring(param_1,1,&local_290);
  __s = (char *)luaL_checklstring(param_1,2,&local_298);
  lVar6 = luaL_optinteger(param_1,3,1);
  uVar9 = (local_290 + 1 & lVar6 >> 0x3f) + lVar6;
  uVar9 = uVar9 & ((long)uVar9 >> 0x3f ^ 0xffffffffffffffffU);
  uVar11 = uVar9 - 1;
  uVar1 = local_290;
  if (uVar11 <= local_290) {
    uVar1 = uVar11;
  }
  uVar11 = 0;
  if (0 < (long)uVar9) {
    uVar11 = uVar1;
  }
  if ((param_2 == 0) ||
     ((iVar4 = lua_toboolean(param_1,4), iVar4 == 0 &&
      (pcVar8 = strpbrk(__s,"^$*+?.([%-"), pcVar8 != (char *)0x0)))) {
    cVar2 = *__s;
    uVar11 = lVar5 + uVar11;
    local_280 = lVar5 + local_290;
    local_288 = lVar5;
    local_278 = param_1;
    pcVar8 = __s + 1;
    if (cVar2 != '^') {
      pcVar8 = __s;
    }
    do {
      local_270 = 0;
      lVar6 = FUN_005fcdb4(&local_288,uVar11,pcVar8);
      if (lVar6 != 0) {
        if (param_2 == 0) {
          iVar4 = local_270;
          if (local_270 == 0 && uVar11 != 0) {
            iVar4 = 1;
          }
          luaL_checkstack(local_278,iVar4,"too many captures");
          if (0 < iVar4) {
            iVar10 = 0;
            do {
              FUN_005fd8d8(&local_288,iVar10,uVar11,lVar6);
              iVar10 = iVar10 + 1;
            } while (iVar4 != iVar10);
          }
        }
        else {
          lua_pushinteger(param_1,(1 - lVar5) + uVar11);
          lua_pushinteger(param_1,lVar6 - lVar5);
          iVar4 = local_270;
          luaL_checkstack(local_278,local_270,"too many captures");
          if (0 < iVar4) {
            iVar10 = 0;
            do {
              FUN_005fd8d8(&local_288,iVar10,0,0);
              iVar10 = iVar10 + 1;
            } while (iVar4 != iVar10);
          }
          iVar4 = iVar4 + 2;
        }
        goto LAB_005fcc8c;
      }
    } while ((uVar11 < local_280) && (uVar11 = uVar11 + 1, cVar2 != '^'));
  }
  else {
    pvVar7 = (void *)(lVar5 + uVar11);
    if (local_298 == 0) {
      if (pvVar7 != (void *)0x0) {
LAB_005fcd88:
        lua_pushinteger(param_1,(long)pvVar7 + (1 - lVar5));
        lua_pushinteger(param_1,(long)pvVar7 + (local_298 - lVar5));
        iVar4 = 2;
        goto LAB_005fcc8c;
      }
    }
    else {
                    // try { // try from 005fcbb0 to 006fcbd7 has its CatchHandler @ 005fd258
      if (local_298 <= local_290 - uVar11) {
        __n = local_298 - 1;
        __n_00 = (local_290 - uVar11) - __n;
        if (__n_00 != 0) {
          cVar2 = *__s;
          __s_00 = pvVar7;
          do {
            pvVar7 = memchr(__s_00,(int)cVar2,__n_00);
            if (pvVar7 == (void *)0x0) break;
            __s1 = (void *)((long)pvVar7 + 1);
            iVar4 = memcmp(__s1,__s + 1,__n);
            if (iVar4 == 0) goto LAB_005fcd88;
                    // try { // try from 005fcbf8 to 006fcbfb has its CatchHandler @ 005fd1dc
                    // try { // try from 005fcbfc to 006fce4b has its CatchHandler @ 005fc1b8
            __n_00 = (long)__s_00 + (__n_00 - (long)__s1);
            __s_00 = __s1;
          } while (__n_00 != 0);
        }
      }
    }
  }
  lua_pushnil(param_1);
  iVar4 = 1;
LAB_005fcc8c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return iVar4;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Type propagation algorithm not settling

byte * FUN_005fcdb4(undefined8 *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  long lVar11;
  long *plVar12;
  ulong __n;
  byte *pbVar13;
  
LAB_005fcdf8:
  pbVar6 = param_3;
LAB_005fce04:
                    // catch() { ... } // from try @ 005fcad8 with catch @ 005fce18
                    // catch() { ... } // from try @ 005fcab0 with catch @ 005fce28
  switch(*pbVar6) {
  case 0:
    goto switchD_005fce28_caseD_0;
  default:
    if (*pbVar6 != 0x5b) goto LAB_005fceb8;
                    // try { // try from 005fce4c to 006fd00f has its CatchHandler @ 005fd6b4
    pbVar13 = pbVar6 + 2;
    if (pbVar6[1] != 0x5e) {
      pbVar13 = pbVar6 + 1;
    }
    bVar8 = *pbVar13;
    do {
      if (bVar8 == 0) {
        luaL_error((lua_State *)param_1[2],"malformed pattern (missing \']\')");
        bVar8 = *pbVar13;
      }
                    // catch() { ... } // from try @ 005fca58 with catch @ 005fce78
      param_3 = pbVar13 + 1;
                    // catch() { ... } // from try @ 005fca70 with catch @ 005fce84
      if ((bVar8 == 0x25) && (pbVar13[1] != 0)) {
        param_3 = pbVar13 + 2;
      }
      bVar8 = *param_3;
      pbVar13 = param_3;
    } while (bVar8 != 0x5d);
    param_3 = param_3 + 1;
    break;
  case 0x24:
    if (pbVar6[1] == 0) {
      if (param_2 != (byte *)param_1[1]) {
        return (byte *)0x0;
      }
      return param_2;
    }
LAB_005fceb8:
    param_3 = pbVar6 + 1;
    break;
  case 0x25:
    bVar8 = pbVar6[1];
    if (bVar8 == 0x66) goto LAB_005fcf48;
    if (bVar8 == 0x62) {
                    // catch() { ... } // from try @ 005fc8e0 with catch @ 005fd274
      bVar8 = pbVar6[2];
      if ((bVar8 == 0) || (pbVar6[3] == 0)) {
        luaL_error((lua_State *)param_1[2],"unbalanced pattern");
        bVar8 = pbVar6[2];
      }
      if (*param_2 != bVar8) {
        return (byte *)0x0;
      }
      param_2 = param_2 + 1;
      if ((byte *)param_1[1] <= param_2) {
        return (byte *)0x0;
      }
      iVar5 = 1;
      goto LAB_005fd2bc;
    }
    uVar4 = (uint)bVar8;
                    // catch() { ... } // from try @ 005fca2c with catch @ 005fcee4
    if (9 < uVar4 - 0x30) {
      if (uVar4 == 0) {
        luaL_error((lua_State *)param_1[2],"malformed pattern (ends with \'%%\')");
      }
      param_3 = pbVar6 + 2;
      break;
    }
    if (((uVar4 < 0x31) || (lVar11 = (ulong)uVar4 - 0x31, *(int *)(param_1 + 3) <= (int)lVar11)) ||
       (__n = param_1[lVar11 * 2 + 5], __n == 0xffffffffffffffff)) {
      iVar5 = luaL_error((lua_State *)param_1[2],"invalid capture index");
      __n = param_1[(long)iVar5 * 2 + 5];
      lVar11 = (long)iVar5;
    }
                    // catch() { ... } // from try @ 005fc7a8 with catch @ 005fd340
    if ((ulong)(param_1[1] - (long)param_2) < __n) {
      return (byte *)0x0;
    }
    iVar5 = memcmp((void *)param_1[lVar11 * 2 + 4],param_2,__n);
                    // try { // try from 005fd360 to 006fd5df has its CatchHandler @ 005fd6b4
    param_2 = param_2 + __n;
    if (param_2 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (iVar5 != 0) {
      return (byte *)0x0;
    }
    param_3 = pbVar6 + 2;
    goto LAB_005fcdf8;
  case 0x28:
    if (pbVar6[1] == 0x29) {
      iVar5 = *(int *)(param_1 + 3);
      if (0x1f < iVar5) {
        luaL_error((lua_State *)param_1[2],"too many captures");
      }
      param_1[(long)iVar5 * 2 + 4] = param_2;
      param_1[(long)iVar5 * 2 + 5] = 0xfffffffffffffffe;
                    // catch() { ... } // from try @ 005fc720 with catch @ 005fd3d0
      *(int *)(param_1 + 3) = iVar5 + 1;
      pbVar6 = (byte *)FUN_005fcdb4(param_1,param_2,pbVar6 + 2);
    }
    else {
      iVar5 = *(int *)(param_1 + 3);
      if (0x1f < iVar5) {
        luaL_error((lua_State *)param_1[2],"too many captures");
      }
      param_1[(long)iVar5 * 2 + 4] = param_2;
      param_1[(long)iVar5 * 2 + 5] = 0xffffffffffffffff;
      *(int *)(param_1 + 3) = iVar5 + 1;
      pbVar6 = (byte *)FUN_005fcdb4(param_1,param_2,pbVar6 + 1);
    }
    if (pbVar6 == (byte *)0x0) {
      *(int *)(param_1 + 3) = *(int *)(param_1 + 3) + -1;
      return (byte *)0x0;
    }
    return pbVar6;
  case 0x29:
    iVar5 = *(int *)(param_1 + 3);
    if (iVar5 < 1) goto LAB_005fd420;
    lVar11 = (long)iVar5 + 1;
    plVar12 = param_1 + (long)iVar5 * 2 + 3;
    goto LAB_005fd400;
  }
  pbVar13 = pbVar6 + 1;
  if (param_2 < (byte *)param_1[1]) {
    bVar2 = *pbVar6;
    bVar8 = *param_2;
    if (bVar2 == 0x5b) {
      bVar3 = pbVar6[1] != 0x5e;
      uVar4 = (uint)bVar3;
      pbVar7 = pbVar13;
      if (bVar3) {
        pbVar7 = pbVar6;
      }
      do {
        while( true ) {
          while( true ) {
                    // catch() { ... } // from try @ 005fc4ac with catch @ 005fcfc4
            pbVar10 = pbVar7 + 1;
            if (param_3 + -1 <= pbVar10) {
              uVar4 = bVar3 ^ 1;
              goto LAB_005fd064;
            }
            bVar2 = *pbVar10;
            if (bVar2 != 0x25) break;
            iVar5 = FUN_005fd7f0(bVar8);
            pbVar7 = pbVar7 + 2;
            if (iVar5 != 0) goto LAB_005fd064;
          }
          if ((pbVar7[2] != 0x2d) || (pbVar7 = pbVar7 + 3, param_3 + -1 <= pbVar7)) break;
                    // try { // try from 005fd010 to 006fd13f has its CatchHandler @ 005fc1b8
                    // catch() { ... } // from try @ 005fc440 with catch @ 005fd028
          if ((bVar2 <= bVar8) && (bVar8 <= *pbVar7)) goto LAB_005fd064;
        }
        pbVar7 = pbVar10;
      } while (bVar2 != bVar8);
    }
    else if (bVar2 == 0x2e) {
                    // catch() { ... } // from try @ 005fc410 with catch @ 005fd040
      uVar4 = 1;
    }
    else if (bVar2 == 0x25) {
      uVar4 = FUN_005fd7f0(bVar8,*pbVar13);
                    // catch() { ... } // from try @ 005fca14 with catch @ 005fcf38
                    // catch() { ... } // from try @ 005fca4c with catch @ 005fcf3c
                    // catch() { ... } // from try @ 005fca60 with catch @ 005fcf3c
                    // catch() { ... } // from try @ 005fcb28 with catch @ 005fcf3c
    }
    else {
      uVar4 = (uint)(bVar2 == bVar8);
    }
LAB_005fd064:
    bVar3 = uVar4 != 0;
  }
  else {
                    // catch() { ... } // from try @ 005fc4d4 with catch @ 005fcf40
    bVar3 = false;
                    // catch() { ... } // from try @ 005fc54c with catch @ 005fcf44
  }
  switch(*param_3) {
  case 0x2a:
                    // catch() { ... } // from try @ 005fc940 with catch @ 005fd474
    break;
  case 0x2b:
    if (!bVar3) {
      return (byte *)0x0;
    }
                    // catch() { ... } // from try @ 005fc6c8 with catch @ 005fd484
    param_2 = param_2 + 1;
    break;
  default:
    goto switchD_005fd084_caseD_2c;
  case 0x2d:
    pbVar7 = (byte *)FUN_005fcdb4(param_1,param_2,param_3 + 1);
    if (pbVar7 != (byte *)0x0) {
      return pbVar7;
    }
    pbVar7 = param_2;
    goto LAB_005fd4d0;
  case 0x3f:
    pbVar6 = param_3 + 1;
    if ((bVar3) &&
       (pbVar13 = (byte *)FUN_005fcdb4(param_1,param_2 + 1,pbVar6), pbVar13 != (byte *)0x0)) {
      return pbVar13;
    }
    goto LAB_005fce04;
  }
                    // catch() { ... } // from try @ 005fc6e0 with catch @ 005fd494
                    // catch() { ... } // from try @ 005fc894 with catch @ 005fd494
  pbVar6 = (byte *)FUN_005fd650(param_1,param_2,pbVar6,param_3);
  return pbVar6;
LAB_005fcf48:
                    // catch() { ... } // from try @ 005fc534 with catch @ 005fcf48
                    // catch() { ... } // from try @ 005fc518 with catch @ 005fcf4c
  pbVar13 = pbVar6 + 2;
  bVar8 = *pbVar13;
  if (bVar8 != 0x5b) {
    luaL_error((lua_State *)param_1[2],"missing \'[\' after \'%%f\' in pattern");
    bVar8 = *pbVar13;
  }
  pbVar7 = pbVar6 + 3;
  if (bVar8 == 0x5b) {
                    // catch() { ... } // from try @ 005fc3fc with catch @ 005fd0ac
                    // catch() { ... } // from try @ 005fc3d0 with catch @ 005fd0b0
    pbVar10 = pbVar6 + 4;
    if (pbVar6[3] != 0x5e) {
      pbVar10 = pbVar7;
    }
    bVar8 = *pbVar10;
    do {
      if (bVar8 == 0) {
        luaL_error((lua_State *)param_1[2],"malformed pattern (missing \']\')");
        bVar8 = *pbVar10;
      }
      pbVar9 = pbVar10 + 1;
      if ((bVar8 == 0x25) && (pbVar10[1] != 0)) {
        pbVar9 = pbVar10 + 2;
      }
      bVar8 = *pbVar9;
      pbVar10 = pbVar9;
    } while (bVar8 != 0x5d);
    pbVar9 = pbVar9 + 1;
  }
  else {
    pbVar9 = pbVar7;
    if (bVar8 == 0x25) {
      if (*pbVar7 == 0) {
        luaL_error((lua_State *)param_1[2],"malformed pattern (ends with \'%%\')");
      }
      pbVar9 = pbVar6 + 4;
    }
  }
  if (param_2 == (byte *)*param_1) {
    bVar8 = 0;
  }
  else {
                    // catch() { ... } // from try @ 005fc3bc with catch @ 005fd118
    bVar8 = param_2[-1];
                    // catch() { ... } // from try @ 005fc360 with catch @ 005fd11c
  }
  pbVar6 = pbVar9 + -1;
  bVar3 = *pbVar7 != 0x5e;
  if (bVar3) {
    pbVar7 = pbVar13;
  }
  pbVar13 = pbVar7 + 1;
  pbVar1 = pbVar13;
  pbVar10 = pbVar7;
                    // try { // try from 005fd140 to 006fd1bf has its CatchHandler @ 005fd6b4
  while (pbVar1 < pbVar6) {
    bVar2 = *pbVar1;
    if (bVar2 == 0x25) {
      iVar5 = FUN_005fd7f0(bVar8);
                    // catch() { ... } // from try @ 005fc310 with catch @ 005fd16c
      pbVar10 = pbVar10 + 2;
      if (iVar5 != 0) goto LAB_005fd1c4;
    }
    else if ((pbVar10[2] == 0x2d) && (pbVar10 = pbVar10 + 3, pbVar10 < pbVar6)) {
                    // try { // try from 005fd1c0 to 006fd35f has its CatchHandler @ 005fc1b8
      if ((bVar2 <= bVar8) && (bVar8 <= *pbVar10)) {
LAB_005fd1c4:
                    // catch() { ... } // from try @ 005fc274 with catch @ 005fd1c4
                    // catch() { ... } // from try @ 005fc1fc with catch @ 005fd1c8
        if (bVar3) {
          return (byte *)0x0;
        }
        goto LAB_005fd1cc;
      }
    }
    else {
      pbVar10 = pbVar1;
      if (bVar2 == bVar8) goto LAB_005fd1c4;
    }
    pbVar1 = pbVar10 + 1;
  }
                    // catch() { ... } // from try @ 005fc434 with catch @ 005fd258
                    // catch() { ... } // from try @ 005fc448 with catch @ 005fd258
                    // catch() { ... } // from try @ 005fcbb0 with catch @ 005fd258
  if (!bVar3) {
    return (byte *)0x0;
  }
LAB_005fd1cc:
  if (pbVar13 < pbVar6) {
    bVar8 = *param_2;
    do {
      bVar2 = *pbVar13;
                    // catch() { ... } // from try @ 005fc3f4 with catch @ 005fd1dc
                    // catch() { ... } // from try @ 005fcbf8 with catch @ 005fd1dc
      if (bVar2 == 0x25) {
                    // catch() { ... } // from try @ 005fc288 with catch @ 005fd1ec
                    // catch() { ... } // from try @ 005fc2cc with catch @ 005fd1ec
        iVar5 = FUN_005fd7f0(bVar8);
        pbVar7 = pbVar7 + 2;
        if (iVar5 != 0) goto LAB_005fd264;
      }
      else if ((pbVar7[2] == 0x2d) && (pbVar7 = pbVar7 + 3, pbVar7 < pbVar6)) {
        if ((bVar2 <= bVar8) && (bVar8 <= *pbVar7)) goto LAB_005fd264;
      }
      else {
        pbVar7 = pbVar13;
        if (bVar2 == bVar8) goto LAB_005fd264;
      }
      pbVar13 = pbVar7 + 1;
    } while (pbVar13 < pbVar6);
  }
  bVar3 = !bVar3;
LAB_005fd264:
  pbVar6 = pbVar9;
                    // catch() { ... } // from try @ 005fc850 with catch @ 005fd268
  if (!bVar3) {
    return (byte *)0x0;
  }
  goto LAB_005fce04;
LAB_005fd2bc:
  if (*param_2 == pbVar6[3]) {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) goto LAB_005fd378;
  }
  else {
                    // catch() { ... } // from try @ 005fc8cc with catch @ 005fd2d8
    if (*param_2 == bVar8) {
      iVar5 = iVar5 + 1;
    }
  }
                    // catch() { ... } // from try @ 005fc994 with catch @ 005fd2dc
  param_2 = param_2 + 1;
                    // catch() { ... } // from try @ 005fc7b8 with catch @ 005fd2e0
  if ((byte *)param_1[1] <= param_2) {
    return (byte *)0x0;
  }
  goto LAB_005fd2bc;
LAB_005fd378:
  param_2 = param_2 + 1;
  param_3 = pbVar6 + 4;
  goto LAB_005fcdf8;
LAB_005fd4d0:
  if ((byte *)param_1[1] <= pbVar7) {
    return (byte *)0x0;
  }
  bVar2 = *pbVar6;
  bVar8 = *pbVar7;
                    // catch() { ... } // from try @ 005fc6bc with catch @ 005fd4e4
                    // catch() { ... } // from try @ 005fc6d0 with catch @ 005fd4e4
                    // catch() { ... } // from try @ 005fc9dc with catch @ 005fd4e4
  if (bVar2 == 0x5b) {
    bVar3 = pbVar6[1] != 0x5e;
    pbVar10 = pbVar13;
    if (bVar3) {
      pbVar10 = pbVar6;
    }
    do {
      while( true ) {
        while( true ) {
          pbVar9 = pbVar10 + 1;
          if (param_3 + -1 <= pbVar9) {
            if (bVar3) {
              return (byte *)0x0;
            }
            goto LAB_005fd5b4;
          }
          bVar2 = *pbVar9;
          if (bVar2 != 0x25) break;
          iVar5 = FUN_005fd7f0(bVar8);
          pbVar10 = pbVar10 + 2;
          if (iVar5 != 0) goto LAB_005fd5b0;
        }
        if ((pbVar10[2] != 0x2d) || (pbVar10 = pbVar10 + 3, param_3 + -1 <= pbVar10)) break;
        if ((bVar2 <= bVar8) && (bVar8 <= *pbVar10)) goto LAB_005fd5b0;
      }
      pbVar10 = pbVar9;
    } while (bVar2 != bVar8);
LAB_005fd5b0:
    if (!bVar3) {
      return (byte *)0x0;
    }
  }
  else if (bVar2 != 0x2e) {
    if (bVar2 != 0x25) {
      bVar3 = bVar2 == bVar8;
      goto LAB_005fd5b0;
    }
    iVar5 = FUN_005fd7f0(bVar8,*pbVar13);
    if (iVar5 == 0) {
      return (byte *)0x0;
    }
  }
LAB_005fd5b4:
  pbVar7 = pbVar7 + 1;
  param_2 = (byte *)FUN_005fcdb4(param_1,pbVar7,param_3 + 1);
  if (param_2 != (byte *)0x0) {
switchD_005fce28_caseD_0:
                    // try { // try from 005fd5e0 to 006fd6b7 has its CatchHandler @ 005fc1b8
    return param_2;
  }
  goto LAB_005fd4d0;
switchD_005fd084_caseD_2c:
  param_2 = param_2 + 1;
  if (!bVar3) {
    return (byte *)0x0;
  }
  goto LAB_005fcdf8;
  while( true ) {
    lVar11 = lVar11 + -1;
    plVar12 = plVar12 + -2;
    if (lVar11 < 2) break;
LAB_005fd400:
    iVar5 = iVar5 + -1;
    if (*plVar12 == -1) goto LAB_005fd430;
  }
LAB_005fd420:
                    // catch() { ... } // from try @ 005fc714 with catch @ 005fd420
                    // catch() { ... } // from try @ 005fc74c with catch @ 005fd420
                    // catch() { ... } // from try @ 005fc96c with catch @ 005fd424
  iVar5 = luaL_error((lua_State *)param_1[2],"invalid pattern capture");
LAB_005fd430:
  param_1[(long)iVar5 * 2 + 5] = (long)param_2 - param_1[(long)iVar5 * 2 + 4];
  pbVar6 = (byte *)FUN_005fcdb4(param_1,param_2,pbVar6 + 1);
  if (pbVar6 == (byte *)0x0) {
    param_1[(long)iVar5 * 2 + 5] = 0xffffffffffffffff;
    return (byte *)0x0;
  }
  return pbVar6;
}



long FUN_005fd650(long param_1,byte *param_2,byte *param_3,long param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  byte *pbVar10;
  
  pbVar10 = *(byte **)(param_1 + 8);
  if (param_2 < pbVar10) {
    bVar4 = *param_3;
    lVar9 = 0;
    pbVar8 = param_2;
    do {
      bVar2 = *pbVar8;
      if (bVar4 == 0x5b) {
        bVar5 = param_3[1] != 0x5e;
        pbVar8 = param_3 + 1;
        if (bVar5) {
          pbVar8 = param_3;
        }
        do {
          while( true ) {
            while( true ) {
              pbVar1 = pbVar8 + 1;
              if ((byte *)(param_4 + -1) <= pbVar1) {
                if (!bVar5) goto LAB_005fd778;
                goto LAB_005fd794;
              }
              bVar3 = *pbVar1;
              if (bVar3 != 0x25) break;
              iVar6 = FUN_005fd7f0(bVar2);
              pbVar8 = pbVar8 + 2;
              if (iVar6 != 0) goto LAB_005fd774;
            }
            if ((pbVar8[2] != 0x2d) || (pbVar8 = pbVar8 + 3, (byte *)(param_4 + -1) <= pbVar8))
            break;
            if ((bVar3 <= bVar2) && (bVar2 <= *pbVar8)) goto LAB_005fd774;
          }
                    // try { // try from 005fd748 to 006fd77b has its CatchHandler @ 005fd948
          pbVar8 = pbVar1;
        } while (bVar3 != bVar2);
LAB_005fd774:
        if (!bVar5) break;
      }
      else if (bVar4 != 0x2e) {
                    // catch() { ... } // from try @ 005fce4c with catch @ 005fd6b4
                    // catch() { ... } // from try @ 005fd140 with catch @ 005fd6b4
                    // catch() { ... } // from try @ 005fd360 with catch @ 005fd6b4
                    // catch() { ... } // from try @ 005fd7b8 with catch @ 005fd6b8
        if (bVar4 != 0x25) {
          bVar5 = bVar4 == bVar2;
          goto LAB_005fd774;
        }
        iVar6 = FUN_005fd7f0(bVar2,param_3[1]);
        if (iVar6 == 0) break;
      }
LAB_005fd778:
      lVar9 = lVar9 + 1;
      pbVar8 = param_2 + lVar9;
    } while (pbVar8 < pbVar10);
LAB_005fd794:
    if (lVar9 < 0) {
      return 0;
    }
  }
  else {
    lVar9 = 0;
  }
  do {
                    // try { // try from 005fd7a8 to 006fd7b7 has its CatchHandler @ 005fd8ec
    lVar7 = FUN_005fcdb4(param_1,param_2 + lVar9,param_4 + 1);
                    // try { // try from 005fd7b8 to 006fd9af has its CatchHandler @ 005fd6b8
    if (lVar7 != 0) {
      return lVar7;
    }
    lVar9 = lVar9 + -1;
  } while (-1 < lVar9);
  return 0;
}



uint FUN_005fd7f0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = tolower(param_2);
  switch(iVar1) {
  case 0x61:
    uVar2 = isalpha(param_1);
    break;
  default:
    return (uint)(param_2 == param_1);
  case 99:
    uVar2 = iscntrl(param_1);
    break;
  case 100:
    uVar2 = (uint)(param_1 - 0x30U < 10);
    break;
  case 0x6c:
    uVar2 = islower(param_1);
    break;
  case 0x70:
    uVar2 = ispunct(param_1);
    break;
  case 0x73:
    uVar2 = isspace(param_1);
    break;
  case 0x75:
    uVar2 = isupper(param_1);
    break;
  case 0x77:
    uVar2 = isalnum(param_1);
    break;
  case 0x78:
    uVar2 = isxdigit(param_1);
    break;
  case 0x7a:
    uVar2 = (uint)(param_1 == 0);
  }
  iVar1 = islower(param_2);
  uVar3 = (uint)(uVar2 == 0);
  if (iVar1 != 0) {
    uVar3 = uVar2;
  }
  return uVar3;
}



void FUN_005fd8d8(long *param_1,int param_2,char *param_3,long param_4)

{
  lua_State *plVar1;
  ulong uVar2;
  
                    // catch() { ... } // from try @ 005fd7a8 with catch @ 005fd8ec
  if (param_2 < (int)param_1[3]) {
    uVar2 = param_1[(long)param_2 * 2 + 5];
    if (uVar2 == 0xffffffffffffffff) {
      luaL_error((lua_State *)param_1[2],"unfinished capture");
      plVar1 = (lua_State *)param_1[2];
      param_3 = (char *)param_1[(long)param_2 * 2 + 4];
    }
    else {
      plVar1 = (lua_State *)param_1[2];
      param_3 = (char *)param_1[(long)param_2 * 2 + 4];
      if (uVar2 == 0xfffffffffffffffe) {
        lua_pushinteger(plVar1,(long)(param_3 + (1 - *param_1)));
        return;
      }
    }
  }
  else {
    plVar1 = (lua_State *)param_1[2];
    if (param_2 != 0) {
                    // catch() { ... } // from try @ 005fd748 with catch @ 005fd948
      luaL_error(plVar1,"invalid capture index");
      return;
    }
    uVar2 = param_4 - (long)param_3;
  }
  lua_pushlstring(plVar1,param_3,uVar2);
  return;
}



int FUN_005fd99c(lua_State *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  ulong local_280;
  long local_278;
  ulong local_270;
  lua_State *local_268;
  int local_260;
  long local_58;
  
                    // try { // try from 005fd9b0 to 006fdac3 has its CatchHandler @ 005fd9b0
                    // catch() { ... } // from try @ 005fd9b0 with catch @ 005fd9b0
                    // catch() { ... } // from try @ 005fdb54 with catch @ 005fd9b0
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar2 = lua_tolstring(param_1,-0x2713,&local_280);
  uVar3 = lua_tolstring(param_1,-0x2714,(ulong *)0x0);
  local_270 = lVar2 + local_280;
  local_278 = lVar2;
  local_268 = param_1;
  lVar4 = lua_tointeger(param_1,-0x2715);
  if (lVar4 <= (long)local_280) {
    uVar7 = lVar2 + lVar4;
    do {
      local_260 = 0;
      uVar5 = FUN_005fcdb4(&local_278,uVar7,uVar3);
      if (uVar5 != 0) {
        lVar2 = uVar5 - lVar2;
        if (uVar7 == uVar5) {
          lVar2 = lVar2 + 1;
        }
        lua_pushinteger(param_1,lVar2);
        lua_replace(param_1,-0x2715);
        iVar6 = local_260;
        if (local_260 == 0 && uVar7 != 0) {
          iVar6 = 1;
        }
        luaL_checkstack(local_268,iVar6,"too many captures");
        if (0 < iVar6) {
          iVar8 = 0;
          do {
                    // try { // try from 005fdac4 to 006fdad7 has its CatchHandler @ 005fdd50
            FUN_005fd8d8(&local_278,iVar8,uVar7,uVar5);
                    // try { // try from 005fdad8 to 006fdae3 has its CatchHandler @ 005fdce0
            iVar8 = iVar8 + 1;
          } while (iVar6 != iVar8);
        }
        goto LAB_005fda44;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 <= local_270);
  }
  iVar6 = 0;
LAB_005fda44:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar6;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void FUN_005fdaec(long *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = (int)param_1[6];
  if (*(int *)((long)param_1 + 0x34) < iVar1) {
    if (iVar1 == 0) {
                    // try { // try from 005fdb54 to 006fdd53 has its CatchHandler @ 005fd9b0
      if (param_2 < (int)(uint)*(byte *)((long)param_1 + 0x4a)) goto LAB_005fdb60;
    }
    else {
                    // try { // try from 005fdb00 to 006fdb13 has its CatchHandler @ 005fdcdc
      uVar2 = *(uint *)(*(long *)(*param_1 + 0x18) + ((long)iVar1 + -1) * 4);
                    // try { // try from 005fdb14 to 006fdb1f has its CatchHandler @ 005fdca4
                    // try { // try from 005fdb34 to 006fdb47 has its CatchHandler @ 005fdca0
      if ((((uVar2 & 0x3f) != 3) || (param_2 < (int)(uVar2 >> 6 & 0xff))) ||
         ((int)((uVar2 >> 0x17) + 1) < param_2)) goto LAB_005fdb60;
      iVar3 = param_2 + param_3 + -1;
      if ((int)(uVar2 >> 0x17) < iVar3) {
                    // try { // try from 005fdb48 to 006fdb53 has its CatchHandler @ 005fdc68
        *(uint *)(*(long *)(*param_1 + 0x18) + ((long)iVar1 + -1) * 4) =
             uVar2 & 0x7fffff | iVar3 * 0x800000;
      }
    }
    return;
  }
LAB_005fdb60:
  FUN_006001e8(param_1,(param_3 + param_2) * 0x800000 - 0x800000U | param_2 << 6 | 3,
               *(undefined4 *)(param_1[3] + 8));
  return;
}



void FUN_005fdb84(long param_1,uint param_2,int param_3,int param_4,int param_5)

{
  FUN_006001e8(param_1,param_2 | param_3 << 6 | param_4 << 0x17 | param_5 << 0xe,
               *(undefined4 *)(*(long *)(param_1 + 0x18) + 8));
  return;
}



uint FUN_005fdba0(long *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  
  uVar3 = *(uint *)(param_1 + 7);
  *(undefined4 *)(param_1 + 7) = 0xffffffff;
  uVar4 = FUN_006001e8(param_1,0x7fff8016,*(undefined4 *)(param_1[3] + 8));
  uVar6 = uVar4;
  if ((uVar3 != 0xffffffff) && (uVar6 = uVar3, uVar4 != 0xffffffff)) {
    lVar8 = *(long *)(*param_1 + 0x18);
    uVar6 = uVar4;
    do {
      uVar7 = uVar6;
      uVar5 = *(uint *)(lVar8 + (long)(int)uVar7 * 4);
      iVar1 = (uVar5 >> 0xe) - 0x1ffff;
      uVar6 = 0xffffffff;
      if (iVar1 != -1) {
        uVar6 = uVar7 + iVar1 + 1;
      }
    } while (uVar6 != 0xffffffff);
    iVar1 = uVar3 + ~uVar7;
    iVar2 = -iVar1;
    if (-1 < iVar1) {
      iVar2 = iVar1;
    }
    if (0x1ffff < iVar2) {
      FUN_00600968(param_1[3],"control structure too long");
      uVar5 = *(uint *)(lVar8 + (long)(int)uVar7 * 4);
    }
    *(uint *)(lVar8 + (long)(int)uVar7 * 4) = iVar1 * 0x4000 + 0x7fffc000U | uVar5 & 0x3fff;
    uVar6 = uVar4;
  }
                    // catch() { ... } // from try @ 005fdb48 with catch @ 005fdc68
  return uVar6;
}



void FUN_005fdc7c(long param_1,uint param_2,int param_3,int param_4)

{
  FUN_006001e8(param_1,param_2 | param_3 << 6 | param_4 << 0xe,
               *(undefined4 *)(*(long *)(param_1 + 0x18) + 8));
  return;
}



void FUN_005fdc94(long *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  if (param_3 != 0xffffffff) {
                    // catch() { ... } // from try @ 005fdb34 with catch @ 005fdca0
                    // catch() { ... } // from try @ 005fdb14 with catch @ 005fdca4
    if (*param_2 == 0xffffffff) {
      *param_2 = param_3;
      return;
    }
    lVar6 = *(long *)(*param_1 + 0x18);
    uVar5 = *param_2;
    do {
      uVar4 = uVar5;
      uVar3 = *(uint *)(lVar6 + (long)(int)uVar4 * 4);
      iVar1 = (uVar3 >> 0xe) - 0x1ffff;
      uVar5 = 0xffffffff;
                    // catch() { ... } // from try @ 005fdb00 with catch @ 005fdcdc
      if (iVar1 != -1) {
        uVar5 = uVar4 + iVar1 + 1;
      }
                    // catch() { ... } // from try @ 005fdad8 with catch @ 005fdce0
    } while (uVar5 != 0xffffffff);
    iVar1 = ~uVar4 + param_3;
    iVar2 = -iVar1;
    if (-1 < iVar1) {
      iVar2 = iVar1;
    }
    if (0x1ffff < iVar2) {
      FUN_00600968(param_1[3],"control structure too long");
      uVar3 = *(uint *)(lVar6 + (long)(int)uVar4 * 4);
    }
    *(uint *)(lVar6 + (long)(int)uVar4 * 4) = iVar1 * 0x4000 + 0x7fffc000U | uVar3 & 0x3fff;
  }
  return;
}



void FUN_005fdd3c(long param_1,int param_2,int param_3)

{
                    // catch() { ... } // from try @ 005fdac4 with catch @ 005fdd50
                    // catch() { ... } // from try @ 005fde04 with catch @ 005fdd54
  FUN_006001e8(param_1,param_3 * 0x800000 + 0x800000U | param_2 << 6 | 0x1e,
               *(undefined4 *)(*(long *)(param_1 + 0x18) + 8));
  return;
}



undefined4 FUN_005fdd58(long param_1)

{
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  return *(undefined4 *)(param_1 + 0x30);
}



void FUN_005fdd68(long *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
                    // try { // try from 005fdd6c to 006fdd73 has its CatchHandler @ 005fde10
  if ((int)param_1[6] != param_3) {
                    // try { // try from 005fde20 to 006fde2b has its CatchHandler @ 005fde2c
    FUN_005fdedc();
    return;
  }
  *(int *)((long)param_1 + 0x34) = param_3;
  if (param_2 != -1) {
    if (*(uint *)(param_1 + 7) == 0xffffffff) {
      *(int *)(param_1 + 7) = param_2;
      return;
    }
                    // try { // try from 005fdda0 to 006fddab has its CatchHandler @ 005fddb8
    lVar5 = *(long *)(*param_1 + 0x18);
    uVar4 = *(uint *)(param_1 + 7);
    do {
      uVar3 = uVar4;
      uVar2 = *(uint *)(lVar5 + (long)(int)uVar3 * 4);
      iVar1 = (uVar2 >> 0xe) - 0x1ffff;
                    // catch() { ... } // from try @ 005fdda0 with catch @ 005fddb8
      uVar4 = 0xffffffff;
      if (iVar1 != -1) {
        uVar4 = uVar3 + iVar1 + 1;
      }
    } while (uVar4 != 0xffffffff);
    param_2 = ~uVar3 + param_2;
    iVar1 = -param_2;
    if (-1 < param_2) {
      iVar1 = param_2;
    }
                    // try { // try from 005fdddc to 006fde03 has its CatchHandler @ 005fde0c
    if (0x1ffff < iVar1) {
      FUN_00600968(param_1[3],"control structure too long");
      uVar2 = *(uint *)(lVar5 + (long)(int)uVar3 * 4);
    }
                    // try { // try from 005fde04 to 006fde1f has its CatchHandler @ 005fdd54
    *(uint *)(lVar5 + (long)(int)uVar3 * 4) = param_2 * 0x4000 + 0x7fffc000U | uVar2 & 0x3fff;
                    // catch() { ... } // from try @ 005fdddc with catch @ 005fde0c
                    // catch() { ... } // from try @ 005fdd6c with catch @ 005fde10
  }
  return;
}



void FUN_005fde2c(long *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
                    // catch() { ... } // from try @ 005fde20 with catch @ 005fde2c
                    // try { // try from 005fde30 to 006fde33 has its CatchHandler @ 005fde38
  *(int *)((long)param_1 + 0x34) = (int)param_1[6];
                    // catch() { ... } // from try @ 005fde30 with catch @ 005fde38
  if (param_2 != -1) {
                    // try { // try from 005fde3c to 006fde8b has its CatchHandler @ 005fde3c
                    // catch() { ... } // from try @ 005fde3c with catch @ 005fde3c
                    // catch() { ... } // from try @ 005fde90 with catch @ 005fde3c
                    // catch() { ... } // from try @ 005fe080 with catch @ 005fde3c
                    // catch() { ... } // from try @ 005fe0d0 with catch @ 005fde3c
                    // catch() { ... } // from try @ 005fe2c0 with catch @ 005fde3c
                    // catch() { ... } // from try @ 005fe344 with catch @ 005fde3c
                    // catch() { ... } // from try @ 005fe560 with catch @ 005fde3c
                    // catch() { ... } // from try @ 005fe5fc with catch @ 005fde3c
                    // catch() { ... } // from try @ 005fe82c with catch @ 005fde3c
                    // catch() { ... } // from try @ 005fe8a0 with catch @ 005fde3c
                    // catch() { ... } // from try @ 005fead8 with catch @ 005fde3c
                    // catch() { ... } // from try @ 005feff0 with catch @ 005fde3c
                    // catch() { ... } // from try @ 005ff05c with catch @ 005fde3c
    if (*(uint *)(param_1 + 7) == 0xffffffff) {
      *(int *)(param_1 + 7) = param_2;
      return;
    }
    lVar5 = *(long *)(*param_1 + 0x18);
    uVar4 = *(uint *)(param_1 + 7);
    do {
      uVar3 = uVar4;
      uVar2 = *(uint *)(lVar5 + (long)(int)uVar3 * 4);
      iVar1 = (uVar2 >> 0xe) - 0x1ffff;
      uVar4 = 0xffffffff;
      if (iVar1 != -1) {
        uVar4 = uVar3 + iVar1 + 1;
      }
    } while (uVar4 != 0xffffffff);
                    // try { // try from 005fde8c to 006fde8f has its CatchHandler @ 005fedf0
                    // try { // try from 005fde90 to 006fdebf has its CatchHandler @ 005fde3c
    param_2 = ~uVar3 + param_2;
    iVar1 = -param_2;
    if (-1 < param_2) {
      iVar1 = param_2;
    }
    if (0x1ffff < iVar1) {
      FUN_00600968(param_1[3],"control structure too long");
      uVar2 = *(uint *)(lVar5 + (long)(int)uVar3 * 4);
    }
                    // try { // try from 005fdec0 to 006fdecf has its CatchHandler @ 005fee5c
    *(uint *)(lVar5 + (long)(int)uVar3 * 4) = param_2 * 0x4000 + 0x7fffc000U | uVar2 & 0x3fff;
  }
  return;
}



void FUN_005fdedc(long *param_1,ulong param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  uVar3 = (uint)param_2;
  while (uVar3 != 0xffffffff) {
    uVar4 = (uint)param_2;
    iVar2 = (*(uint *)(*(long *)(*param_1 + 0x18) + (long)(int)uVar4 * 4) >> 0xe) - 0x1ffff;
    uVar3 = 0xffffffff;
    if (iVar2 != -1) {
      uVar3 = uVar4 + iVar2 + 1;
    }
    iVar2 = FUN_0060037c(param_1,param_2,param_4);
    if (iVar2 == 0) {
      iVar2 = ~uVar4 + param_5;
      lVar5 = *(long *)(*param_1 + 0x18);
      iVar1 = -iVar2;
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
      if (0x1ffff < iVar1) {
                    // try { // try from 005fdf84 to 006fdf8f has its CatchHandler @ 005fee58
        FUN_00600968(param_1[3],"control structure too long");
      }
      *(uint *)(lVar5 + (long)(int)uVar4 * 4) =
           iVar2 * 0x4000 + 0x7fffc000U | *(uint *)(lVar5 + (long)(int)uVar4 * 4) & 0x3fff;
    }
    else {
      FUN_005fdfc8(param_1,param_2 & 0xffffffff,param_3);
                    // try { // try from 005fdf58 to 006fdf7f has its CatchHandler @ 005fee5c
    }
    param_2 = (ulong)uVar3;
  }
  return;
}



void FUN_005fdfc8(long *param_1,uint param_2,int param_3)

{
  int iVar1;
  long lVar2;
  
                    // try { // try from 005fdfd0 to 006fdff7 has its CatchHandler @ 005fed3c
  param_3 = ~param_2 + param_3;
  lVar2 = *(long *)(*param_1 + 0x18);
  iVar1 = -param_3;
  if (-1 < param_3) {
    iVar1 = param_3;
  }
  if (0x1ffff < iVar1) {
    FUN_00600968(param_1[3],"control structure too long");
  }
                    // try { // try from 005fe018 to 006fe03f has its CatchHandler @ 005fee58
  *(uint *)(lVar2 + (long)(int)param_2 * 4) =
       param_3 * 0x4000 + 0x7fffc000U | *(uint *)(lVar2 + (long)(int)param_2 * 4) & 0x3fff;
  return;
}



void FUN_005fe030(long *param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*param_1 + 0x73);
  param_2 = *(int *)((long)param_1 + 0x3c) + param_2;
  if ((int)(uint)*pbVar1 < param_2) {
    if (0xf9 < param_2) {
                    // try { // try from 005fe06c to 006fe07f has its CatchHandler @ 005feeb4
      FUN_00600968(param_1[3],"function or expression too complex");
      pbVar1 = (byte *)(*param_1 + 0x73);
    }
    *pbVar1 = (byte)param_2;
  }
                    // try { // try from 005fe080 to 006fe0cb has its CatchHandler @ 005fde3c
  return;
}



void FUN_005fe088(long *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = (byte *)(*param_1 + 0x73);
  iVar1 = *(int *)((long)param_1 + 0x3c) + param_2;
  iVar3 = iVar1;
  if ((int)(uint)*pbVar2 < iVar1) {
    if (0xf9 < iVar1) {
                    // try { // try from 005fe0cc to 006fe0cf has its CatchHandler @ 005fedec
                    // try { // try from 005fe0d0 to 006fe0ff has its CatchHandler @ 005fde3c
      FUN_00600968(param_1[3],"function or expression too complex");
      pbVar2 = (byte *)(*param_1 + 0x73);
      iVar3 = *(int *)((long)param_1 + 0x3c) + param_2;
    }
    *pbVar2 = (byte)iVar1;
  }
  *(int *)((long)param_1 + 0x3c) = iVar3;
  return;
}



void FUN_005fe100(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    // try { // try from 005fe100 to 006fe10f has its CatchHandler @ 005fee54
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 4;
  local_38 = param_2;
  FUN_005fe158(param_1,&local_38,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    // try { // try from 005fe150 to 006fe177 has its CatchHandler @ 005fecec
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



int FUN_005fe158(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  lVar12 = param_1[4];
  pdVar4 = (double *)FUN_005f4320(lVar12,param_1[1],param_2);
  lVar13 = *param_1;
                    // try { // try from 005fe198 to 006fe1bf has its CatchHandler @ 005fee54
  iVar3 = *(int *)(lVar13 + 0x4c);
  lVar14 = (long)iVar3;
  if (*(int *)(pdVar4 + 1) == 3) {
    return (int)*pdVar4;
  }
  lVar5 = param_1[8];
  *(undefined4 *)(pdVar4 + 1) = 3;
                    // try { // try from 005fe1c4 to 006fe1cf has its CatchHandler @ 005fee50
  *pdVar4 = (double)(int)lVar5;
  iVar2 = *(int *)(lVar13 + 0x4c);
  if ((int)param_1[8] < iVar2) {
    lVar5 = *(long *)(lVar13 + 0x10);
  }
  else {
    lVar5 = FUN_005eec70(lVar12,*(undefined8 *)(lVar13 + 0x10),(int *)(lVar13 + 0x4c),0x10,0x3ffff,
                         "constant table overflow");
    iVar2 = *(int *)(lVar13 + 0x4c);
    *(long *)(lVar13 + 0x10) = lVar5;
  }
                    // try { // try from 005fe210 to 006fe237 has its CatchHandler @ 005fec9c
  if (iVar3 < iVar2) {
    lVar6 = (long)iVar2;
    lVar7 = lVar14 + 1;
    *(undefined4 *)(lVar5 + lVar14 * 0x10 + 8) = 0;
    if (lVar7 < lVar6) {
      uVar8 = (lVar6 + -1) - lVar14;
      if (1 < uVar8) {
        uVar10 = uVar8 & 0xfffffffffffffffe;
        lVar7 = lVar7 + uVar10;
        puVar9 = (undefined4 *)(lVar5 + lVar14 * 0x10 + 0x28);
        uVar11 = uVar10;
        do {
          puVar9[-4] = 0;
          *puVar9 = 0;
                    // try { // try from 005fe258 to 006fe27f has its CatchHandler @ 005fee50
          uVar11 = uVar11 - 2;
          puVar9 = puVar9 + 8;
        } while (uVar11 != 0);
        if (uVar8 == uVar10) goto LAB_005fe280;
      }
      puVar9 = (undefined4 *)(lVar5 + lVar7 * 0x10 + 8);
      do {
        lVar7 = lVar7 + 1;
        *puVar9 = 0;
        puVar9 = puVar9 + 4;
      } while (lVar7 < lVar6);
    }
  }
LAB_005fe280:
  plVar1 = (long *)(lVar5 + (long)(int)param_1[8] * 0x10);
  *plVar1 = *param_3;
  *(int *)(plVar1 + 1) = (int)param_3[1];
                    // try { // try from 005fe2ac to 006fe2bf has its CatchHandler @ 005fee64
  if (((3 < (int)param_3[1]) && ((*(byte *)(*param_3 + 9) & 3) != 0)) &&
     ((*(byte *)(lVar13 + 9) >> 2 & 1) != 0)) {
                    // try { // try from 005fe2c0 to 006fe33f has its CatchHandler @ 005fde3c
    FUN_005ee334(lVar12,lVar13);
  }
  lVar12 = param_1[8];
  *(int *)(param_1 + 8) = (int)lVar12 + 1;
  return (int)lVar12;
}



void FUN_005fe2e8(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 3;
  local_38 = param_1;
  FUN_005fe158(param_2,&local_38,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void FUN_005fe340(long *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  int iVar7;
  
                    // try { // try from 005fe340 to 006fe343 has its CatchHandler @ 005fede8
                    // try { // try from 005fe344 to 006fe393 has its CatchHandler @ 005fde3c
  if (*param_2 == 0xe) {
    lVar4 = *param_1;
                    // try { // try from 005fe394 to 006fe3ab has its CatchHandler @ 005fef04
    lVar6 = *(long *)(lVar4 + 0x18);
    *(uint *)(lVar6 + (long)param_2[2] * 4) =
         param_3 * 0x800000 + 0x800000U | *(uint *)(lVar6 + (long)param_2[2] * 4) & 0x7fffff;
    uVar3 = *(uint *)(lVar6 + (long)param_2[2] * 4);
    *(uint *)(lVar6 + (long)param_2[2] * 4) =
         uVar3 & 0xffffc000 | uVar3 & 0x3f | (*(uint *)((long)param_1 + 0x3c) & 0xff) << 6;
    iVar2 = *(int *)((long)param_1 + 0x3c);
    pbVar5 = (byte *)(lVar4 + 0x73);
    iVar1 = iVar2 + 1;
    iVar7 = iVar1;
    if ((int)(uint)*pbVar5 <= iVar2) {
      if (0xf8 < iVar2) {
                    // try { // try from 005fe3ec to 006fe413 has its CatchHandler @ 005fec4c
        FUN_00600968(param_1[3],"function or expression too complex");
        pbVar5 = (byte *)(*param_1 + 0x73);
        iVar7 = *(int *)((long)param_1 + 0x3c) + 1;
      }
      *pbVar5 = (byte)iVar1;
    }
    *(int *)((long)param_1 + 0x3c) = iVar7;
  }
  else if (*param_2 == 0xd) {
    uVar3 = *(uint *)(*(long *)(*param_1 + 0x18) + (long)param_2[2] * 4);
    *(uint *)(*(long *)(*param_1 + 0x18) + (long)param_2[2] * 4) =
         uVar3 & 0xff800000 | uVar3 & 0x3fff | (param_3 * 0x4000 + 0x4000U >> 0xe & 0x1ff) << 0xe;
  }
  return;
}



void FUN_005fe424(long *param_1,int *param_2)

{
  if (*param_2 == 0xe) {
                    // try { // try from 005fe468 to 006fe46f has its CatchHandler @ 005fee4c
    *(uint *)(*(long *)(*param_1 + 0x18) + (long)param_2[2] * 4) =
         *(uint *)(*(long *)(*param_1 + 0x18) + (long)param_2[2] * 4) & 0x7fffff | 0x1000000;
    *param_2 = 0xb;
  }
  else {
                    // try { // try from 005fe434 to 006fe45b has its CatchHandler @ 005fef04
    if (*param_2 == 0xd) {
      *param_2 = 0xc;
      param_2[2] = *(uint *)(*(long *)(*param_1 + 0x18) + (long)param_2[2] * 4) >> 6 & 0xff;
      return;
    }
  }
  return;
}



void FUN_005fe488(long *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
                    // try { // try from 005fe4b0 to 006fe4d7 has its CatchHandler @ 005febfc
  switch(*param_2) {
  case 6:
    *param_2 = 0xc;
    break;
  case 7:
    uVar1 = *(undefined4 *)(param_1[3] + 8);
    uVar2 = param_2[2] << 0x17 | 4;
    goto LAB_005fe554;
  case 8:
    uVar1 = *(undefined4 *)(param_1[3] + 8);
    uVar2 = param_2[2] << 0xe | 5;
    goto LAB_005fe554;
  case 9:
                    // try { // try from 005fe4f8 to 006fe51f has its CatchHandler @ 005fee4c
    if ((((uint)param_2[3] >> 8 & 1) == 0) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= (int)param_2[3])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
    uVar2 = param_2[2];
    if (((uVar2 >> 8 & 1) == 0) && ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= (int)uVar2)) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
      uVar2 = param_2[2];
    }
    uVar1 = *(undefined4 *)(param_1[3] + 8);
                    // try { // try from 005fe54c to 006fe55f has its CatchHandler @ 005fee60
    uVar2 = uVar2 << 0x17 | param_2[3] << 0xe | 6;
LAB_005fe554:
    uVar1 = FUN_006001e8((int)param_1,uVar2,uVar1);
    param_2[2] = uVar1;
                    // try { // try from 005fe560 to 006fe5f7 has its CatchHandler @ 005fde3c
    *param_2 = 0xb;
    break;
  case 0xd:
    *param_2 = 0xc;
    param_2[2] = *(uint *)(*(long *)(*param_1 + 0x18) + (long)(int)param_2[2] * 4) >> 6 & 0xff;
    break;
  case 0xe:
    *(uint *)(*(long *)(*param_1 + 0x18) + (long)(int)param_2[2] * 4) =
         *(uint *)(*(long *)(*param_1 + 0x18) + (long)(int)param_2[2] * 4) & 0x7fffff | 0x1000000;
    *param_2 = 0xb;
  }
  return;
}



void FUN_005fe5c0(long *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  FUN_005fe488();
                    // try { // try from 005fe5f8 to 006fe5fb has its CatchHandler @ 005feff4
  if (((*param_2 == 0xc) && (((uint)param_2[2] >> 8 & 1) == 0)) &&
     ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_2[2])) {
                    // try { // try from 005fe5fc to 006fe647 has its CatchHandler @ 005fde3c
    *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
  }
  iVar2 = *(int *)((long)param_1 + 0x3c);
  pbVar3 = (byte *)(*param_1 + 0x73);
  iVar1 = iVar2 + 1;
  iVar4 = iVar1;
  if ((int)(uint)*pbVar3 <= iVar2) {
    if (0xf8 < iVar2) {
      FUN_00600968(param_1[3],"function or expression too complex");
      pbVar3 = (byte *)(*param_1 + 0x73);
                    // try { // try from 005fe648 to 006fe65f has its CatchHandler @ 005ff010
      iVar4 = *(int *)((long)param_1 + 0x3c) + 1;
    }
    *pbVar3 = (byte)iVar1;
  }
  *(int *)((long)param_1 + 0x3c) = iVar4;
  FUN_005fe674(param_1,param_2,iVar4 + -1);
  return;
}



void FUN_005fe674(long *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  
  FUN_00600404();
                    // try { // try from 005fe6a0 to 006fe6c7 has its CatchHandler @ 005fefa4
  if ((*param_2 == 10) && (iVar12 = param_2[2], iVar12 != -1)) {
    if (param_2[4] != 0xffffffff) {
      lVar13 = *(long *)(*param_1 + 0x18);
      uVar10 = param_2[4];
      do {
        uVar5 = uVar10;
        uVar9 = *(uint *)(lVar13 + (long)(int)uVar5 * 4);
        iVar14 = (uVar9 >> 0xe) - 0x1ffff;
        uVar10 = 0xffffffff;
                    // try { // try from 005fe6e8 to 006fe70f has its CatchHandler @ 005ff010
        if (iVar14 != -1) {
          uVar10 = uVar5 + iVar14 + 1;
        }
      } while (uVar10 != 0xffffffff);
      iVar12 = iVar12 + ~uVar5;
      iVar14 = -iVar12;
      if (-1 < iVar12) {
        iVar14 = iVar12;
      }
      if (0x1ffff < iVar14) {
        FUN_00600968(param_1[3],"control structure too long");
        uVar9 = *(uint *)(lVar13 + (long)(int)uVar5 * 4);
      }
                    // try { // try from 005fe720 to 006fe727 has its CatchHandler @ 005ff008
      *(uint *)(lVar13 + (long)(int)uVar5 * 4) = iVar12 * 0x4000 + 0x7fffc000U | uVar9 & 0x3fff;
      goto LAB_005fe730;
    }
    param_2[4] = iVar12;
  }
  else {
LAB_005fe730:
    iVar12 = param_2[4];
  }
  iVar14 = param_2[5];
  if (iVar12 == iVar14) goto LAB_005fea18;
  if (iVar12 != -1) {
    do {
      puVar1 = (uint *)(*(long *)(*param_1 + 0x18) + (long)iVar12 * 4);
                    // try { // try from 005fe768 to 006fe78f has its CatchHandler @ 005fef54
      if ((iVar12 < 1) || (uVar10 = puVar1[-1], -1 < (char)(&DAT_00699dd1)[(ulong)uVar10 & 0x3f])) {
        uVar10 = *puVar1;
      }
      if ((uVar10 & 0x3f) != 0x1b) goto LAB_005fe818;
      iVar2 = (*puVar1 >> 0xe) - 0x1ffff;
      iVar3 = iVar12 + iVar2;
      iVar12 = -1;
      if (iVar2 != -1) {
        iVar12 = iVar3 + 1;
      }
    } while (iVar12 != -1);
  }
  if (iVar14 == -1) {
    uVar7 = 0xffffffff;
    uVar6 = 0xffffffff;
  }
  else {
                    // try { // try from 005fe7b0 to 006fe7d7 has its CatchHandler @ 005ff008
    uVar7 = 0xffffffff;
    do {
      puVar1 = (uint *)(*(long *)(*param_1 + 0x18) + (long)iVar14 * 4);
      if ((iVar14 < 1) || (uVar10 = puVar1[-1], -1 < (char)(&DAT_00699dd1)[(ulong)uVar10 & 0x3f])) {
        uVar10 = *puVar1;
      }
      if ((uVar10 & 0x3f) != 0x1b) goto LAB_005fe818;
      iVar12 = (*puVar1 >> 0xe) - 0x1ffff;
      iVar2 = iVar14 + iVar12;
      iVar14 = -1;
      if (iVar12 != -1) {
        iVar14 = iVar2 + 1;
      }
    } while (iVar14 != -1);
    uVar6 = 0xffffffff;
  }
  goto LAB_005fe9e0;
LAB_005fe818:
                    // try { // try from 005fe818 to 006fe82b has its CatchHandler @ 005ff00c
  if (*param_2 == 10) {
                    // try { // try from 005fe82c to 006fe89b has its CatchHandler @ 005fde3c
    uVar9 = 0xffffffff;
  }
  else {
    uVar10 = *(uint *)(param_1 + 7);
    *(uint *)(param_1 + 7) = 0xffffffff;
    uVar5 = FUN_006001e8(param_1,0x7fff8016,*(undefined4 *)(param_1[3] + 8));
    uVar9 = uVar5;
    if ((uVar10 != 0xffffffff) && (uVar9 = uVar10, uVar5 != 0xffffffff)) {
      lVar13 = *(long *)(*param_1 + 0x18);
      uVar9 = uVar5;
      do {
        uVar11 = uVar9;
        uVar8 = *(uint *)(lVar13 + (long)(int)uVar11 * 4);
        iVar12 = (uVar8 >> 0xe) - 0x1ffff;
        uVar9 = 0xffffffff;
                    // try { // try from 005fe89c to 006fe89f has its CatchHandler @ 005feddc
        if (iVar12 != -1) {
          uVar9 = uVar11 + iVar12 + 1;
        }
                    // try { // try from 005fe8a0 to 006fe8ff has its CatchHandler @ 005fde3c
      } while (uVar9 != 0xffffffff);
      iVar12 = uVar10 + ~uVar11;
      iVar14 = -iVar12;
      if (-1 < iVar12) {
        iVar14 = iVar12;
      }
      if (0x1ffff < iVar14) {
        FUN_00600968(param_1[3],"control structure too long");
        uVar8 = *(uint *)(lVar13 + (long)(int)uVar11 * 4);
      }
      *(uint *)(lVar13 + (long)(int)uVar11 * 4) = iVar12 * 0x4000 + 0x7fffc000U | uVar8 & 0x3fff;
      uVar9 = uVar5;
    }
  }
                    // try { // try from 005fe900 to 006fe917 has its CatchHandler @ 005fedfc
  *(int *)((long)param_1 + 0x34) = (int)param_1[6];
  uVar6 = FUN_006001e8(param_1,param_3 << 6 | 0x4002,*(undefined4 *)(param_1[3] + 8));
  *(int *)((long)param_1 + 0x34) = (int)param_1[6];
  uVar7 = FUN_006001e8(param_1,param_3 << 6 | 0x800002,*(undefined4 *)(param_1[3] + 8));
                    // try { // try from 005fe958 to 006fe97f has its CatchHandler @ 005febac
  *(int *)((long)param_1 + 0x34) = (int)param_1[6];
  if (uVar9 != 0xffffffff) {
    uVar10 = *(uint *)(param_1 + 7);
    if (uVar10 == 0xffffffff) {
      *(uint *)(param_1 + 7) = uVar9;
    }
    else {
      lVar13 = *(long *)(*param_1 + 0x18);
      do {
        uVar8 = uVar10;
        uVar5 = *(uint *)(lVar13 + (long)(int)uVar8 * 4);
        iVar12 = (uVar5 >> 0xe) - 0x1ffff;
        uVar10 = 0xffffffff;
        if (iVar12 != -1) {
          uVar10 = uVar8 + iVar12 + 1;
        }
      } while (uVar10 != 0xffffffff);
                    // try { // try from 005fe9a0 to 006fe9c7 has its CatchHandler @ 005fedfc
      iVar12 = uVar9 + ~uVar8;
      iVar14 = -iVar12;
      if (-1 < iVar12) {
        iVar14 = iVar12;
      }
      if (0x1ffff < iVar14) {
        FUN_00600968(param_1[3],"control structure too long");
        uVar5 = *(uint *)(lVar13 + (long)(int)uVar8 * 4);
      }
                    // try { // try from 005fe9d4 to 006fe9db has its CatchHandler @ 005fede0
      *(uint *)(lVar13 + (long)(int)uVar8 * 4) = iVar12 * 0x4000 + 0x7fffc000U | uVar5 & 0x3fff;
    }
  }
LAB_005fe9e0:
  uVar4 = (undefined4)param_1[6];
  *(undefined4 *)((long)param_1 + 0x34) = uVar4;
  FUN_005fdedc(param_1,param_2[5],uVar4,param_3,uVar6);
  FUN_005fdedc(param_1,param_2[4],uVar4,param_3,uVar7);
LAB_005fea18:
                    // try { // try from 005fea1c to 006fea43 has its CatchHandler @ 005feb5c
  param_2[2] = param_3;
  param_2[4] = -1;
  param_2[5] = -1;
  *param_2 = 0xc;
  return;
}



int FUN_005fea48(long param_1,int *param_2)

{
  int iVar1;
  
  FUN_005fe488();
                    // try { // try from 005fea64 to 006fea8b has its CatchHandler @ 005fede0
  if (*param_2 == 0xc) {
    iVar1 = param_2[2];
    if (param_2[4] == param_2[5]) {
      return iVar1;
    }
    if ((int)(uint)*(byte *)(param_1 + 0x4a) <= iVar1) {
      FUN_005fe674(param_1,param_2,iVar1);
      goto LAB_005feab4;
    }
  }
  FUN_005fe5c0(param_1,param_2);
LAB_005feab4:
                    // try { // try from 005feac4 to 006fead7 has its CatchHandler @ 005fede4
  return param_2[2];
}



void FUN_005feacc(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
                    // try { // try from 005fead8 to 006feb7f has its CatchHandler @ 005fde3c
  iVar1 = param_2[4];
  iVar2 = param_2[5];
  FUN_005fe488();
  if (iVar1 == iVar2) {
    return;
  }
  if (*param_2 == 0xc) {
    if (param_2[4] == param_2[5]) {
      return;
    }
    if ((int)(uint)*(byte *)(param_1 + 0x4a) <= param_2[2]) {
      FUN_005fe674(param_1,param_2);
      return;
    }
  }
  FUN_005fe5c0(param_1,param_2);
  return;
}



uint FUN_005feb5c(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  
                    // catch() { ... } // from try @ 005fea1c with catch @ 005feb5c
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    // try { // try from 005feb80 to 006fefef has its CatchHandler @ 005ff064
  iVar1 = param_2[4];
  iVar2 = param_2[5];
  FUN_005fe488();
  if (iVar1 != iVar2) {
    if (*param_2 == 0xc) {
                    // catch() { ... } // from try @ 005fe958 with catch @ 005febac
      if (param_2[4] != param_2[5]) {
        if (param_2[2] < (int)(uint)*(byte *)(param_1 + 0x4a)) goto LAB_005febc0;
        FUN_005fe674(param_1,param_2);
      }
    }
    else {
LAB_005febc0:
      FUN_005fe5c0(param_1,param_2);
    }
  }
  iVar1 = *param_2;
  if (iVar1 - 1U < 3) {
LAB_005febec:
    if (*(int *)(param_1 + 0x40) < 0x100) {
                    // catch() { ... } // from try @ 005fe4b0 with catch @ 005febfc
      if (iVar1 == 5) {
        local_58 = *(undefined8 *)(param_2 + 2);
        local_50 = 3;
LAB_005fecc8:
        puVar5 = &local_58;
      }
      else {
        if (iVar1 != 1) {
          local_58 = CONCAT44(local_58._4_4_,(uint)(iVar1 == 2));
          local_50 = 1;
          goto LAB_005fecc8;
        }
        local_60 = 0;
        local_58 = *(undefined8 *)(param_1 + 8);
        local_50 = 5;
        puVar5 = &uStack_68;
      }
      uVar4 = FUN_005fe158(param_1,&local_58,puVar5);
      param_2[2] = uVar4;
      *param_2 = 4;
      uVar4 = uVar4 | 0x100;
      goto LAB_005fece8;
    }
  }
  else if (iVar1 == 4) {
    if (param_2[2] < 0x100) {
      uVar4 = param_2[2] | 0x100;
      goto LAB_005fece8;
    }
  }
  else if (iVar1 == 5) goto LAB_005febec;
  FUN_005fe488(param_1,param_2);
                    // catch() { ... } // from try @ 005fe3ec with catch @ 005fec4c
  if (*param_2 == 0xc) {
    uVar4 = param_2[2];
    if (param_2[4] == param_2[5]) goto LAB_005fece8;
    if ((int)uVar4 < (int)(uint)*(byte *)(param_1 + 0x4a)) goto LAB_005fec8c;
    FUN_005fe674(param_1,param_2,uVar4);
  }
  else {
LAB_005fec8c:
    FUN_005fe5c0(param_1,param_2);
  }
  uVar4 = param_2[2];
                    // catch() { ... } // from try @ 005fe210 with catch @ 005fec9c
LAB_005fece8:
                    // catch() { ... } // from try @ 005fe150 with catch @ 005fecec
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return uVar4;
}



void FUN_005fed28(long param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
                    // catch() { ... } // from try @ 005fdfd0 with catch @ 005fed3c
  switch(*param_2) {
  case 6:
    if (((*param_3 == 0xc) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)(param_1 + 0x4a) <= param_3[2])) {
                    // catch() { ... } // from try @ 005fdf10 with catch @ 005fed8c
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    }
    FUN_005fe674(param_1,param_3,param_2[2]);
    return;
  case 7:
    FUN_005fe488(param_1,param_3);
    if (*param_3 == 0xc) {
      iVar2 = param_3[2];
                    // catch() { ... } // from try @ 005fe468 with catch @ 005fee4c
                    // catch() { ... } // from try @ 005fe4f8 with catch @ 005fee4c
                    // catch() { ... } // from try @ 005fe1c4 with catch @ 005fee50
                    // catch() { ... } // from try @ 005fe258 with catch @ 005fee50
                    // catch() { ... } // from try @ 005fe100 with catch @ 005fee54
                    // catch() { ... } // from try @ 005fe198 with catch @ 005fee54
      if (param_3[4] != param_3[5]) {
                    // catch() { ... } // from try @ 005fdf84 with catch @ 005fee58
                    // catch() { ... } // from try @ 005fe018 with catch @ 005fee58
                    // catch() { ... } // from try @ 005fdec0 with catch @ 005fee5c
                    // catch() { ... } // from try @ 005fdf58 with catch @ 005fee5c
                    // catch() { ... } // from try @ 005fe54c with catch @ 005fee60
        if (iVar2 < (int)(uint)*(byte *)(param_1 + 0x4a)) goto LAB_005feea8;
                    // catch() { ... } // from try @ 005fe2ac with catch @ 005fee64
        FUN_005fe674(param_1,param_3);
        goto LAB_005feeb4;
      }
    }
    else {
LAB_005feea8:
      FUN_005fe5c0(param_1,param_3);
LAB_005feeb4:
                    // catch() { ... } // from try @ 005fe06c with catch @ 005feeb4
      iVar2 = param_3[2];
    }
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 8);
    uVar1 = iVar2 << 6 | param_2[2] << 0x17 | 8;
    break;
  case 8:
    FUN_005fe488(param_1,param_3);
    if (*param_3 == 0xc) {
      iVar2 = param_3[2];
      if (param_3[4] != param_3[5]) {
                    // catch() { ... } // from try @ 005fe89c with catch @ 005feddc
                    // catch() { ... } // from try @ 005fe9d4 with catch @ 005fede0
                    // catch() { ... } // from try @ 005fea64 with catch @ 005fede0
                    // catch() { ... } // from try @ 005feac4 with catch @ 005fede4
        if (iVar2 < (int)(uint)*(byte *)(param_1 + 0x4a)) goto LAB_005fee78;
                    // catch() { ... } // from try @ 005fe340 with catch @ 005fede8
                    // catch() { ... } // from try @ 005fe0cc with catch @ 005fedec
                    // catch() { ... } // from try @ 005fde8c with catch @ 005fedf0
        FUN_005fe674(param_1,param_3);
        goto LAB_005fee84;
      }
    }
    else {
LAB_005fee78:
      FUN_005fe5c0(param_1,param_3);
LAB_005fee84:
      iVar2 = param_3[2];
    }
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 8);
    uVar1 = iVar2 << 6 | param_2[2] << 0xe | 7;
    break;
  case 9:
                    // catch() { ... } // from try @ 005fe900 with catch @ 005fedfc
                    // catch() { ... } // from try @ 005fe9a0 with catch @ 005fedfc
    iVar2 = FUN_005feb5c(param_1,param_3);
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 8);
    uVar1 = iVar2 << 0xe | param_2[2] << 6 | param_2[3] << 0x17 | 9;
    break;
  default:
    goto switchD_005fed64_default;
  }
  FUN_006001e8(param_1,uVar1,uVar3);
switchD_005fed64_default:
  if (((*param_3 == 0xc) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
     ((int)(uint)*(byte *)(param_1 + 0x4a) <= param_3[2])) {
                    // catch() { ... } // from try @ 005fe394 with catch @ 005fef04
                    // catch() { ... } // from try @ 005fe434 with catch @ 005fef04
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  }
  return;
}



void FUN_005fef18(long *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  FUN_005fe488();
  if (*param_2 == 0xc) {
    if (param_2[4] == param_2[5]) goto LAB_005fef70;
                    // catch() { ... } // from try @ 005fe768 with catch @ 005fef54
    if ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_2[2]) {
      FUN_005fe674(param_1,param_2);
      goto LAB_005fef70;
    }
  }
  FUN_005fe5c0(param_1,param_2);
LAB_005fef70:
  if (((*param_2 == 0xc) && (((uint)param_2[2] >> 8 & 1) == 0)) &&
     ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_2[2])) {
    *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
  }
  iVar2 = *(int *)((long)param_1 + 0x3c);
                    // catch() { ... } // from try @ 005fe6a0 with catch @ 005fefa4
  pbVar4 = (byte *)(*param_1 + 0x73);
  iVar1 = iVar2 + 2;
  iVar3 = iVar1;
  if ((int)(uint)*pbVar4 < iVar1) {
    if (0xf7 < iVar2) {
      FUN_00600968(param_1[3],"function or expression too complex");
      pbVar4 = (byte *)(*param_1 + 0x73);
      iVar3 = *(int *)((long)param_1 + 0x3c) + 2;
    }
    *pbVar4 = (byte)iVar1;
  }
  *(int *)((long)param_1 + 0x3c) = iVar3;
  iVar1 = param_2[2];
                    // try { // try from 005feff0 to 006ff033 has its CatchHandler @ 005fde3c
                    // catch() { ... } // from try @ 005fe5f8 with catch @ 005feff4
  iVar3 = FUN_005feb5c(param_1,param_3);
                    // catch() { ... } // from try @ 005fe720 with catch @ 005ff008
                    // catch() { ... } // from try @ 005fe7b0 with catch @ 005ff008
                    // catch() { ... } // from try @ 005fe818 with catch @ 005ff00c
                    // catch() { ... } // from try @ 005fe648 with catch @ 005ff010
                    // catch() { ... } // from try @ 005fe6e8 with catch @ 005ff010
  FUN_006001e8(param_1,iVar2 << 6 | iVar1 << 0x17 | iVar3 << 0xe | 0xb,
               *(undefined4 *)(param_1[3] + 8));
                    // try { // try from 005ff034 to 006ff05b has its CatchHandler @ 005ff064
  if (((*param_3 == 0xc) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
     ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_3[2])) {
    *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
  }
  param_2[2] = iVar2;
  *param_2 = 0xc;
                    // try { // try from 005ff05c to 006ff067 has its CatchHandler @ 005fde3c
                    // catch() { ... } // from try @ 005feb80 with catch @ 005ff064
                    // catch() { ... } // from try @ 005ff034 with catch @ 005ff064
                    // try { // try from 005ff068 to 006ff0a7 has its CatchHandler @ 005ff068
                    // catch() { ... } // from try @ 005ff068 with catch @ 005ff068
                    // catch() { ... } // from try @ 005ff138 with catch @ 005ff068
                    // catch() { ... } // from try @ 005ff204 with catch @ 005ff068
  return;
}



void FUN_005ff07c(long *param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  
  FUN_005fe488();
  iVar3 = *param_2;
                    // try { // try from 005ff0a8 to 006ff0af has its CatchHandler @ 005ff210
  if ((iVar3 - 4U < 2) || (iVar3 == 2)) goto LAB_005ff1b8;
  if (iVar3 == 10) {
    puVar2 = (uint *)(*(long *)(*param_1 + 0x18) + (long)param_2[2] * 4);
    if (param_2[2] < 1) {
LAB_005ff0f0:
      uVar7 = (ulong)*puVar2;
      puVar5 = puVar2;
    }
    else {
      puVar5 = puVar2 + -1;
      uVar7 = (ulong)*puVar5;
      if (-1 < (char)(&DAT_00699dd1)[uVar7 & 0x3f]) goto LAB_005ff0f0;
    }
    *puVar5 = (uint)uVar7 & 0xffffc000 | (uint)uVar7 & 0x3f | (uint)((uVar7 & 0x3fc0) == 0) << 6;
    iVar3 = param_2[2];
  }
  else {
    iVar3 = FUN_005ff268(param_1,param_2,0);
  }
  if (iVar3 != -1) {
                    // try { // try from 005ff138 to 006ff1db has its CatchHandler @ 005ff068
    if (param_2[5] == 0xffffffff) {
      param_2[5] = iVar3;
    }
    else {
      lVar9 = *(long *)(*param_1 + 0x18);
      uVar8 = param_2[5];
      do {
        uVar6 = uVar8;
        uVar4 = *(uint *)(lVar9 + (long)(int)uVar6 * 4);
        iVar1 = (uVar4 >> 0xe) - 0x1ffff;
        uVar8 = 0xffffffff;
        if (iVar1 != -1) {
          uVar8 = uVar6 + iVar1 + 1;
        }
      } while (uVar8 != 0xffffffff);
      iVar3 = iVar3 + ~uVar6;
      iVar1 = -iVar3;
      if (-1 < iVar3) {
        iVar1 = iVar3;
      }
      if (0x1ffff < iVar1) {
        FUN_00600968(param_1[3],"control structure too long");
        uVar4 = *(uint *)(lVar9 + (long)(int)uVar6 * 4);
      }
      *(uint *)(lVar9 + (long)(int)uVar6 * 4) = iVar3 * 0x4000 + 0x7fffc000U | uVar4 & 0x3fff;
    }
  }
LAB_005ff1b8:
                    // catch() { ... } // from try @ 005ff110 with catch @ 005ff1b8
  iVar3 = param_2[4];
  *(int *)((long)param_1 + 0x34) = (int)param_1[6];
  if (iVar3 != -1) {
    if (*(uint *)(param_1 + 7) == 0xffffffff) {
      *(int *)(param_1 + 7) = iVar3;
    }
    else {
                    // try { // try from 005ff1dc to 006ff203 has its CatchHandler @ 005ff20c
      lVar9 = *(long *)(*param_1 + 0x18);
      uVar8 = *(uint *)(param_1 + 7);
      do {
        uVar6 = uVar8;
        uVar4 = *(uint *)(lVar9 + (long)(int)uVar6 * 4);
        iVar1 = (uVar4 >> 0xe) - 0x1ffff;
        uVar8 = 0xffffffff;
        if (iVar1 != -1) {
          uVar8 = uVar6 + iVar1 + 1;
        }
                    // try { // try from 005ff204 to 006ff21b has its CatchHandler @ 005ff068
      } while (uVar8 != 0xffffffff);
                    // catch() { ... } // from try @ 005ff1dc with catch @ 005ff20c
                    // catch() { ... } // from try @ 005ff0a8 with catch @ 005ff210
      iVar3 = iVar3 + ~uVar6;
      iVar1 = -iVar3;
      if (-1 < iVar3) {
        iVar1 = iVar3;
      }
                    // try { // try from 005ff21c to 006ff21f has its CatchHandler @ 005ff220
      if (0x1ffff < iVar1) {
                    // catch() { ... } // from try @ 005ff21c with catch @ 005ff220
                    // try { // try from 005ff224 to 006ff227 has its CatchHandler @ 005ff22c
                    // catch() { ... } // from try @ 005ff224 with catch @ 005ff22c
        FUN_00600968(param_1[3],"control structure too long");
        uVar4 = *(uint *)(lVar9 + (long)(int)uVar6 * 4);
      }
      *(uint *)(lVar9 + (long)(int)uVar6 * 4) = iVar3 * 0x4000 + 0x7fffc000U | uVar4 & 0x3fff;
    }
  }
  param_2[4] = -1;
  return;
}



void FUN_005ff268(long *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  
  if (*param_2 == 0xc) {
LAB_005ff348:
    if ((((uint)param_2[2] >> 8 & 1) == 0) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_2[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
  }
  else {
    if ((*param_2 == 0xb) &&
       (uVar3 = *(uint *)(*(long *)(*param_1 + 0x18) + (long)param_2[2] * 4), (uVar3 & 0x3f) == 0x13
       )) {
      uVar3 = uVar3 >> 0x17;
      param_3 = (uint)(param_3 == 0);
      uVar2 = 0x1a;
      *(int *)(param_1 + 6) = (int)param_1[6] + -1;
      iVar4 = 0;
      goto LAB_005ff384;
    }
    iVar1 = *(int *)((long)param_1 + 0x3c);
    pbVar5 = (byte *)(*param_1 + 0x73);
    iVar4 = iVar1 + 1;
    iVar6 = iVar4;
    if ((int)(uint)*pbVar5 <= iVar1) {
      if (0xf8 < iVar1) {
        FUN_00600968(param_1[3],"function or expression too complex");
        pbVar5 = (byte *)(*param_1 + 0x73);
        iVar6 = *(int *)((long)param_1 + 0x3c) + 1;
      }
      *pbVar5 = (byte)iVar4;
    }
    *(int *)((long)param_1 + 0x3c) = iVar6;
    FUN_00600404(param_1,param_2,iVar6 + -1);
    if (*param_2 == 0xc) goto LAB_005ff348;
  }
  iVar4 = param_2[2];
  uVar2 = 0x1b;
  uVar3 = 0xff;
LAB_005ff384:
  FUN_006005c8(param_1,uVar2,uVar3,iVar4,param_3);
  return;
}



void FUN_005ff394(undefined4 param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005feb5c(param_1,param_3);
  param_2[3] = uVar1;
  *param_2 = 9;
  return;
}



void FUN_005ff3c4(long *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  byte *pbVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  undefined4 local_50 [2];
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_40 = 0xffffffffffffffff;
  local_50[0] = 5;
  local_48 = 0;
  if (param_2 == 2) {
    FUN_005fe488(param_1,param_3);
    if (*param_3 == 0xc) {
      if (param_3[4] != param_3[5]) {
        if (param_3[2] < (int)(uint)*(byte *)((long)param_1 + 0x4a)) goto LAB_005ff4ec;
        FUN_005fe674(param_1,param_3);
      }
    }
    else {
LAB_005ff4ec:
      FUN_005fe5c0(param_1,param_3);
    }
    uVar5 = 0x14;
LAB_005ff4fc:
    FUN_005ff794(param_1,uVar5,param_3,local_50);
    goto LAB_005ff750;
  }
  if (param_2 != 1) {
    if (param_2 != 0) goto LAB_005ff750;
    if (((*param_3 != 5) || (param_3[4] != -1)) || (param_3[5] != -1)) {
      FUN_005fe488(param_1,param_3);
      if (*param_3 == 0xc) {
        if (param_3[4] != param_3[5]) {
          if (param_3[2] < (int)(uint)*(byte *)((long)param_1 + 0x4a)) goto LAB_005ff46c;
          FUN_005fe674(param_1,param_3);
          uVar5 = 0x12;
          goto LAB_005ff4fc;
        }
      }
      else {
LAB_005ff46c:
        FUN_005fe5c0(param_1,param_3);
      }
    }
    uVar5 = 0x12;
    goto LAB_005ff4fc;
  }
  FUN_005fe488(param_1,param_3);
  switch(*param_3) {
  case 1:
  case 3:
    iVar10 = 2;
    break;
  case 2:
  case 4:
  case 5:
    iVar10 = 3;
    break;
  default:
    goto switchD_005ff4ac_caseD_6;
  case 10:
    puVar1 = (uint *)(*(long *)(*param_1 + 0x18) + (long)param_3[2] * 4);
    if (param_3[2] < 1) {
LAB_005ff570:
      uVar9 = (ulong)*puVar1;
      puVar8 = puVar1;
    }
    else {
      puVar8 = puVar1 + -1;
      uVar9 = (ulong)*puVar8;
      if (-1 < (char)(&DAT_00699dd1)[uVar9 & 0x3f]) goto LAB_005ff570;
    }
    *puVar8 = (uint)uVar9 & 0xffffc000 | (uint)uVar9 & 0x3f | (uint)((uVar9 & 0x3fc0) == 0) << 6;
    goto switchD_005ff4ac_caseD_6;
  case 0xb:
    iVar2 = *(int *)((long)param_1 + 0x3c);
    pbVar6 = (byte *)(*param_1 + 0x73);
    iVar4 = iVar2 + 1;
    iVar10 = iVar4;
    if ((int)(uint)*pbVar6 <= iVar2) {
      if (0xf8 < iVar2) {
        FUN_00600968(param_1[3],"function or expression too complex");
        pbVar6 = (byte *)(*param_1 + 0x73);
        iVar10 = *(int *)((long)param_1 + 0x3c) + 1;
      }
      *pbVar6 = (byte)iVar4;
    }
    *(int *)((long)param_1 + 0x3c) = iVar10;
    FUN_00600404(param_1,param_3,iVar10 + -1);
    if (*param_3 == 0xc) goto switchD_005ff4ac_caseD_c;
    goto LAB_005ff604;
  case 0xc:
switchD_005ff4ac_caseD_c:
                    // catch() { ... } // from try @ 005ff98c with catch @ 005ff5e8
                    // catch() { ... } // from try @ 005ffe54 with catch @ 005ff5e8
    if ((((uint)param_3[2] >> 8 & 1) == 0) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_3[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
LAB_005ff604:
    iVar4 = FUN_006001e8(param_1,param_3[2] << 0x17 | 0x13,*(undefined4 *)(param_1[3] + 8));
    iVar10 = 0xb;
    param_3[2] = iVar4;
  }
  *param_3 = iVar10;
switchD_005ff4ac_caseD_6:
  iVar4 = param_3[4];
  iVar10 = param_3[5];
  param_3[4] = iVar10;
  param_3[5] = iVar4;
  if (iVar4 != -1) {
                    // try { // try from 005ff644 to 006ff66b has its CatchHandler @ 005ffac8
    lVar7 = *(long *)(*param_1 + 0x18);
    do {
      puVar1 = (uint *)(lVar7 + (long)iVar4 * 4);
      if (iVar4 < 1) {
LAB_005ff678:
        uVar11 = *puVar1;
        puVar8 = puVar1;
      }
      else {
        uVar11 = puVar1[-1];
        puVar8 = puVar1 + -1;
        if (-1 < (char)(&DAT_00699dd1)[(ulong)uVar11 & 0x3f]) goto LAB_005ff678;
      }
      if ((uVar11 & 0x3f) == 0x1b) {
                    // try { // try from 005ff68c to 006ff6b3 has its CatchHandler @ 005ffab8
        *puVar8 = uVar11 & 0x7fc000 | uVar11 >> 0x11 & 0x7fc0 | 0x1a;
      }
      iVar10 = (*puVar1 >> 0xe) - 0x1ffff;
      iVar2 = iVar4 + iVar10;
      iVar4 = -1;
      if (iVar10 != -1) {
        iVar4 = iVar2 + 1;
      }
    } while (iVar4 != -1);
    iVar10 = param_3[4];
  }
  if (iVar10 != -1) {
                    // try { // try from 005ff6d4 to 006ff6fb has its CatchHandler @ 005ffaa8
    lVar7 = *(long *)(*param_1 + 0x18);
    do {
      puVar1 = (uint *)(lVar7 + (long)iVar10 * 4);
      if (iVar10 < 1) {
LAB_005ff708:
        uVar11 = *puVar1;
        puVar8 = puVar1;
      }
      else {
        uVar11 = puVar1[-1];
        puVar8 = puVar1 + -1;
        if (-1 < (char)(&DAT_00699dd1)[(ulong)uVar11 & 0x3f]) goto LAB_005ff708;
      }
      if ((uVar11 & 0x3f) == 0x1b) {
                    // try { // try from 005ff71c to 006ff743 has its CatchHandler @ 005ffaa0
        *puVar8 = uVar11 & 0x7fc000 | uVar11 >> 0x11 & 0x7fc0 | 0x1a;
      }
      iVar4 = (*puVar1 >> 0xe) - 0x1ffff;
      iVar2 = iVar10 + iVar4;
      iVar10 = -1;
      if (iVar4 != -1) {
        iVar10 = iVar2 + 1;
      }
                    // try { // try from 005ff748 to 006ff74b has its CatchHandler @ 005ffbb0
    } while (iVar10 != -1);
  }
LAB_005ff750:
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    // try { // try from 005ff76c to 006ff793 has its CatchHandler @ 005ffa90
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Type propagation algorithm not settling

void FUN_005ff794(long param_1,uint param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double __y;
  double __x;
  
                    // try { // try from 005ff7b4 to 006ff7db has its CatchHandler @ 005ffa80
                    // try { // try from 005ff7fc to 006ff823 has its CatchHandler @ 005ffa70
  if (((((*param_3 == 5) && (param_3[4] == -1)) && (param_3[5] == -1)) &&
      ((*param_4 == 5 && (param_4[4] == -1)))) && (param_4[5] == -1)) {
    dVar4 = 0.0;
    if (8 < param_2 - 0xc) goto switchD_005ff938_caseD_13;
                    // try { // try from 005ff91c to 006ff943 has its CatchHandler @ 005ffa30
    __x = *(double *)(param_3 + 2);
    __y = *(double *)(param_4 + 2);
    iVar2 = 0;
    switch(param_2) {
    case 0xc:
      dVar4 = __x + __y;
      break;
    case 0xd:
      dVar4 = __x - __y;
      break;
    case 0xe:
      dVar4 = __x * __y;
      break;
    case 0xf:
      if (__y != 0.0) {
        dVar4 = __x / __y;
        break;
      }
      goto LAB_005ff814;
    case 0x10:
      if (__y == 0.0) goto LAB_005ff814;
                    // try { // try from 005ff98c to 006ffaeb has its CatchHandler @ 005ff5e8
      dVar4 = __x - __y * (double)(long)(__x / __y);
      break;
    case 0x11:
      dVar4 = pow(__x,__y);
      break;
    case 0x12:
      dVar4 = -__x;
      break;
    case 0x13:
      goto switchD_005ff938_caseD_13;
    case 0x14:
      goto switchD_005ff938_caseD_14;
    }
    if (!NAN(dVar4)) {
switchD_005ff938_caseD_13:
      *(double *)(param_3 + 2) = dVar4;
      return;
    }
  }
  iVar2 = 0;
  if ((param_2 != 0x12) && (param_2 != 0x14)) {
LAB_005ff814:
    iVar2 = FUN_005feb5c(param_1,param_4);
  }
switchD_005ff938_caseD_14:
  iVar3 = FUN_005feb5c(param_1,param_3);
  if (iVar2 < iVar3) {
                    // try { // try from 005ff844 to 006ff86b has its CatchHandler @ 005ffa60
    if (((*param_3 == 0xc) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)(param_1 + 0x4a) <= param_3[2])) {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    }
    if (*param_4 != 0xc) goto LAB_005ff8d4;
    uVar1 = param_4[2];
  }
  else {
                    // try { // try from 005ff88c to 006ff8b3 has its CatchHandler @ 005ffa50
    if (((*param_4 == 0xc) && (((uint)param_4[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)(param_1 + 0x4a) <= param_4[2])) {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    }
    if (*param_3 != 0xc) goto LAB_005ff8d4;
    uVar1 = param_3[2];
  }
  if (((uVar1 >> 8 & 1) == 0) && ((int)(uint)*(byte *)(param_1 + 0x4a) <= (int)uVar1)) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  }
LAB_005ff8d4:
                    // try { // try from 005ff8d4 to 006ff8fb has its CatchHandler @ 005ffa40
  iVar2 = FUN_006001e8(param_1,param_2 | iVar2 << 0xe | iVar3 << 0x17,
                       *(undefined4 *)(*(long *)(param_1 + 0x18) + 8));
  param_3[2] = iVar2;
  *param_3 = 0xb;
  return;
}



void FUN_005ff9d0(long *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
                    // catch() { ... } // from try @ 005ff964 with catch @ 005ffa28
    if (((*param_3 != 5) || (param_3[4] != -1)) || (param_3[5] != -1))
    goto switchD_005ffa08_caseD_7;
    break;
  case 6:
                    // catch() { ... } // from try @ 005ff88c with catch @ 005ffa50
                    // catch() { ... } // from try @ 005ff844 with catch @ 005ffa60
    FUN_005fe5c0(param_1,param_3);
    return;
  default:
switchD_005ffa08_caseD_7:
                    // catch() { ... } // from try @ 005ff91c with catch @ 005ffa30
                    // catch() { ... } // from try @ 005ff8d4 with catch @ 005ffa40
    FUN_005feb5c(param_1,param_3);
    return;
  case 0xd:
                    // catch() { ... } // from try @ 005ff7fc with catch @ 005ffa70
                    // catch() { ... } // from try @ 005ff7b4 with catch @ 005ffa80
    FUN_005ff07c(param_1,param_3);
    return;
  case 0xe:
    FUN_005fe488(param_1,param_3);
                    // catch() { ... } // from try @ 005ff76c with catch @ 005ffa90
    iVar2 = *param_3;
                    // catch() { ... } // from try @ 005ff71c with catch @ 005ffaa0
    if ((iVar2 != 1) && (iVar2 != 3)) {
                    // catch() { ... } // from try @ 005ff6d4 with catch @ 005ffaa8
      if (iVar2 == 10) {
        iVar2 = param_3[2];
      }
      else {
                    // catch() { ... } // from try @ 005ff644 with catch @ 005ffac8
        iVar2 = FUN_005ff268(param_1,param_3,1);
      }
      if (iVar2 != -1) {
        if (param_3[4] == 0xffffffff) {
          param_3[4] = iVar2;
        }
        else {
                    // try { // try from 005ffaec to 006ffe53 has its CatchHandler @ 005ffe74
          lVar6 = *(long *)(*param_1 + 0x18);
          uVar5 = param_3[4];
          do {
            uVar4 = uVar5;
            uVar3 = *(uint *)(lVar6 + (long)(int)uVar4 * 4);
            iVar1 = (uVar3 >> 0xe) - 0x1ffff;
            uVar5 = 0xffffffff;
            if (iVar1 != -1) {
              uVar5 = uVar4 + iVar1 + 1;
            }
          } while (uVar5 != 0xffffffff);
          iVar2 = iVar2 + ~uVar4;
          iVar1 = -iVar2;
          if (-1 < iVar2) {
            iVar1 = iVar2;
          }
          if (0x1ffff < iVar1) {
            FUN_00600968(param_1[3],"control structure too long");
            uVar3 = *(uint *)(lVar6 + (long)(int)uVar4 * 4);
          }
          *(uint *)(lVar6 + (long)(int)uVar4 * 4) = iVar2 * 0x4000 + 0x7fffc000U | uVar3 & 0x3fff;
        }
      }
    }
    iVar2 = param_3[5];
    *(int *)((long)param_1 + 0x34) = (int)param_1[6];
    if (iVar2 != -1) {
      if (*(uint *)(param_1 + 7) == 0xffffffff) {
        *(int *)(param_1 + 7) = iVar2;
      }
      else {
        lVar6 = *(long *)(*param_1 + 0x18);
        uVar5 = *(uint *)(param_1 + 7);
        do {
          uVar4 = uVar5;
          uVar3 = *(uint *)(lVar6 + (long)(int)uVar4 * 4);
          iVar1 = (uVar3 >> 0xe) - 0x1ffff;
          uVar5 = 0xffffffff;
          if (iVar1 != -1) {
            uVar5 = uVar4 + iVar1 + 1;
          }
        } while (uVar5 != 0xffffffff);
        iVar2 = iVar2 + ~uVar4;
                    // catch() { ... } // from try @ 005ff748 with catch @ 005ffbb0
        iVar1 = -iVar2;
        if (-1 < iVar2) {
          iVar1 = iVar2;
        }
        if (0x1ffff < iVar1) {
          FUN_00600968(param_1[3],"control structure too long");
          uVar3 = *(uint *)(lVar6 + (long)(int)uVar4 * 4);
        }
        *(uint *)(lVar6 + (long)(int)uVar4 * 4) = iVar2 * 0x4000 + 0x7fffc000U | uVar3 & 0x3fff;
      }
    }
    param_3[5] = -1;
  }
  return;
}



void FUN_005ffc04(long *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  
  switch(param_2) {
  case 0:
    uVar5 = 0xc;
    break;
  case 1:
    uVar5 = 0xd;
    break;
  case 2:
    uVar5 = 0xe;
    break;
  case 3:
    uVar5 = 0xf;
    break;
  case 4:
    uVar5 = 0x10;
    break;
  case 5:
    uVar5 = 0x11;
    break;
  case 6:
    iVar4 = param_4[4];
    iVar1 = param_4[5];
    FUN_005fe488(param_1,param_4);
    if (iVar4 != iVar1) {
      if (*param_4 == 0xc) {
        if (param_4[4] != param_4[5]) {
          if (param_4[2] < (int)(uint)*(byte *)((long)param_1 + 0x4a)) goto LAB_005fffb4;
          FUN_005fe674(param_1,param_4);
                    // try { // try from 006001cc to 007001f3 has its CatchHandler @ 006001fc
        }
      }
      else {
LAB_005fffb4:
                    // try { // try from 005fffbc to 006fffe3 has its CatchHandler @ 00600018
        FUN_005fe5c0(param_1,param_4);
      }
    }
    if (*param_4 == 0xb) {
      lVar11 = *(long *)(*param_1 + 0x18);
      puVar7 = (uint *)(lVar11 + (long)param_4[2] * 4);
      uVar9 = *puVar7;
      if ((uVar9 & 0x3f) == 0x15) {
        if (((*param_3 == 0xc) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
           ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_3[2])) {
          *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
                    // catch() { ... } // from try @ 005fffbc with catch @ 00600018
          puVar7 = (uint *)(lVar11 + (long)param_4[2] * 4);
          uVar9 = *puVar7;
        }
        *puVar7 = uVar9 & 0x7fffff | param_3[2] << 0x17;
        *param_3 = 0xb;
        param_3[2] = param_4[2];
        return;
      }
    }
    FUN_005fe5c0(param_1,param_4);
    uVar5 = 0x15;
    break;
  case 7:
    uVar3 = FUN_005feb5c(param_1,param_3);
    uVar2 = FUN_005feb5c(param_1,param_4);
    if (((*param_4 == 0xc) && (((uint)param_4[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_4[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
    if (((*param_3 == 0xc) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_3[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
    uVar5 = 0x17;
    uVar6 = 0;
    goto LAB_0060014c;
  case 8:
                    // try { // try from 00600048 to 0070006f has its CatchHandler @ 0060008c
    uVar3 = FUN_005feb5c(param_1,param_3);
    uVar2 = FUN_005feb5c(param_1,param_4);
                    // try { // try from 00600070 to 0070008f has its CatchHandler @ 005fff6c
    if (((*param_4 == 0xc) && (((uint)param_4[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_4[2])) {
                    // catch() { ... } // from try @ 00600048 with catch @ 0060008c
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
    if (((*param_3 == 0xc) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_3[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
    uVar5 = 0x17;
    goto LAB_00600140;
  case 9:
    uVar3 = FUN_005feb5c(param_1,param_3);
    uVar2 = FUN_005feb5c(param_1,param_4);
    if (((*param_4 == 0xc) && (((uint)param_4[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_4[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
    if (((*param_3 == 0xc) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_3[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
    uVar5 = 0x18;
    goto LAB_00600140;
  case 10:
    uVar3 = FUN_005feb5c(param_1,param_3);
    uVar2 = FUN_005feb5c(param_1,param_4);
    if (((*param_4 == 0xc) && (((uint)param_4[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_4[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
    if (((*param_3 == 0xc) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_3[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
    uVar5 = 0x19;
LAB_00600140:
    uVar6 = 1;
                    // catch() { ... } // from try @ 006001f4 with catch @ 00600144
LAB_0060014c:
    iVar4 = FUN_006005c8(param_1,uVar5,uVar6,uVar3,uVar2);
    param_3[2] = iVar4;
    *param_3 = 10;
                    // try { // try from 0060015c to 00700163 has its CatchHandler @ 00600200
switchD_005ffc40_default:
    return;
  case 0xb:
    uVar2 = FUN_005feb5c(param_1,param_3);
    uVar3 = FUN_005feb5c(param_1,param_4);
    if (((*param_4 == 0xc) && (((uint)param_4[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_4[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
    if (((*param_3 == 0xc) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_3[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
    uVar5 = 0x18;
    goto LAB_005ffe78;
  case 0xc:
    uVar2 = FUN_005feb5c(param_1,param_3);
    uVar3 = FUN_005feb5c(param_1,param_4);
    if (((*param_4 == 0xc) && (((uint)param_4[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_4[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
                    // try { // try from 005ffe54 to 006ffe77 has its CatchHandler @ 005ff5e8
    if (((*param_3 == 0xc) && (((uint)param_3[2] >> 8 & 1) == 0)) &&
       ((int)(uint)*(byte *)((long)param_1 + 0x4a) <= param_3[2])) {
      *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
    }
                    // catch() { ... } // from try @ 005ffaec with catch @ 005ffe74
    uVar5 = 0x19;
LAB_005ffe78:
                    // catch() { ... } // from try @ 005ffe8c with catch @ 005ffe78
    uVar6 = 1;
    goto LAB_0060014c;
  case 0xd:
                    // try { // try from 005ffe88 to 006ffe8b has its CatchHandler @ 005ffe9c
                    // try { // try from 005ffe8c to 006ffeaf has its CatchHandler @ 005ffe78
    FUN_005fe488(param_1,param_4);
    iVar4 = param_3[5];
                    // catch() { ... } // from try @ 005ffe88 with catch @ 005ffe9c
    if (iVar4 != -1) {
      if (param_4[5] == 0xffffffff) {
                    // try { // try from 00600190 to 0070019b has its CatchHandler @ 006001a8
        param_4[5] = iVar4;
      }
      else {
        lVar11 = *(long *)(*param_1 + 0x18);
        uVar9 = param_4[5];
        do {
          uVar10 = uVar9;
          uVar8 = *(uint *)(lVar11 + (long)(int)uVar10 * 4);
          iVar1 = (uVar8 >> 0xe) - 0x1ffff;
          uVar9 = 0xffffffff;
          if (iVar1 != -1) {
            uVar9 = uVar10 + iVar1 + 1;
          }
        } while (uVar9 != 0xffffffff);
LAB_005fff34:
        iVar4 = iVar4 + ~uVar10;
        iVar1 = -iVar4;
        if (-1 < iVar4) {
          iVar1 = iVar4;
        }
        if (0x1ffff < iVar1) {
          FUN_00600968(param_1[3],"control structure too long");
          uVar8 = *(uint *)(lVar11 + (long)(int)uVar10 * 4);
        }
                    // catch() { ... } // from try @ 00600070 with catch @ 005fff6c
        *(uint *)(lVar11 + (long)(int)uVar10 * 4) = iVar4 * 0x4000 + 0x7fffc000U | uVar8 & 0x3fff;
      }
    }
    goto LAB_0060019c;
  case 0xe:
    FUN_005fe488(param_1,param_4);
    iVar4 = param_3[4];
    if (iVar4 != -1) {
      if (param_4[4] != 0xffffffff) {
        lVar11 = *(long *)(*param_1 + 0x18);
        uVar9 = param_4[4];
        do {
          uVar10 = uVar9;
          uVar8 = *(uint *)(lVar11 + (long)(int)uVar10 * 4);
          iVar1 = (uVar8 >> 0xe) - 0x1ffff;
          uVar9 = 0xffffffff;
          if (iVar1 != -1) {
            uVar9 = uVar10 + iVar1 + 1;
          }
        } while (uVar9 != 0xffffffff);
        goto LAB_005fff34;
      }
      param_4[4] = iVar4;
    }
LAB_0060019c:
    *(undefined8 *)(param_3 + 4) = *(undefined8 *)(param_4 + 4);
    uVar5 = *(undefined8 *)param_4;
                    // catch() { ... } // from try @ 00600190 with catch @ 006001a8
    *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_4 + 2);
    *(undefined8 *)param_3 = uVar5;
  default:
    goto switchD_005ffc40_default;
  }
  FUN_005ff794(param_1,uVar5,param_3,param_4);
  return;
}



void FUN_006001d0(long *param_1,undefined4 param_2)

{
  *(undefined4 *)(*(long *)(*param_1 + 0x28) + (long)(int)param_1[6] * 4 + -4) = param_2;
  return;
}



void FUN_006001e8(long *param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
                    // try { // try from 006001f4 to 0070020f has its CatchHandler @ 00600144
                    // catch() { ... } // from try @ 006001cc with catch @ 006001fc
                    // catch() { ... } // from try @ 0060015c with catch @ 00600200
  lVar3 = *param_1;
                    // try { // try from 00600210 to 0070021b has its CatchHandler @ 0060021c
                    // catch() { ... } // from try @ 00600210 with catch @ 0060021c
  FUN_005fdedc(param_1,(int)param_1[7],(int)param_1[6],0xff,(int)param_1[6]);
                    // try { // try from 00600220 to 00700223 has its CatchHandler @ 00600228
  *(undefined4 *)(param_1 + 7) = 0xffffffff;
                    // catch() { ... } // from try @ 00600220 with catch @ 00600228
  iVar2 = (int)param_1[6];
  if (iVar2 < *(int *)(lVar3 + 0x50)) {
    lVar1 = *(long *)(lVar3 + 0x18);
  }
  else {
                    // catch() { ... } // from try @ 006002c0 with catch @ 00600250
                    // catch() { ... } // from try @ 00600364 with catch @ 00600250
    lVar1 = FUN_005eec70(param_1[4],*(undefined8 *)(lVar3 + 0x18),(int *)(lVar3 + 0x50),4,0x7ffffffd
                         ,"code size overflow");
    *(long *)(lVar3 + 0x18) = lVar1;
    iVar2 = (int)param_1[6];
  }
  *(undefined4 *)(lVar1 + (long)iVar2 * 4) = param_2;
  iVar2 = (int)param_1[6];
  if (iVar2 < *(int *)(lVar3 + 0x54)) {
    lVar1 = *(long *)(lVar3 + 0x28);
  }
  else {
    lVar1 = FUN_005eec70(param_1[4],*(undefined8 *)(lVar3 + 0x28),(int *)(lVar3 + 0x54),4,0x7ffffffd
                         ,"code size overflow");
    *(long *)(lVar3 + 0x28) = lVar1;
    iVar2 = (int)param_1[6];
  }
  *(undefined4 *)(lVar1 + (long)iVar2 * 4) = param_3;
                    // try { // try from 006002bc to 007002bf has its CatchHandler @ 0060031c
                    // try { // try from 006002c0 to 0070033b has its CatchHandler @ 00600250
  *(int *)(param_1 + 6) = (int)param_1[6] + 1;
  return;
}



void FUN_006002d4(long param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = 0;
  if (param_4 != -1) {
    uVar2 = param_4 << 0x17;
  }
                    // catch() { ... } // from try @ 006002bc with catch @ 0060031c
  uVar1 = (param_3 + -1) / 0x32 + 1;
  uVar2 = uVar2 | param_2 << 6 | 0x22;
  if (param_3 < 0x63cf) {
    lVar3 = *(long *)(param_1 + 0x18);
    uVar1 = uVar2 | uVar1 * 0x4000;
                    // try { // try from 0060033c to 00700363 has its CatchHandler @ 0060036c
  }
  else {
    FUN_006001e8(param_1,uVar2,*(undefined4 *)(*(long *)(param_1 + 0x18) + 8));
    lVar3 = *(long *)(param_1 + 0x18);
  }
  FUN_006001e8(param_1,uVar1,*(undefined4 *)(lVar3 + 8));
                    // try { // try from 00600364 to 0070036f has its CatchHandler @ 00600250
  *(int *)(param_1 + 0x3c) = param_2 + 1;
                    // catch() { ... } // from try @ 0060033c with catch @ 0060036c
  return;
}



undefined8 FUN_0060037c(long *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar1 = (uint *)(*(long *)(*param_1 + 0x18) + (long)param_2 * 4);
  if (0 < param_2) {
    puVar2 = puVar1 + -1;
                    // catch() { ... } // from try @ 00600404 with catch @ 00600394
                    // catch() { ... } // from try @ 006004a8 with catch @ 00600394
    uVar3 = *puVar2;
    if ((char)(&DAT_00699dd1)[(ulong)uVar3 & 0x3f] < '\0') goto LAB_006003b8;
  }
  uVar3 = *puVar1;
  puVar2 = puVar1;
LAB_006003b8:
  if ((uVar3 & 0x3f) != 0x1b) {
    return 0;
  }
  if ((param_3 == 0xff) || (uVar3 >> 0x17 == param_3)) {
    uVar3 = uVar3 & 0x7fc000 | (uVar3 >> 0x17) << 6 | 0x1a;
  }
  else {
    uVar3 = uVar3 & 0xffffc000 | uVar3 & 0x3f | (param_3 & 0xff) << 6;
  }
  *puVar2 = uVar3;
                    // try { // try from 00600400 to 00700403 has its CatchHandler @ 00600460
  return 1;
}



void FUN_00600404(long *param_1,int *param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
                    // try { // try from 00600404 to 0070047f has its CatchHandler @ 00600394
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_005fe488();
  switch(*param_2) {
  case 1:
    iVar2 = (int)param_1[6];
    if (iVar2 <= *(int *)((long)param_1 + 0x34)) {
LAB_00600578:
                    // try { // try from 00600578 to 0070059f has its CatchHandler @ 006005b0
      uVar4 = *(undefined4 *)(param_1[3] + 8);
      uVar3 = param_3 << 0x17 | param_3 << 6 | 3;
      goto LAB_0060058c;
    }
                    // try { // try from 006004a8 to 007004b3 has its CatchHandler @ 00600394
    if (iVar2 == 0) {
      if ((int)param_3 < (int)(uint)*(byte *)((long)param_1 + 0x4a)) goto LAB_00600578;
    }
    else {
                    // catch() { ... } // from try @ 00600480 with catch @ 006004b0
                    // try { // try from 006004b4 to 007004e7 has its CatchHandler @ 006004b4
                    // catch() { ... } // from try @ 006004b4 with catch @ 006004b4
                    // catch() { ... } // from try @ 006005a8 with catch @ 006004b4
      uVar3 = *(uint *)(*(long *)(*param_1 + 0x18) + ((long)iVar2 + -1) * 4);
      if ((((uVar3 & 0x3f) != 3) || ((int)param_3 < (int)(uVar3 >> 6 & 0xff))) ||
         ((int)((uVar3 >> 0x17) + 1) < (int)param_3)) goto LAB_00600578;
                    // try { // try from 006004e8 to 007004eb has its CatchHandler @ 006004fc
      if ((int)(uVar3 >> 0x17) < (int)param_3) {
        *(uint *)(*(long *)(*param_1 + 0x18) + ((long)iVar2 + -1) * 4) =
             uVar3 & 0x7fffff | param_3 << 0x17;
      }
    }
    break;
  case 2:
  case 3:
                    // catch() { ... } // from try @ 00600400 with catch @ 00600460
    uVar4 = *(undefined4 *)(param_1[3] + 8);
    uVar3 = param_3 << 6 | (uint)(*param_2 == 2) << 0x17 | 2;
    goto LAB_0060058c;
  case 4:
                    // try { // try from 00600520 to 00700547 has its CatchHandler @ 006005c4
    uVar4 = *(undefined4 *)(param_1[3] + 8);
    uVar3 = param_3 << 6 | param_2[2] << 0xe | 1;
    goto LAB_0060058c;
  case 5:
    local_48 = *(undefined8 *)(param_2 + 2);
    local_40 = 3;
    iVar2 = FUN_005fe158(param_1,&local_48,&local_48);
    uVar4 = *(undefined4 *)(param_1[3] + 8);
    uVar3 = param_3 << 6 | iVar2 << 0xe | 1;
LAB_0060058c:
    FUN_006001e8(param_1,uVar3,uVar4);
    break;
  default:
    goto switchD_00600454_caseD_6;
  case 0xb:
                    // try { // try from 00600480 to 007004a7 has its CatchHandler @ 006004b0
    uVar3 = *(uint *)(*(long *)(*param_1 + 0x18) + (long)param_2[2] * 4);
    *(uint *)(*(long *)(*param_1 + 0x18) + (long)param_2[2] * 4) =
         uVar3 & 0xffffc000 | uVar3 & 0x3f | (param_3 & 0xff) << 6;
    break;
  case 0xc:
                    // catch() { ... } // from try @ 006004e8 with catch @ 006004fc
    if (param_2[2] != param_3) {
      uVar3 = param_2[2] << 0x17 | param_3 << 6;
      uVar4 = *(undefined4 *)(param_1[3] + 8);
      goto LAB_0060058c;
    }
  }
  param_2[2] = param_3;
  *param_2 = 0xc;
switchD_00600454_caseD_6:
                    // try { // try from 006005a0 to 007005a7 has its CatchHandler @ 006005c4
                    // try { // try from 006005a8 to 007005b3 has its CatchHandler @ 006004b4
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 00600578 with catch @ 006005b0
                    // try { // try from 006005b4 to 007005bb has its CatchHandler @ 006005c0
                    // catch() { ... } // from try @ 006005b4 with catch @ 006005c0
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00600520 with catch @ 006005c4
                    // catch() { ... } // from try @ 006005a0 with catch @ 006005c4
  __stack_chk_fail();
}



uint FUN_006005c8(long *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  
                    // try { // try from 006005d0 to 00700673 has its CatchHandler @ 006005d0
                    // catch() { ... } // from try @ 006005d0 with catch @ 006005d0
                    // catch() { ... } // from try @ 006006fc with catch @ 006005d0
                    // catch() { ... } // from try @ 006008e4 with catch @ 006005d0
  FUN_006001e8(param_1,param_2 | param_3 << 6 | param_4 << 0x17 | param_5 << 0xe,
               *(undefined4 *)(param_1[3] + 8));
  uVar3 = *(uint *)(param_1 + 7);
  *(undefined4 *)(param_1 + 7) = 0xffffffff;
  uVar4 = FUN_006001e8(param_1,0x7fff8016,*(undefined4 *)(param_1[3] + 8));
  uVar6 = uVar4;
  if ((uVar3 != 0xffffffff) && (uVar6 = uVar3, uVar4 != 0xffffffff)) {
    lVar8 = *(long *)(*param_1 + 0x18);
    uVar6 = uVar4;
    do {
      uVar7 = uVar6;
      uVar5 = *(uint *)(lVar8 + (long)(int)uVar7 * 4);
      iVar1 = (uVar5 >> 0xe) - 0x1ffff;
      uVar6 = 0xffffffff;
      if (iVar1 != -1) {
        uVar6 = uVar7 + iVar1 + 1;
      }
    } while (uVar6 != 0xffffffff);
    iVar1 = uVar3 + ~uVar7;
                    // try { // try from 00600674 to 00700687 has its CatchHandler @ 00600954
    iVar2 = -iVar1;
    if (-1 < iVar1) {
      iVar2 = iVar1;
    }
    if (0x1ffff < iVar2) {
                    // try { // try from 00600688 to 00700693 has its CatchHandler @ 0060094c
      FUN_00600968(param_1[3],"control structure too long");
      uVar5 = *(uint *)(lVar8 + (long)(int)uVar7 * 4);
    }
                    // try { // try from 00600694 to 007006a7 has its CatchHandler @ 006008ec
    *(uint *)(lVar8 + (long)(int)uVar7 * 4) = iVar1 * 0x4000 + 0x7fffc000U | uVar5 & 0x3fff;
    uVar6 = uVar4;
  }
  return uVar6;
}



void FUN_006006c4(undefined8 param_1)

{
  size_t sVar1;
  long lVar2;
  char *__s;
  long lVar3;
  
                    // try { // try from 006006c4 to 007006d7 has its CatchHandler @ 006008b8
  lVar3 = 0;
  do {
    __s = (&PTR_DAT_007d8c98)[lVar3];
    sVar1 = strlen(__s);
                    // try { // try from 006006f8 to 007006fb has its CatchHandler @ 0060095c
                    // try { // try from 006006fc to 007008db has its CatchHandler @ 006005d0
    lVar2 = FUN_005f356c(param_1,__s,sVar1);
    lVar3 = lVar3 + 1;
    *(char *)(lVar2 + 10) = (char)lVar3;
    *(byte *)(lVar2 + 9) = *(byte *)(lVar2 + 9) | 0x20;
  } while (lVar3 != 0x15);
  return;
}



undefined * FUN_0060072c(long param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined *puVar3;
  
  if (param_2 < 0x101) {
    iVar2 = iscntrl(param_2);
    pcVar1 = "%c";
    if (iVar2 != 0) {
      pcVar1 = "char(%d)";
    }
    puVar3 = (undefined *)FUN_005ef3d4(*(undefined8 *)(param_1 + 0x38),pcVar1,param_2);
    return puVar3;
  }
  return (&PTR_ByteCount_007d8490)[param_2];
}



void FUN_006007a0(long param_1,undefined8 param_2,int param_3)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  undefined **ppuVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  undefined1 auStack_e8 [80];
  undefined1 auStack_98 [80];
  undefined8 local_48;
  
  lVar7 = tpidr_el0;
  local_48 = *(undefined8 *)(lVar7 + 0x28);
  FUN_005ef46c(auStack_e8,*(long *)(param_1 + 0x50) + 0x18,0x50);
  uVar4 = FUN_005ef3d4(*(undefined8 *)(param_1 + 0x38),"%s:%d: %s",auStack_e8,
                       *(undefined4 *)(param_1 + 4),param_2);
  if (param_3 == 0) goto LAB_00600930;
  uVar10 = *(undefined8 *)(param_1 + 0x38);
  if (param_3 - 0x11cU < 3) {
    plVar12 = *(long **)(param_1 + 0x48);
    lVar7 = plVar12[1];
    uVar2 = plVar12[2];
    uVar9 = lVar7 + 1;
    if (uVar2 < uVar9) {
      if (0x7ffffffffffffffd < uVar2) {
        FUN_005ef46c(auStack_98,*(long *)(param_1 + 0x50) + 0x18,0x50);
        FUN_005ef3d4(*(undefined8 *)(param_1 + 0x38),"%s:%d: %s",auStack_98,
                     *(undefined4 *)(param_1 + 4),"lexical element too long");
                    // WARNING: Subroutine does not return
        FUN_005eb814(*(undefined8 *)(param_1 + 0x38),3);
      }
      lVar11 = uVar2 * 2;
      if (lVar11 == -2) {
        lVar5 = FUN_005eede0();
      }
      else {
        lVar5 = FUN_005eed74(uVar10,*plVar12,uVar2,lVar11);
      }
      lVar7 = plVar12[1];
      *plVar12 = lVar5;
      plVar12[2] = lVar11;
      uVar9 = lVar7 + 1;
    }
    else {
      lVar5 = *plVar12;
    }
    plVar12[1] = uVar9;
    *(undefined1 *)(lVar5 + lVar7) = 0;
    ppuVar8 = *(undefined ***)(param_1 + 0x48);
LAB_00600918:
    puVar6 = *ppuVar8;
  }
  else {
    if (0x100 < param_3) {
                    // try { // try from 006008dc to 007008e3 has its CatchHandler @ 006008e8
                    // try { // try from 006008e4 to 00700a7f has its CatchHandler @ 006005d0
                    // catch() { ... } // from try @ 006008dc with catch @ 006008e8
      ppuVar8 = &PTR_ByteCount_007d8490 + param_3;
                    // catch() { ... } // from try @ 00600694 with catch @ 006008ec
      goto LAB_00600918;
    }
    iVar3 = iscntrl(param_3);
                    // catch() { ... } // from try @ 006006c4 with catch @ 006008b8
    pcVar1 = "%c";
    if (iVar3 != 0) {
      pcVar1 = "char(%d)";
    }
    puVar6 = (undefined *)FUN_005ef3d4(uVar10,pcVar1,param_3);
  }
  FUN_005ef3d4(uVar10,"%s near \'%s\'",uVar4,puVar6);
LAB_00600930:
                    // WARNING: Subroutine does not return
  FUN_005eb814(*(undefined8 *)(param_1 + 0x38),3);
}



void FUN_00600968(long param_1,undefined8 param_2)

{
  FUN_006007a0(param_1,param_2,*(undefined4 *)(param_1 + 0x10));
  return;
}



undefined8 FUN_00600970(long param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x38);
  uVar1 = FUN_005f356c(lVar3);
  puVar2 = (undefined4 *)FUN_005f4adc(lVar3,*(undefined8 *)(*(long *)(param_1 + 0x30) + 8),uVar1);
  if (puVar2[2] == 0) {
    *puVar2 = 1;
    puVar2[2] = 1;
    if (*(ulong *)(*(long *)(lVar3 + 0x20) + 0x70) <= *(ulong *)(*(long *)(lVar3 + 0x20) + 0x78)) {
      FUN_005edcb0(lVar3);
    }
  }
  return uVar1;
}



void FUN_006009e0(undefined8 param_1,uint *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  byte *pbVar6;
  
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  *(undefined8 *)(param_2 + 0xe) = param_1;
  *(undefined8 *)(param_2 + 0x10) = param_3;
  *(undefined8 *)(param_2 + 0x14) = param_4;
  *(undefined1 *)(param_2 + 0x16) = 0x2e;
  param_2[8] = 0x11f;
  param_2[1] = 1;
  param_2[2] = 1;
  uVar2 = FUN_005eed74(param_1,**(undefined8 **)(param_2 + 0x12),
                       (*(undefined8 **)(param_2 + 0x12))[2],0x20);
  puVar4 = *(undefined8 **)(param_2 + 0x12);
  *puVar4 = uVar2;
  puVar4[2] = 0x20;
  plVar3 = *(long **)(param_2 + 0x10);
  lVar5 = *plVar3;
  *plVar3 = lVar5 + -1;
  if (lVar5 == 0) {
    uVar1 = FUN_005f8650();
  }
  else {
    pbVar6 = (byte *)plVar3[1];
    plVar3[1] = (long)(pbVar6 + 1);
    uVar1 = (uint)*pbVar6;
  }
  *param_2 = uVar1;
  return;
}



void FUN_00600a74(long param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  if (*piVar2 == 0x11f) {
    iVar1 = FUN_00600ac8(param_1,param_1 + 0x18);
    piVar2 = (int *)(param_1 + 0x10);
  }
  else {
    iVar1 = 0x11f;
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)piVar2;
  }
  *piVar2 = iVar1;
  return;
}



void FUN_00600ac8(uint *param_1,long *param_2)

{
  uint *puVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  long lVar12;
  byte *pbVar13;
  ulong uVar14;
  undefined1 uVar15;
  long lVar16;
  uint uVar17;
  undefined1 auStack_b8 [80];
  long local_68;
  
                    // catch() { ... } // from try @ 00600bc0 with catch @ 00600ad8
                    // catch() { ... } // from try @ 00600c9c with catch @ 00600ad8
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  puVar1 = param_1 + 0x10;
  *(undefined8 *)(*(long *)(param_1 + 0x12) + 8) = 0;
LAB_00600b24:
  uVar6 = *param_1;
  uVar7 = 0x11f;
                    // try { // try from 00600b40 to 00700b67 has its CatchHandler @ 00600c38
  switch(uVar6) {
  case 10:
  case 0xd:
                    // try { // try from 00600b1c to 00700b1f has its CatchHandler @ 00600bd4
    FUN_00601c4c(param_1);
    goto LAB_00600b24;
  case 0x22:
  case 0x27:
    plVar8 = *(long **)(param_1 + 0x12);
                    // catch() { ... } // from try @ 00600ca8 with catch @ 00600cb4
                    // catch() { ... } // from try @ 00600bf8 with catch @ 00600cb8
                    // catch() { ... } // from try @ 00600c94 with catch @ 00600cb8
    lVar12 = plVar8[1];
    uVar2 = plVar8[2];
    uVar14 = lVar12 + 1;
                    // catch() { ... } // from try @ 00600cd8 with catch @ 00600cc4
    if (uVar2 < uVar14) {
      if (0x7ffffffffffffffd < uVar2) {
                    // try { // try from 00600cd4 to 00700cd7 has its CatchHandler @ 00600ce8
                    // try { // try from 00600cd8 to 00700cfb has its CatchHandler @ 00600cc4
        FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // catch() { ... } // from try @ 00600cd4 with catch @ 00600ce8
                    // try { // try from 00600d04 to 00700d47 has its CatchHandler @ 00600d04
                    // catch() { ... } // from try @ 00600d04 with catch @ 00600d04
                    // catch() { ... } // from try @ 006010cc with catch @ 00600d04
                    // catch() { ... } // from try @ 00601408 with catch @ 00600d04
        FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                     "lexical element too long");
                    // WARNING: Subroutine does not return
        FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
      }
      lVar16 = uVar2 * 2;
      if (lVar16 == -2) {
        lVar9 = FUN_005eede0();
      }
      else {
        lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar2,lVar16);
      }
      lVar12 = plVar8[1];
      *plVar8 = lVar9;
      plVar8[2] = lVar16;
      uVar14 = lVar12 + 1;
    }
    else {
      lVar9 = *plVar8;
    }
    plVar8[1] = uVar14;
    *(char *)(lVar9 + lVar12) = (char)uVar6;
                    // try { // try from 00601018 to 0070103f has its CatchHandler @ 006012d4
    plVar8 = *(long **)puVar1;
    lVar12 = *plVar8;
    *plVar8 = lVar12 + -1;
    if (lVar12 == 0) {
      uVar7 = FUN_005f8650();
    }
    else {
      pbVar13 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar13 + 1);
      uVar7 = (uint)*pbVar13;
    }
                    // try { // try from 0060104c to 0070104f has its CatchHandler @ 00601278
    *param_1 = uVar7;
    break;
  case 0x2d:
    plVar8 = *(long **)puVar1;
    lVar12 = *plVar8;
    *plVar8 = lVar12 + -1;
    if (lVar12 == 0) {
      uVar6 = FUN_005f8650();
    }
    else {
      pbVar13 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar13 + 1);
      uVar6 = (uint)*pbVar13;
    }
    *param_1 = uVar6;
    if (uVar6 != 0x2d) {
                    // try { // try from 00600ca8 to 00700caf has its CatchHandler @ 00600cb4
      uVar7 = 0x2d;
      goto switchD_00600b40_caseD_ffffffff;
    }
    plVar8 = *(long **)puVar1;
                    // try { // try from 00600bc0 to 00700bf7 has its CatchHandler @ 00600ad8
    lVar12 = *plVar8;
    *plVar8 = lVar12 + -1;
    if (lVar12 == 0) {
      uVar6 = FUN_005f8650();
    }
    else {
      pbVar13 = (byte *)plVar8[1];
                    // catch() { ... } // from try @ 00600b1c with catch @ 00600bd4
      plVar8[1] = (long)(pbVar13 + 1);
      uVar6 = (uint)*pbVar13;
    }
                    // try { // try from 00600bf8 to 00700c1f has its CatchHandler @ 00600cb8
    *param_1 = uVar6;
    if (uVar6 == 0x5b) {
      iVar5 = FUN_00601d18(param_1);
      *(undefined8 *)(*(long *)(param_1 + 0x12) + 8) = 0;
      if (iVar5 < 0) {
                    // catch() { ... } // from try @ 00600c28 with catch @ 00600c34
        uVar6 = *param_1;
                    // catch() { ... } // from try @ 00600b40 with catch @ 00600c38
        goto LAB_00600c50;
      }
                    // catch() { ... } // from try @ 00600b98 with catch @ 00600c24
      FUN_00601f70(param_1,0,iVar5);
                    // try { // try from 00600c28 to 00700c2f has its CatchHandler @ 00600c34
      *(undefined8 *)(*(long *)(param_1 + 0x12) + 8) = 0;
    }
    else {
LAB_00600c50:
      while ((0xe < uVar6 + 1 || ((1 << (ulong)(uVar6 + 1 & 0x1f) & 0x4801U) == 0))) {
        plVar8 = *(long **)puVar1;
                    // try { // try from 00600c6c to 00700c93 has its CatchHandler @ 00600ca4
        lVar12 = *plVar8;
        *plVar8 = lVar12 + -1;
        if (lVar12 == 0) {
          uVar6 = FUN_005f8650();
          *param_1 = uVar6;
        }
        else {
          pbVar13 = (byte *)plVar8[1];
          plVar8[1] = (long)(pbVar13 + 1);
          bVar3 = *pbVar13;
          uVar6 = (uint)bVar3;
          *param_1 = (uint)bVar3;
        }
      }
    }
    goto LAB_00600b24;
  case 0x2e:
    plVar8 = *(long **)(param_1 + 0x12);
    lVar12 = plVar8[1];
    uVar2 = plVar8[2];
    uVar14 = lVar12 + 1;
    if (uVar2 < uVar14) {
                    // try { // try from 00600dfc to 00700e23 has its CatchHandler @ 006012e4
      if (0x7ffffffffffffffd < uVar2) {
        FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
        FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                     "lexical element too long");
                    // WARNING: Subroutine does not return
                    // try { // try from 00600e40 to 00700e4b has its CatchHandler @ 006013b4
        FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
      }
      lVar16 = uVar2 * 2;
      if (lVar16 == -2) {
        lVar9 = FUN_005eede0();
      }
      else {
        lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar2,lVar16);
      }
      lVar12 = plVar8[1];
      *plVar8 = lVar9;
      plVar8[2] = lVar16;
      uVar14 = lVar12 + 1;
    }
    else {
      lVar9 = *plVar8;
    }
    plVar8[1] = uVar14;
                    // try { // try from 006018e4 to 007018ef has its CatchHandler @ 00601414
    *(undefined1 *)(lVar9 + lVar12) = 0x2e;
    plVar8 = *(long **)puVar1;
                    // catch() { ... } // from try @ 006017b0 with catch @ 006018ec
    lVar12 = *plVar8;
    *plVar8 = lVar12 + -1;
    if (lVar12 == 0) {
      uVar6 = FUN_005f8650();
    }
    else {
      pbVar13 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar13 + 1);
      uVar6 = (uint)*pbVar13;
    }
    *param_1 = uVar6;
    if ((uVar6 < 0x40) && ((1L << ((ulong)uVar6 & 0x3f) & 0x400000000001U) != 0)) {
      plVar8 = *(long **)(param_1 + 0x12);
      lVar12 = plVar8[1];
      uVar2 = plVar8[2];
      uVar14 = lVar12 + 1;
      if (uVar2 < uVar14) {
        if (0x7ffffffffffffffd < uVar2) {
          FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // try { // try from 00601988 to 007019c7 has its CatchHandler @ 00601988
                    // catch() { ... } // from try @ 00601988 with catch @ 00601988
                    // catch() { ... } // from try @ 00601a14 with catch @ 00601988
          FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                       "lexical element too long");
                    // WARNING: Subroutine does not return
          FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
        }
        lVar16 = uVar2 * 2;
        if (lVar16 == -2) {
          lVar9 = FUN_005eede0();
        }
        else {
          lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar2,lVar16);
        }
        lVar12 = plVar8[1];
        *plVar8 = lVar9;
        plVar8[2] = lVar16;
        uVar14 = lVar12 + 1;
      }
      else {
        lVar9 = *plVar8;
                    // try { // try from 006019c8 to 007019db has its CatchHandler @ 00601ab8
      }
      plVar8[1] = uVar14;
      *(char *)(lVar9 + lVar12) = (char)uVar6;
      plVar8 = *(long **)puVar1;
      lVar12 = *plVar8;
      *plVar8 = lVar12 + -1;
      if (lVar12 == 0) {
        uVar6 = FUN_005f8650();
      }
      else {
        pbVar13 = (byte *)plVar8[1];
                    // catch() { ... } // from try @ 006019c8 with catch @ 00601ab8
                    // catch() { ... } // from try @ 006019dc with catch @ 00601abc
        plVar8[1] = (long)(pbVar13 + 1);
        uVar6 = (uint)*pbVar13;
      }
      uVar7 = 0x116;
      *param_1 = uVar6;
      if ((uVar6 < 0x40) && ((1L << ((ulong)uVar6 & 0x3f) & 0x400000000001U) != 0)) {
        plVar8 = *(long **)(param_1 + 0x12);
        lVar12 = plVar8[1];
        uVar2 = plVar8[2];
        uVar14 = lVar12 + 1;
        if (uVar2 < uVar14) {
          if (0x7ffffffffffffffd < uVar2) {
            FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
            FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                         "lexical element too long");
                    // WARNING: Subroutine does not return
            FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
          }
                    // catch() { ... } // from try @ 00601be8 with catch @ 00601b80
                    // catch() { ... } // from try @ 00601c04 with catch @ 00601b80
          lVar16 = uVar2 * 2;
          if (lVar16 == -2) {
            lVar9 = FUN_005eede0();
          }
          else {
            lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar2,lVar16);
          }
          lVar12 = plVar8[1];
          *plVar8 = lVar9;
          plVar8[2] = lVar16;
          uVar14 = lVar12 + 1;
        }
        else {
          lVar9 = *plVar8;
        }
        plVar8[1] = uVar14;
        *(char *)(lVar9 + lVar12) = (char)uVar6;
        plVar8 = *(long **)puVar1;
                    // try { // try from 00601bc0 to 00701be7 has its CatchHandler @ 00601bf8
        lVar12 = *plVar8;
        *plVar8 = lVar12 + -1;
        if (lVar12 == 0) {
          uVar6 = FUN_005f8650();
        }
        else {
          pbVar13 = (byte *)plVar8[1];
          plVar8[1] = (long)(pbVar13 + 1);
          uVar6 = (uint)*pbVar13;
        }
                    // try { // try from 00601be8 to 00701bfb has its CatchHandler @ 00601b80
        *param_1 = uVar6;
        uVar7 = 0x117;
      }
    }
    else {
      if (uVar6 - 0x30 < 10) goto LAB_00600c94;
      uVar7 = 0x2e;
    }
    goto switchD_00600b40_caseD_ffffffff;
  case 0x3c:
    plVar8 = *(long **)puVar1;
    lVar12 = *plVar8;
                    // try { // try from 00600d68 to 00700d7b has its CatchHandler @ 006012e4
    *plVar8 = lVar12 + -1;
    if (lVar12 == 0) {
      uVar6 = FUN_005f8650();
    }
    else {
      pbVar13 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar13 + 1);
      uVar6 = (uint)*pbVar13;
    }
    *param_1 = uVar6;
    if (uVar6 == 0x3d) {
                    // try { // try from 006017b0 to 007018e3 has its CatchHandler @ 006018ec
      plVar8 = *(long **)puVar1;
      lVar12 = *plVar8;
      *plVar8 = lVar12 + -1;
      if (lVar12 == 0) {
        uVar6 = FUN_005f8650();
      }
      else {
        pbVar13 = (byte *)plVar8[1];
        plVar8[1] = (long)(pbVar13 + 1);
        uVar6 = (uint)*pbVar13;
      }
      *param_1 = uVar6;
      uVar7 = 0x11a;
    }
    else {
      uVar7 = 0x3c;
                    // catch() { ... } // from try @ 00601520 with catch @ 006017dc
    }
    goto switchD_00600b40_caseD_ffffffff;
  case 0x3d:
    goto switchD_00600b40_caseD_3d;
  case 0x3e:
                    // try { // try from 00600db4 to 00700ddb has its CatchHandler @ 00601188
    plVar8 = *(long **)puVar1;
    lVar12 = *plVar8;
    *plVar8 = lVar12 + -1;
    if (lVar12 == 0) {
      uVar6 = FUN_005f8650();
    }
    else {
      pbVar13 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar13 + 1);
      uVar6 = (uint)*pbVar13;
    }
    *param_1 = uVar6;
    if (uVar6 == 0x3d) {
      plVar8 = *(long **)puVar1;
      lVar12 = *plVar8;
      *plVar8 = lVar12 + -1;
      if (lVar12 == 0) {
        uVar6 = FUN_005f8650();
      }
      else {
        pbVar13 = (byte *)plVar8[1];
        plVar8[1] = (long)(pbVar13 + 1);
        uVar6 = (uint)*pbVar13;
      }
      *param_1 = uVar6;
      uVar7 = 0x119;
    }
    else {
                    // catch() { ... } // from try @ 00601460 with catch @ 0060189c
                    // catch() { ... } // from try @ 00601480 with catch @ 0060189c
                    // catch() { ... } // from try @ 006016f0 with catch @ 0060189c
      uVar7 = 0x3e;
    }
    goto switchD_00600b40_caseD_ffffffff;
  case 0x5b:
    iVar5 = FUN_00601d18(param_1);
    if (iVar5 < 0) {
      if (iVar5 == -1) {
        uVar7 = 0x5b;
      }
      else {
        FUN_006007a0(param_1,"invalid long string delimiter",0x11e);
switchD_00600b40_caseD_3d:
        plVar8 = *(long **)puVar1;
        lVar12 = *plVar8;
        *plVar8 = lVar12 + -1;
        if (lVar12 == 0) {
          uVar6 = FUN_005f8650();
        }
        else {
          pbVar13 = (byte *)plVar8[1];
          plVar8[1] = (long)(pbVar13 + 1);
          uVar6 = (uint)*pbVar13;
        }
                    // catch() { ... } // from try @ 00601668 with catch @ 0060182c
        *param_1 = uVar6;
                    // catch() { ... } // from try @ 0060146c with catch @ 00601830
        if (uVar6 == 0x3d) {
          plVar8 = *(long **)puVar1;
          lVar12 = *plVar8;
          *plVar8 = lVar12 + -1;
                    // catch() { ... } // from try @ 00601594 with catch @ 00601844
                    // catch() { ... } // from try @ 00601628 with catch @ 00601844
          if (lVar12 == 0) {
            uVar6 = FUN_005f8650();
          }
          else {
                    // catch() { ... } // from try @ 006016bc with catch @ 00601848
            pbVar13 = (byte *)plVar8[1];
                    // catch() { ... } // from try @ 006014c4 with catch @ 0060184c
                    // catch() { ... } // from try @ 00601568 with catch @ 0060184c
            plVar8[1] = (long)(pbVar13 + 1);
            uVar6 = (uint)*pbVar13;
          }
          *param_1 = uVar6;
          uVar7 = 0x118;
        }
        else {
          uVar7 = 0x3d;
        }
      }
    }
    else {
      FUN_00601f70(param_1,param_2,iVar5);
      uVar7 = 0x11e;
    }
  case 0xffffffff:
    goto switchD_00600b40_caseD_ffffffff;
  default:
    if (uVar6 == 0x7e) {
      plVar8 = *(long **)puVar1;
      lVar12 = *plVar8;
      *plVar8 = lVar12 + -1;
      if (lVar12 == 0) {
        uVar6 = FUN_005f8650();
      }
      else {
        pbVar13 = (byte *)plVar8[1];
                    // try { // try from 00600fc8 to 00700ff7 has its CatchHandler @ 00601284
        plVar8[1] = (long)(pbVar13 + 1);
        uVar6 = (uint)*pbVar13;
      }
      *param_1 = uVar6;
      if (uVar6 == 0x3d) {
        plVar8 = *(long **)puVar1;
        lVar12 = *plVar8;
                    // try { // try from 00601a14 to 00701b2b has its CatchHandler @ 00601988
        *plVar8 = lVar12 + -1;
        if (lVar12 == 0) {
          uVar6 = FUN_005f8650();
        }
        else {
          pbVar13 = (byte *)plVar8[1];
          plVar8[1] = (long)(pbVar13 + 1);
          uVar6 = (uint)*pbVar13;
        }
        *param_1 = uVar6;
        uVar7 = 0x11b;
      }
      else {
        uVar7 = 0x7e;
      }
      goto switchD_00600b40_caseD_ffffffff;
    }
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
    iVar5 = isspace(uVar6);
    if (iVar5 == 0) {
      if (uVar6 - 0x30 < 10) {
LAB_00600c94:
                    // try { // try from 00600c94 to 00700c9b has its CatchHandler @ 00600cb8
                    // try { // try from 00600c9c to 00700ca7 has its CatchHandler @ 00600ad8
        FUN_00602624(param_1,param_2);
        uVar7 = 0x11c;
                    // catch() { ... } // from try @ 00600c6c with catch @ 00600ca4
      }
      else {
        iVar5 = isalpha(uVar6);
        if ((uVar6 == 0x5f) || (iVar5 != 0)) {
          do {
            plVar8 = *(long **)(param_1 + 0x12);
            lVar12 = plVar8[1];
            uVar2 = plVar8[2];
            uVar14 = lVar12 + 1;
            if (uVar2 < uVar14) {
              if (0x7ffffffffffffffd < uVar2) {
                FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // try { // try from 00600e94 to 00700ec3 has its CatchHandler @ 006011d8
                FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                             "lexical element too long");
                    // WARNING: Subroutine does not return
                FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
              }
              lVar16 = uVar2 * 2;
              if (lVar16 == -2) {
                lVar9 = FUN_005eede0();
              }
              else {
                    // try { // try from 00600ee4 to 00700f0b has its CatchHandler @ 006013b4
                lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar2,lVar16);
              }
              lVar12 = plVar8[1];
              *plVar8 = lVar9;
              plVar8[2] = lVar16;
              uVar14 = lVar12 + 1;
            }
            else {
              lVar9 = *plVar8;
            }
            plVar8[1] = uVar14;
            *(char *)(lVar9 + lVar12) = (char)uVar6;
            plVar8 = *(long **)puVar1;
            lVar12 = *plVar8;
            *plVar8 = lVar12 + -1;
                    // try { // try from 00600f10 to 00700f23 has its CatchHandler @ 0060127c
            if (lVar12 == 0) {
              uVar6 = FUN_005f8650();
            }
            else {
              pbVar13 = (byte *)plVar8[1];
              plVar8[1] = (long)(pbVar13 + 1);
              uVar6 = (uint)*pbVar13;
            }
            *param_1 = uVar6;
            iVar5 = isalnum(uVar6);
          } while ((iVar5 != 0) || (uVar6 == 0x5f));
          lVar9 = *(long *)(param_1 + 0xe);
                    // try { // try from 00600f50 to 00700f5f has its CatchHandler @ 00601348
          lVar12 = FUN_005f356c(lVar9,**(undefined8 **)(param_1 + 0x12),
                                (*(undefined8 **)(param_1 + 0x12))[1]);
          puVar10 = (undefined4 *)
                    FUN_005f4adc(lVar9,*(undefined8 *)(*(long *)(param_1 + 0xc) + 8),lVar12);
                    // try { // try from 00600f74 to 00700f8f has its CatchHandler @ 006012d4
          if (puVar10[2] == 0) {
            *puVar10 = 1;
            puVar10[2] = 1;
            if (*(ulong *)(*(long *)(lVar9 + 0x20) + 0x70) <=
                *(ulong *)(*(long *)(lVar9 + 0x20) + 0x78)) {
              FUN_005edcb0(lVar9);
            }
          }
          if (*(byte *)(lVar12 + 10) == 0) {
            *param_2 = lVar12;
            uVar7 = 0x11d;
          }
          else {
            uVar7 = *(byte *)(lVar12 + 10) | 0x100;
          }
        }
        else {
          plVar8 = *(long **)puVar1;
          lVar12 = *plVar8;
          *plVar8 = lVar12 + -1;
          if (lVar12 == 0) {
                    // try { // try from 006019dc to 00701a13 has its CatchHandler @ 00601abc
            uVar7 = FUN_005f8650();
          }
          else {
                    // try { // try from 00600d48 to 00700d5b has its CatchHandler @ 00601280
            pbVar13 = (byte *)plVar8[1];
            plVar8[1] = (long)(pbVar13 + 1);
            uVar7 = (uint)*pbVar13;
          }
          *param_1 = uVar7;
          uVar7 = uVar6;
        }
      }
      goto switchD_00600b40_caseD_ffffffff;
    }
    plVar8 = *(long **)puVar1;
    lVar12 = *plVar8;
    *plVar8 = lVar12 + -1;
    if (lVar12 == 0) {
      uVar6 = FUN_005f8650();
      *param_1 = uVar6;
    }
    else {
      pbVar13 = (byte *)plVar8[1];
                    // try { // try from 00600b98 to 00700bbf has its CatchHandler @ 00600c24
      plVar8[1] = (long)(pbVar13 + 1);
      *param_1 = (uint)*pbVar13;
    }
    goto LAB_00600b24;
  }
joined_r0x00601050:
  if (uVar7 == uVar6) {
    plVar8 = *(long **)(param_1 + 0x12);
    lVar12 = plVar8[1];
    uVar2 = plVar8[2];
    uVar14 = lVar12 + 1;
    if (uVar2 < uVar14) {
      if (0x7ffffffffffffffd < uVar2) {
                    // try { // try from 00601668 to 00701677 has its CatchHandler @ 0060182c
        FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
        FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                     "lexical element too long");
                    // WARNING: Subroutine does not return
        FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
      }
                    // try { // try from 006016bc to 007016cf has its CatchHandler @ 00601848
      lVar16 = uVar2 * 2;
      if (lVar16 == -2) {
        lVar9 = FUN_005eede0();
      }
      else {
        lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar2,lVar16);
      }
      lVar12 = plVar8[1];
      *plVar8 = lVar9;
      plVar8[2] = lVar16;
                    // try { // try from 006016f0 to 00701717 has its CatchHandler @ 0060189c
      uVar14 = lVar12 + 1;
    }
    else {
      lVar9 = *plVar8;
    }
    plVar8[1] = uVar14;
    *(char *)(lVar9 + lVar12) = (char)uVar6;
    plVar8 = *(long **)puVar1;
    lVar12 = *plVar8;
    *plVar8 = lVar12 + -1;
    if (lVar12 == 0) {
      uVar6 = FUN_005f8650();
    }
    else {
      pbVar13 = (byte *)plVar8[1];
                    // try { // try from 00601718 to 007017af has its CatchHandler @ 00601414
      plVar8[1] = (long)(pbVar13 + 1);
      uVar6 = (uint)*pbVar13;
    }
    *param_1 = uVar6;
    lVar9 = *(long *)(param_1 + 0xe);
    lVar12 = FUN_005f356c(lVar9,**(long **)(param_1 + 0x12) + 1,(*(long **)(param_1 + 0x12))[1] + -2
                         );
    puVar10 = (undefined4 *)FUN_005f4adc(lVar9,*(undefined8 *)(*(long *)(param_1 + 0xc) + 8),lVar12)
    ;
    if (puVar10[2] == 0) {
      *puVar10 = 1;
      puVar10[2] = 1;
      if (*(ulong *)(*(long *)(lVar9 + 0x20) + 0x70) <= *(ulong *)(*(long *)(lVar9 + 0x20) + 0x78))
      {
        FUN_005edcb0(lVar9);
      }
    }
                    // catch() { ... } // from try @ 006015e0 with catch @ 0060178c
    *param_2 = lVar12;
    uVar7 = 0x11e;
switchD_00600b40_caseD_ffffffff:
                    // catch() { ... } // from try @ 00601bc0 with catch @ 00601bf8
                    // try { // try from 00601bfc to 00701c03 has its CatchHandler @ 00601c0c
    if (*(long *)(lVar4 + 0x28) == local_68) {
                    // try { // try from 00601c04 to 00701c0f has its CatchHandler @ 00601b80
                    // catch() { ... } // from try @ 00601bfc with catch @ 00601c0c
                    // catch() { ... } // from try @ 00601c9c with catch @ 00601c10
      return;
    }
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar7);
  }
  if ((int)uVar7 < 0xd) {
    if (uVar7 == 0xffffffff) {
      FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
      uVar11 = FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                            "unfinished string");
                    // catch() { ... } // from try @ 006010a4 with catch @ 00601184
                    // catch() { ... } // from try @ 00600db4 with catch @ 00601188
      FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s near \'%s\'",uVar11,"<eof>");
                    // WARNING: Subroutine does not return
      FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
    }
                    // try { // try from 00601078 to 00701083 has its CatchHandler @ 00601228
    if (uVar7 == 10) {
LAB_006010b8:
      FUN_006007a0(param_1,"unfinished string",0x11e);
      uVar7 = *param_1;
                    // try { // try from 006010cc to 007011ab has its CatchHandler @ 00600d04
    }
    else {
LAB_006010d8:
      plVar8 = *(long **)(param_1 + 0x12);
      lVar12 = plVar8[1];
      uVar2 = plVar8[2];
      uVar14 = lVar12 + 1;
      if (uVar2 < uVar14) {
        if (0x7ffffffffffffffd < uVar2) {
          FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
          FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                       "lexical element too long");
                    // WARNING: Subroutine does not return
          FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
        }
        lVar16 = uVar2 * 2;
        if (lVar16 == -2) {
          lVar9 = FUN_005eede0();
        }
        else {
          lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar2,lVar16);
        }
        lVar12 = plVar8[1];
        plVar8[2] = lVar16;
        uVar14 = lVar12 + 1;
        *plVar8 = lVar9;
      }
      else {
        lVar9 = *plVar8;
      }
      plVar8[1] = uVar14;
      *(char *)(lVar9 + lVar12) = (char)uVar7;
      plVar8 = *(long **)puVar1;
      lVar12 = *plVar8;
      *plVar8 = lVar12 + -1;
      if (lVar12 == 0) {
        uVar7 = FUN_005f8650();
      }
      else {
        pbVar13 = (byte *)plVar8[1];
        plVar8[1] = (long)(pbVar13 + 1);
                    // catch() { ... } // from try @ 00600f74 with catch @ 006012d4
                    // catch() { ... } // from try @ 00601018 with catch @ 006012d4
        uVar7 = (uint)*pbVar13;
      }
                    // catch() { ... } // from try @ 00600d68 with catch @ 006012e4
                    // catch() { ... } // from try @ 00600dfc with catch @ 006012e4
      *param_1 = uVar7;
    }
    goto joined_r0x00601050;
  }
  if (uVar7 == 0xd) goto LAB_006010b8;
  if (uVar7 != 0x5c) goto LAB_006010d8;
  plVar8 = *(long **)puVar1;
  lVar12 = *plVar8;
  *plVar8 = lVar12 + -1;
  if (lVar12 == 0) {
    uVar7 = FUN_005f8650();
  }
  else {
                    // try { // try from 006010a4 to 007010cb has its CatchHandler @ 00601184
    pbVar13 = (byte *)plVar8[1];
    plVar8[1] = (long)(pbVar13 + 1);
    uVar7 = (uint)*pbVar13;
  }
  *param_1 = uVar7;
  if (0x60 < (int)uVar7) {
                    // catch() { ... } // from try @ 00600e94 with catch @ 006011d8
    uVar15 = 7;
    switch(uVar7) {
    case 0x61:
      break;
    case 0x62:
      uVar15 = 8;
      break;
    default:
switchD_006011f0_caseD_63:
      if (9 < uVar7 - 0x30) {
        plVar8 = *(long **)(param_1 + 0x12);
        lVar12 = plVar8[1];
        uVar2 = plVar8[2];
        uVar14 = lVar12 + 1;
                    // try { // try from 00601568 to 0070158f has its CatchHandler @ 0060184c
        if (uVar2 < uVar14) {
          if (0x7ffffffffffffffd < uVar2) {
            FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // try { // try from 00601594 to 0070159f has its CatchHandler @ 00601844
            FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                         "lexical element too long");
                    // WARNING: Subroutine does not return
            FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
          }
          lVar16 = uVar2 * 2;
          if (lVar16 == -2) {
            lVar9 = FUN_005eede0();
          }
          else {
            lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar2,lVar16);
          }
                    // try { // try from 00601628 to 0070164f has its CatchHandler @ 00601844
          lVar12 = plVar8[1];
          plVar8[2] = lVar16;
          uVar14 = lVar12 + 1;
          *plVar8 = lVar9;
        }
        else {
          lVar9 = *plVar8;
        }
        plVar8[1] = uVar14;
        *(char *)(lVar9 + lVar12) = (char)uVar7;
        goto LAB_006013c0;
      }
      iVar5 = 0;
      uVar17 = 0xffffffff;
      do {
        plVar8 = *(long **)puVar1;
        iVar5 = uVar7 + iVar5 * 10 + -0x30;
        lVar12 = *plVar8;
        *plVar8 = lVar12 + -1;
        if (lVar12 == 0) {
                    // try { // try from 00601460 to 0070146b has its CatchHandler @ 0060189c
          uVar7 = FUN_005f8650();
        }
        else {
          pbVar13 = (byte *)plVar8[1];
          plVar8[1] = (long)(pbVar13 + 1);
          uVar7 = (uint)*pbVar13;
        }
        uVar17 = uVar17 + 1;
                    // try { // try from 0060146c to 00701473 has its CatchHandler @ 00601830
        *param_1 = uVar7;
      } while ((uVar17 < 2) &&
              (uVar7 - 0x30 < 10
                    // try { // try from 00601480 to 00701487 has its CatchHandler @ 0060189c));
      if (0xff < iVar5) {
        FUN_006007a0(param_1,"escape sequence too large",0x11e);
      }
      plVar8 = *(long **)(param_1 + 0x12);
      lVar12 = plVar8[1];
      uVar2 = plVar8[2];
      uVar14 = lVar12 + 1;
      if (uVar2 < uVar14) {
        if (0x7ffffffffffffffd < uVar2) {
                    // try { // try from 006014c4 to 007014df has its CatchHandler @ 0060184c
          FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
          FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                       "lexical element too long");
                    // WARNING: Subroutine does not return
          FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
        }
        lVar16 = uVar2 * 2;
        if (lVar16 == -2) {
          lVar9 = FUN_005eede0();
        }
        else {
                    // try { // try from 006015e0 to 00701607 has its CatchHandler @ 0060178c
          lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar2,lVar16);
        }
        lVar12 = plVar8[1];
        plVar8[2] = lVar16;
        uVar14 = lVar12 + 1;
        *plVar8 = lVar9;
      }
      else {
        lVar9 = *plVar8;
      }
      plVar8[1] = uVar14;
      *(char *)(lVar9 + lVar12) = (char)iVar5;
      uVar7 = *param_1;
      goto joined_r0x00601050;
    case 0x66:
      uVar15 = 0xc;
      break;
    case 0x6e:
      uVar15 = 10;
      break;
    case 0x72:
      uVar15 = 0xd;
      break;
    case 0x74:
      uVar15 = 9;
      break;
    case 0x76:
      uVar15 = 0xb;
    }
    plVar8 = *(long **)(param_1 + 0x12);
    lVar12 = plVar8[1];
    uVar2 = plVar8[2];
    uVar14 = lVar12 + 1;
    if (uVar2 < uVar14) {
      if (0x7ffffffffffffffd < uVar2) {
        FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // catch() { ... } // from try @ 00600f50 with catch @ 00601348
        FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                     "lexical element too long");
                    // WARNING: Subroutine does not return
        FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
      }
      lVar16 = uVar2 * 2;
      if (lVar16 == -2) {
        lVar9 = FUN_005eede0();
      }
      else {
        lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar2,lVar16);
      }
      lVar12 = plVar8[1];
      plVar8[2] = lVar16;
      uVar14 = lVar12 + 1;
                    // catch() { ... } // from try @ 00600e40 with catch @ 006013b4
                    // catch() { ... } // from try @ 00600ee4 with catch @ 006013b4
      *plVar8 = lVar9;
    }
    else {
      lVar9 = *plVar8;
    }
    plVar8[1] = uVar14;
    *(undefined1 *)(lVar9 + lVar12) = uVar15;
LAB_006013c0:
    plVar8 = *(long **)puVar1;
    lVar12 = *plVar8;
    *plVar8 = lVar12 + -1;
    if (lVar12 == 0) {
      uVar7 = FUN_005f8650();
      *param_1 = uVar7;
                    // try { // try from 00601408 to 00701413 has its CatchHandler @ 00600d04
    }
    else {
      pbVar13 = (byte *)plVar8[1];
      plVar8[1] = (long)(pbVar13 + 1);
      uVar7 = (uint)*pbVar13;
      *param_1 = uVar7;
    }
    goto joined_r0x00601050;
  }
  if (uVar7 != 0xffffffff) {
    if ((uVar7 != 10) && (uVar7 != 0xd)) goto switchD_006011f0_caseD_63;
    plVar8 = *(long **)(param_1 + 0x12);
    lVar12 = plVar8[1];
    uVar2 = plVar8[2];
    uVar14 = lVar12 + 1;
    if (uVar2 < uVar14) {
                    // catch() { ... } // from try @ 00601078 with catch @ 00601228
      if (0x7ffffffffffffffd < uVar2) {
        FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
        FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                     "lexical element too long");
                    // WARNING: Subroutine does not return
        FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
      }
      lVar16 = uVar2 * 2;
                    // catch() { ... } // from try @ 0060104c with catch @ 00601278
                    // catch() { ... } // from try @ 00600f10 with catch @ 0060127c
      if (lVar16 == -2) {
                    // catch() { ... } // from try @ 00600d48 with catch @ 00601280
        lVar9 = FUN_005eede0();
                    // catch() { ... } // from try @ 00600fc8 with catch @ 00601284
      }
      else {
                    // try { // try from 00601520 to 00701547 has its CatchHandler @ 006017dc
        lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar8,uVar2,lVar16);
      }
      lVar12 = plVar8[1];
      *plVar8 = lVar9;
      plVar8[2] = lVar16;
      uVar14 = lVar12 + 1;
    }
    else {
                    // catch() { ... } // from try @ 006011ac with catch @ 00601410
      lVar9 = *plVar8;
                    // catch() { ... } // from try @ 00601718 with catch @ 00601414
                    // catch() { ... } // from try @ 006018e4 with catch @ 00601414
    }
    plVar8[1] = uVar14;
    *(undefined1 *)(lVar9 + lVar12) = 10;
    FUN_00601c4c(param_1);
  }
  uVar7 = *param_1;
  goto joined_r0x00601050;
}



void FUN_00601c24(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00600ac8((int)param_1,param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}



void FUN_00601c4c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  byte *pbVar5;
  
                    // try { // try from 00601c50 to 00701c77 has its CatchHandler @ 00601c90
  plVar3 = *(long **)(param_1 + 0x10);
  uVar2 = *param_1;
  lVar4 = *plVar3;
  *plVar3 = lVar4 + -1;
  if (lVar4 == 0) {
    uVar1 = FUN_005f8650();
  }
  else {
    pbVar5 = (byte *)plVar3[1];
                    // try { // try from 00601c78 to 00701c7f has its CatchHandler @ 00601ca4
    plVar3[1] = (long)(pbVar5 + 1);
    uVar1 = (uint)*pbVar5;
  }
                    // catch() { ... } // from try @ 00601c50 with catch @ 00601c90
  *param_1 = uVar1;
                    // try { // try from 00601c94 to 00701c9b has its CatchHandler @ 00601ca0
                    // try { // try from 00601c9c to 00701cb7 has its CatchHandler @ 00601c10
                    // catch() { ... } // from try @ 00601c94 with catch @ 00601ca0
                    // catch() { ... } // from try @ 00601c78 with catch @ 00601ca4
  if (((uVar1 == 0xd) || (uVar1 == 10)) && (uVar1 != uVar2)) {
    plVar3 = *(long **)(param_1 + 0x10);
    lVar4 = *plVar3;
    *plVar3 = lVar4 + -1;
    if (lVar4 == 0) {
      uVar2 = FUN_005f8650();
    }
    else {
      pbVar5 = (byte *)plVar3[1];
      plVar3[1] = (long)(pbVar5 + 1);
      uVar2 = (uint)*pbVar5;
    }
    *param_1 = uVar2;
  }
  uVar2 = param_1[1];
  param_1[1] = uVar2 + 1;
  if (0x7ffffffb < (int)uVar2) {
                    // try { // try from 00601d04 to 00701d5f has its CatchHandler @ 00601d04
                    // catch() { ... } // from try @ 00601d04 with catch @ 00601d04
                    // catch() { ... } // from try @ 006030c0 with catch @ 00601d04
                    // catch() { ... } // from try @ 0060439c with catch @ 00601d04
    FUN_006007a0(param_1,&DAT_0069b342,param_1[4]);
    return;
  }
  return;
}



void FUN_00601d18(uint *param_1)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  undefined1 auStack_b8 [80];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  plVar10 = *(long **)(param_1 + 0x12);
  uVar2 = *param_1;
  lVar6 = plVar10[1];
  uVar1 = plVar10[2];
  uVar8 = lVar6 + 1;
  if (uVar1 < uVar8) {
                    // try { // try from 00601d60 to 00701d73 has its CatchHandler @ 00603fcc
    if (0x7ffffffffffffffd < uVar1) {
      FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // try { // try from 00601d88 to 00701d9b has its CatchHandler @ 00603fdc
      FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                   "lexical element too long");
                    // WARNING: Subroutine does not return
      FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
    }
    lVar9 = uVar1 * 2;
                    // try { // try from 00601dd4 to 00701dfb has its CatchHandler @ 00603e64
    if (lVar9 == -2) {
      lVar5 = FUN_005eede0();
    }
    else {
      lVar5 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar10,uVar1,lVar9);
    }
    lVar6 = plVar10[1];
    *plVar10 = lVar5;
    plVar10[2] = lVar9;
    uVar8 = lVar6 + 1;
  }
  else {
    lVar5 = *plVar10;
  }
  plVar10[1] = uVar8;
  *(char *)(lVar5 + lVar6) = (char)uVar2;
  plVar10 = *(long **)(param_1 + 0x10);
  lVar6 = *plVar10;
  *plVar10 = lVar6 + -1;
  if (lVar6 == 0) {
    uVar4 = FUN_005f8650();
  }
  else {
    pbVar7 = (byte *)plVar10[1];
                    // try { // try from 00601e1c to 00701e43 has its CatchHandler @ 00603fdc
    plVar10[1] = (long)(pbVar7 + 1);
    uVar4 = (uint)*pbVar7;
  }
  uVar11 = 0;
  *param_1 = uVar4;
  while (uVar4 == 0x3d) {
    plVar10 = *(long **)(param_1 + 0x12);
    lVar6 = plVar10[1];
    uVar1 = plVar10[2];
    uVar8 = lVar6 + 1;
    if (uVar1 < uVar8) {
      if (0x7ffffffffffffffd < uVar1) {
                    // try { // try from 00601e84 to 00701e8f has its CatchHandler @ 00603f7c
        FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
        FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                     "lexical element too long");
                    // WARNING: Subroutine does not return
        FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
      }
      lVar9 = uVar1 * 2;
      if (lVar9 == -2) {
        lVar5 = FUN_005eede0();
      }
      else {
                    // try { // try from 00601ed8 to 00701eef has its CatchHandler @ 00603f78
        lVar5 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar10,uVar1,lVar9);
      }
      lVar6 = plVar10[1];
      *plVar10 = lVar5;
      plVar10[2] = lVar9;
      uVar8 = lVar6 + 1;
    }
    else {
      lVar5 = *plVar10;
    }
    plVar10[1] = uVar8;
                    // try { // try from 00601ef4 to 00701f07 has its CatchHandler @ 00603f08
    *(undefined1 *)(lVar5 + lVar6) = 0x3d;
    plVar10 = *(long **)(param_1 + 0x10);
    lVar6 = *plVar10;
    *plVar10 = lVar6 + -1;
    if (lVar6 == 0) {
      uVar4 = FUN_005f8650();
    }
    else {
      pbVar7 = (byte *)plVar10[1];
                    // try { // try from 00601f10 to 00701f23 has its CatchHandler @ 00603f04
      plVar10[1] = (long)(pbVar7 + 1);
      uVar4 = (uint)*pbVar7;
    }
    uVar11 = uVar11 + 1;
    *param_1 = uVar4;
  }
  if (uVar4 != uVar2) {
    uVar11 = ~uVar11;
  }
                    // try { // try from 00601f44 to 00701f57 has its CatchHandler @ 006040ec
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    // try { // try from 00601f5c to 00701f67 has its CatchHandler @ 006040f4
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar11);
}



void FUN_00601f70(uint *param_1,undefined8 *param_2,int param_3)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  long lVar11;
  byte *pbVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  undefined1 auStack_b8 [80];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  plVar15 = *(long **)(param_1 + 0x12);
                    // try { // try from 00601fb0 to 00701fdf has its CatchHandler @ 0060403c
  uVar5 = *param_1;
  lVar11 = plVar15[1];
  uVar2 = plVar15[2];
  uVar13 = lVar11 + 1;
  if (uVar2 < uVar13) {
    if (0x7ffffffffffffffd < uVar2) {
      FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // try { // try from 00602000 to 00702027 has its CatchHandler @ 006040f4
      FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                   "lexical element too long");
                    // WARNING: Subroutine does not return
      FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
    }
                    // try { // try from 00602030 to 00702077 has its CatchHandler @ 006040dc
    lVar14 = uVar2 * 2;
    if (lVar14 == -2) {
      lVar6 = FUN_005eede0();
    }
    else {
      lVar6 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar15,uVar2,lVar14);
    }
    lVar11 = plVar15[1];
    *plVar15 = lVar6;
    plVar15[2] = lVar14;
    uVar13 = lVar11 + 1;
  }
  else {
    lVar6 = *plVar15;
  }
  plVar15[1] = uVar13;
  *(char *)(lVar6 + lVar11) = (char)uVar5;
  plVar15 = *(long **)(param_1 + 0x10);
  lVar11 = *plVar15;
  *plVar15 = lVar11 + -1;
  if (lVar11 == 0) {
    uVar5 = FUN_005f8650();
  }
  else {
    pbVar12 = (byte *)plVar15[1];
    plVar15[1] = (long)(pbVar12 + 1);
    uVar5 = (uint)*pbVar12;
  }
                    // try { // try from 00602098 to 007020a3 has its CatchHandler @ 0060408c
  *param_1 = uVar5;
  if ((uVar5 == 0xd) || (uVar5 == 10)) {
    FUN_00601c4c(param_1);
  }
  puVar1 = (undefined *)0x69b372;
                    // try { // try from 006020c4 to 007020eb has its CatchHandler @ 00604038
  if (param_2 != (undefined8 *)0x0) {
    puVar1 = &DAT_0069b35b;
  }
  do {
    while (uVar5 = *param_1, (int)uVar5 < 0xd) {
      if (uVar5 == 0xffffffff) {
        FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // try { // try from 00602270 to 00702277 has its CatchHandler @ 00603b08
        uVar7 = FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],puVar1
                            );
        uVar9 = *(undefined8 *)(param_1 + 0xe);
        pcVar8 = "<eof>";
                    // try { // try from 00602290 to 00702297 has its CatchHandler @ 0060365c
LAB_006020e0:
        FUN_005ef3d4(uVar9,"%s near \'%s\'",uVar7,pcVar8);
                    // WARNING: Subroutine does not return
        FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
      }
      if (uVar5 == 10) {
LAB_00602138:
        plVar15 = *(long **)(param_1 + 0x12);
        lVar11 = plVar15[1];
        uVar2 = plVar15[2];
        uVar13 = lVar11 + 1;
                    // try { // try from 00602144 to 0070214f has its CatchHandler @ 00603e58
        if (uVar2 < uVar13) {
                    // try { // try from 00602150 to 00702157 has its CatchHandler @ 00603b70
                    // try { // try from 00602158 to 007021bf has its CatchHandler @ 00603e58
          if (0x7ffffffffffffffd < uVar2) {
            FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
            FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                         "lexical element too long");
                    // WARNING: Subroutine does not return
            FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
          }
          lVar14 = uVar2 * 2;
          if (lVar14 == -2) {
            lVar6 = FUN_005eede0();
          }
          else {
                    // try { // try from 00602314 to 0070231b has its CatchHandler @ 00603bf0
                    // try { // try from 0060231c to 0070232f has its CatchHandler @ 00603ab0
            lVar6 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar15,uVar2,lVar14);
          }
          lVar11 = plVar15[1];
          *plVar15 = lVar6;
          plVar15[2] = lVar14;
          uVar13 = lVar11 + 1;
        }
        else {
          lVar6 = *plVar15;
        }
                    // try { // try from 00602330 to 00702343 has its CatchHandler @ 00603a54
        plVar15[1] = uVar13;
        *(undefined1 *)(lVar6 + lVar11) = 10;
        FUN_00601c4c(param_1);
        if (param_2 == (undefined8 *)0x0) {
          *(undefined8 *)(*(long *)(param_1 + 0x12) + 8) = 0;
        }
      }
      else {
LAB_00602294:
        if (param_2 != (undefined8 *)0x0) {
          plVar15 = *(long **)(param_1 + 0x12);
          lVar11 = plVar15[1];
          uVar2 = plVar15[2];
          uVar13 = lVar11 + 1;
          if (uVar2 < uVar13) {
            if (0x7ffffffffffffffd < uVar2) {
                    // try { // try from 006022c0 to 007022cb has its CatchHandler @ 00603ab8
              FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
              FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                           "lexical element too long");
                    // try { // try from 006022ec to 00702313 has its CatchHandler @ 00603654
                    // WARNING: Subroutine does not return
              FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
            }
            lVar14 = uVar2 * 2;
            if (lVar14 == -2) {
              lVar6 = FUN_005eede0();
            }
            else {
              lVar6 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar15,uVar2,lVar14);
            }
            lVar11 = plVar15[1];
                    // try { // try from 00602370 to 00702383 has its CatchHandler @ 006039ec
            *plVar15 = lVar6;
            plVar15[2] = lVar14;
            uVar13 = lVar11 + 1;
          }
          else {
            lVar6 = *plVar15;
                    // try { // try from 00602354 to 0070235b has its CatchHandler @ 00603bf8
          }
          plVar15[1] = uVar13;
          *(char *)(lVar6 + lVar11) = (char)uVar5;
        }
        plVar15 = *(long **)(param_1 + 0x10);
        lVar11 = *plVar15;
        *plVar15 = lVar11 + -1;
        if (lVar11 == 0) {
          uVar5 = FUN_005f8650();
          *param_1 = uVar5;
        }
        else {
          pbVar12 = (byte *)plVar15[1];
                    // try { // try from 0060239c to 007023ab has its CatchHandler @ 00603e00
          plVar15[1] = (long)(pbVar12 + 1);
          *param_1 = (uint)*pbVar12;
        }
      }
    }
    if (uVar5 == 0xd) goto LAB_00602138;
    if (uVar5 == 0x5b) {
      iVar4 = FUN_00601d18(param_1);
      if (iVar4 == param_3) {
                    // try { // try from 006021c4 to 007021cb has its CatchHandler @ 00603b68
        plVar15 = *(long **)(param_1 + 0x12);
        uVar5 = *param_1;
                    // try { // try from 006021cc to 007021df has its CatchHandler @ 00603b60
        lVar11 = plVar15[1];
        uVar2 = plVar15[2];
        uVar13 = lVar11 + 1;
        if (uVar2 < uVar13) {
                    // try { // try from 006021e0 to 007021f3 has its CatchHandler @ 00603c18
          if (0x7ffffffffffffffd < uVar2) {
                    // try { // try from 006021f4 to 00702203 has its CatchHandler @ 00603b30
            FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
            FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                         "lexical element too long");
                    // WARNING: Subroutine does not return
                    // try { // try from 00602224 to 00702227 has its CatchHandler @ 00603c18
            FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
          }
          lVar14 = uVar2 * 2;
          if (lVar14 == -2) {
            lVar6 = FUN_005eede0();
          }
          else {
            lVar6 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar15,uVar2,lVar14);
          }
          lVar11 = plVar15[1];
          *plVar15 = lVar6;
          plVar15[2] = lVar14;
          uVar13 = lVar11 + 1;
        }
        else {
          lVar6 = *plVar15;
                    // try { // try from 0060235c to 0070236f has its CatchHandler @ 00603a50
        }
        plVar15[1] = uVar13;
        *(char *)(lVar6 + lVar11) = (char)uVar5;
        plVar15 = *(long **)(param_1 + 0x10);
                    // try { // try from 006023e4 to 0070240b has its CatchHandler @ 00603604
        lVar11 = *plVar15;
        *plVar15 = lVar11 + -1;
        if (lVar11 == 0) {
          uVar5 = FUN_005f8650();
          *param_1 = uVar5;
        }
        else {
          pbVar12 = (byte *)plVar15[1];
          plVar15[1] = (long)(pbVar12 + 1);
          *param_1 = (uint)*pbVar12;
        }
        if (param_3 == 0) {
                    // try { // try from 0060242c to 00702453 has its CatchHandler @ 00603e00
          FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
          uVar7 = FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                               "nesting of [[...]] is deprecated");
          uVar9 = *(undefined8 *)(param_1 + 0xe);
          iVar4 = iscntrl(0x5b);
          pcVar8 = "%c";
          if (iVar4 != 0) {
            pcVar8 = "char(%d)";
          }
                    // try { // try from 00602474 to 00702477 has its CatchHandler @ 006034f4
          pcVar8 = (char *)FUN_005ef3d4(uVar9,pcVar8,0x5b);
          goto LAB_006020e0;
        }
      }
    }
    else {
                    // try { // try from 0060210c to 00702133 has its CatchHandler @ 006040ec
      if (uVar5 != 0x5d) goto LAB_00602294;
      iVar4 = FUN_00601d18(param_1);
      if (iVar4 == param_3) {
        plVar15 = *(long **)(param_1 + 0x12);
                    // try { // try from 00602498 to 0070249b has its CatchHandler @ 006034f0
        uVar5 = *param_1;
        lVar11 = plVar15[1];
        uVar2 = plVar15[2];
                    // try { // try from 006024a0 to 007024b3 has its CatchHandler @ 006039e8
        uVar13 = lVar11 + 1;
        if (uVar2 < uVar13) {
                    // try { // try from 006024b4 to 007024bf has its CatchHandler @ 00603990
          if (0x7ffffffffffffffd < uVar2) {
            FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // try { // try from 006024d4 to 007024ef has its CatchHandler @ 00603eb4
            FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                         "lexical element too long");
                    // WARNING: Subroutine does not return
            FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
          }
          lVar14 = uVar2 * 2;
                    // try { // try from 0060250c to 00702513 has its CatchHandler @ 0060398c
          if (lVar14 == -2) {
            lVar6 = FUN_005eede0();
          }
          else {
            lVar6 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar15,uVar2,lVar14);
          }
          lVar11 = plVar15[1];
          *plVar15 = lVar6;
          plVar15[2] = lVar14;
          uVar13 = lVar11 + 1;
        }
        else {
          lVar6 = *plVar15;
        }
        plVar15[1] = uVar13;
        *(char *)(lVar6 + lVar11) = (char)uVar5;
        plVar15 = *(long **)(param_1 + 0x10);
        lVar11 = *plVar15;
        *plVar15 = lVar11 + -1;
        if (lVar11 == 0) {
          uVar5 = FUN_005f8650();
          *param_1 = uVar5;
        }
        else {
          pbVar12 = (byte *)plVar15[1];
          plVar15[1] = (long)(pbVar12 + 1);
                    // try { // try from 00602564 to 00702577 has its CatchHandler @ 0060394c
          *param_1 = (uint)*pbVar12;
        }
        if (param_2 != (undefined8 *)0x0) {
          lVar11 = *(long *)(param_1 + 0xe);
                    // try { // try from 00602598 to 007025a3 has its CatchHandler @ 006034ec
          uVar9 = FUN_005f356c(lVar11,**(long **)(param_1 + 0x12) + (long)(param_3 + 2),
                               (*(long **)(param_1 + 0x12))[1] - (long)((param_3 + 2) * 2));
                    // try { // try from 006025b4 to 007025df has its CatchHandler @ 00603eb4
          puVar10 = (undefined4 *)
                    FUN_005f4adc(lVar11,*(undefined8 *)(*(long *)(param_1 + 0xc) + 8),uVar9);
          if (puVar10[2] == 0) {
            *puVar10 = 1;
            puVar10[2] = 1;
            if (*(ulong *)(*(long *)(lVar11 + 0x20) + 0x70) <=
                *(ulong *)(*(long *)(lVar11 + 0x20) + 0x78)) {
              FUN_005edcb0(lVar11);
            }
          }
          *param_2 = uVar9;
        }
        if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail();
        }
                    // try { // try from 00602604 to 0070260f has its CatchHandler @ 006038fc
        return;
      }
    }
  } while( true );
}



// WARNING: Type propagation algorithm not settling
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00602624(uint *param_1,undefined8 param_2)

{
  bool bVar1;
  undefined1 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  int iVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 *puVar13;
  long *plVar14;
  ulong *puVar15;
  uint __c;
  long lVar16;
  ulong uVar17;
  ulong *puVar18;
  undefined1 auVar19 [16];
  undefined1 auStack_b8 [80];
  long local_68;
  
                    // try { // try from 00602630 to 00702657 has its CatchHandler @ 00603600
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    // try { // try from 00602658 to 0070265f has its CatchHandler @ 006038f8
                    // try { // try from 00602660 to 00702673 has its CatchHandler @ 006038f4
  __c = *param_1;
  do {
                    // try { // try from 00602674 to 00702687 has its CatchHandler @ 00603c08
    plVar14 = *(long **)(param_1 + 0x12);
    lVar9 = plVar14[1];
    uVar11 = plVar14[2];
    uVar17 = lVar9 + 1;
    if (uVar11 < uVar17) {
                    // try { // try from 00602688 to 0070268f has its CatchHandler @ 006038e4
      if (0x7ffffffffffffffd < uVar11) {
                    // try { // try from 00602690 to 007026a3 has its CatchHandler @ 006038e0
        FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // try { // try from 006026a4 to 007026b7 has its CatchHandler @ 00603c10
                    // try { // try from 006026b8 to 007026c7 has its CatchHandler @ 00603cfc
        FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                     "lexical element too long");
                    // WARNING: Subroutine does not return
        FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
      }
      lVar16 = uVar11 * 2;
      if (lVar16 == -2) {
        lVar6 = FUN_005eede0();
      }
      else {
        lVar6 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar14,uVar11,lVar16);
      }
      lVar9 = plVar14[1];
      *plVar14 = lVar6;
                    // try { // try from 00602700 to 00702727 has its CatchHandler @ 006035b0
      plVar14[2] = lVar16;
      uVar17 = lVar9 + 1;
    }
    else {
      lVar6 = *plVar14;
    }
    plVar14[1] = uVar17;
    *(char *)(lVar6 + lVar9) = (char)__c;
    plVar14 = *(long **)(param_1 + 0x10);
    lVar9 = *plVar14;
    *plVar14 = lVar9 + -1;
    if (lVar9 == 0) {
      __c = FUN_005f8650();
    }
    else {
      pbVar10 = (byte *)plVar14[1];
      plVar14[1] = (long)(pbVar10 + 1);
      __c = (uint)*pbVar10;
    }
                    // try { // try from 00602748 to 0070276f has its CatchHandler @ 00603cfc
    *param_1 = __c;
  } while ((__c - 0x30 < 10) || (__c == 0x2e));
  pvVar7 = memchr(&DAT_0069b3d7,__c,3);
  if (pvVar7 != (void *)0x0) {
    plVar14 = *(long **)(param_1 + 0x12);
    lVar9 = plVar14[1];
    uVar11 = plVar14[2];
    uVar17 = lVar9 + 1;
    if (uVar11 < uVar17) {
      if (0x7ffffffffffffffd < uVar11) {
                    // try { // try from 00602790 to 00702793 has its CatchHandler @ 00603c10
        FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
        FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                     "lexical element too long");
                    // try { // try from 006027c4 to 007027c7 has its CatchHandler @ 00603c08
                    // WARNING: Subroutine does not return
        FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
      }
      lVar16 = uVar11 * 2;
      if (lVar16 == -2) {
        lVar6 = FUN_005eede0();
      }
      else {
                    // try { // try from 006027f0 to 007027f7 has its CatchHandler @ 006038dc
        lVar6 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar14,uVar11,lVar16);
      }
      lVar9 = plVar14[1];
      *plVar14 = lVar6;
      plVar14[2] = lVar16;
      uVar17 = lVar9 + 1;
    }
    else {
      lVar6 = *plVar14;
    }
    plVar14[1] = uVar17;
    *(char *)(lVar6 + lVar9) = (char)__c;
    plVar14 = *(long **)(param_1 + 0x10);
    lVar9 = *plVar14;
    *plVar14 = lVar9 + -1;
    if (lVar9 == 0) {
      __c = FUN_005f8650();
                    // try { // try from 00602840 to 00702853 has its CatchHandler @ 006038a8
    }
    else {
      pbVar10 = (byte *)plVar14[1];
      plVar14[1] = (long)(pbVar10 + 1);
      __c = (uint)*pbVar10;
    }
    *param_1 = __c;
    if ((__c < 0x40) && ((1L << ((ulong)__c & 0x3f) & 0x280000000001U) != 0)) {
      plVar14 = *(long **)(param_1 + 0x12);
      lVar9 = plVar14[1];
      uVar11 = plVar14[2];
                    // try { // try from 00602874 to 0070287f has its CatchHandler @ 006034e8
      uVar17 = lVar9 + 1;
      if (uVar11 < uVar17) {
        if (0x7ffffffffffffffd < uVar11) {
          FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // try { // try from 006028ac to 007028b7 has its CatchHandler @ 00603858
          FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                       "lexical element too long");
                    // WARNING: Subroutine does not return
          FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
        }
        lVar16 = uVar11 * 2;
                    // try { // try from 006028d8 to 007028ff has its CatchHandler @ 006035ac
        if (lVar16 == -2) {
          lVar6 = FUN_005eede0();
        }
        else {
          lVar6 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar14,uVar11,lVar16);
        }
        lVar9 = plVar14[1];
        *plVar14 = lVar6;
                    // try { // try from 00602900 to 00702913 has its CatchHandler @ 00603854
        plVar14[2] = lVar16;
        uVar17 = lVar9 + 1;
      }
      else {
        lVar6 = *plVar14;
      }
      plVar14[1] = uVar17;
      *(char *)(lVar6 + lVar9) = (char)__c;
      plVar14 = *(long **)(param_1 + 0x10);
                    // try { // try from 00602914 to 00702923 has its CatchHandler @ 00603ca8
      lVar9 = *plVar14;
      *plVar14 = lVar9 + -1;
      if (lVar9 == 0) {
        __c = FUN_005f8650();
      }
      else {
        pbVar10 = (byte *)plVar14[1];
        plVar14[1] = (long)(pbVar10 + 1);
        __c = (uint)*pbVar10;
      }
      *param_1 = __c;
    }
  }
  iVar5 = isalnum(__c);
  plVar14 = *(long **)(param_1 + 0x12);
  puVar18 = (ulong *)(plVar14 + 1);
  uVar11 = *puVar18;
  puVar15 = (ulong *)(plVar14 + 2);
                    // try { // try from 0060295c to 00702983 has its CatchHandler @ 0060355c
  uVar8 = *puVar15;
  uVar17 = uVar11 + 1;
  bVar1 = uVar8 < uVar17;
  while ((__c == 0x5f || (iVar5 != 0))) {
    if (bVar1) {
      if (0x7ffffffffffffffd < uVar8) {
                    // try { // try from 006029a4 to 007029cb has its CatchHandler @ 00603ca8
        FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
        FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                     "lexical element too long");
                    // WARNING: Subroutine does not return
        FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
      }
      uVar17 = uVar8 * 2;
      if (uVar17 == 0xfffffffffffffffe) {
                    // try { // try from 006029e0 to 007029e7 has its CatchHandler @ 00603850
        lVar9 = FUN_005eede0();
      }
      else {
        lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar14,uVar8,uVar17);
      }
                    // try { // try from 006029fc to 00702a0f has its CatchHandler @ 00603bb8
      *plVar14 = lVar9;
      *puVar15 = uVar17;
      uVar11 = *puVar18;
      uVar17 = uVar11 + 1;
    }
    else {
                    // try { // try from 006029e8 to 007029fb has its CatchHandler @ 0060384c
      lVar9 = *plVar14;
    }
    *puVar18 = uVar17;
                    // try { // try from 00602a10 to 00702a1f has its CatchHandler @ 0060381c
    *(char *)(lVar9 + uVar11) = (char)__c;
    plVar14 = *(long **)(param_1 + 0x10);
    lVar9 = *plVar14;
    *plVar14 = lVar9 + -1;
    if (lVar9 == 0) {
      __c = FUN_005f8650();
                    // try { // try from 00602a40 to 00702a43 has its CatchHandler @ 00603bb8
    }
    else {
      pbVar10 = (byte *)plVar14[1];
      plVar14[1] = (long)(pbVar10 + 1);
      __c = (uint)*pbVar10;
    }
    *param_1 = __c;
    iVar5 = isalnum(__c);
    plVar14 = *(long **)(param_1 + 0x12);
    puVar18 = (ulong *)(plVar14 + 1);
                    // try { // try from 00602a58 to 00702a5f has its CatchHandler @ 00603818
    uVar11 = *puVar18;
    puVar15 = (ulong *)(plVar14 + 2);
                    // try { // try from 00602a60 to 00702a73 has its CatchHandler @ 00603814
    uVar8 = *puVar15;
    uVar17 = uVar11 + 1;
    bVar1 = uVar8 < uVar17;
                    // try { // try from 00602a74 to 00702a87 has its CatchHandler @ 00603b80
  }
  if (bVar1) {
    if (0x7ffffffffffffffd < uVar8) {
                    // try { // try from 00602a88 to 00702a97 has its CatchHandler @ 006037e4
      FUN_005ef46c(auStack_b8,*(long *)(param_1 + 0x14) + 0x18,0x50);
                    // try { // try from 00602ab8 to 00702abb has its CatchHandler @ 00603b80
      FUN_005ef3d4(*(undefined8 *)(param_1 + 0xe),"%s:%d: %s",auStack_b8,param_1[1],
                   "lexical element too long");
                    // WARNING: Subroutine does not return
      FUN_005eb814(*(undefined8 *)(param_1 + 0xe),3);
    }
                    // try { // try from 00602ad0 to 00702ad7 has its CatchHandler @ 00603eb4
    uVar17 = uVar8 * 2;
                    // try { // try from 00602ad8 to 00702ae3 has its CatchHandler @ 00603e54
    if (uVar17 == 0xfffffffffffffffe) {
      lVar9 = FUN_005eede0();
    }
    else {
      lVar9 = FUN_005eed74(*(undefined8 *)(param_1 + 0xe),*plVar14,uVar8,uVar17);
    }
    *plVar14 = lVar9;
    *puVar15 = uVar17;
    uVar11 = *puVar18;
    uVar17 = uVar11 + 1;
  }
  else {
    lVar9 = *plVar14;
  }
  *puVar18 = uVar17;
  *(undefined1 *)(lVar9 + uVar11) = 0;
  auVar4 = _DAT_0069b280;
  lVar9 = **(long **)(param_1 + 0x12);
  uVar17 = (*(long **)(param_1 + 0x12))[1];
  if (uVar17 == 0) goto LAB_00602cd0;
  uVar2 = (undefined1)param_1[0x16];
  uVar11 = uVar17;
  if (uVar17 < 0x10) {
LAB_00602cac:
    do {
      lVar6 = lVar9 + uVar11;
      uVar11 = uVar11 - 1;
      if (*(char *)(lVar6 + -1) == '.') {
        *(undefined1 *)(lVar6 + -1) = uVar2;
      }
    } while (uVar11 != 0);
  }
  else {
                    // try { // try from 00602b2c to 00702b5b has its CatchHandler @ 006036b4
    uVar12 = uVar17 & 0xfffffffffffffff0;
    uVar11 = uVar17 - uVar12;
    puVar13 = (undefined1 *)(lVar9 + uVar17 + -8);
    uVar8 = uVar12;
    do {
      auVar19 = a64_TBL(ZEXT816(0),*(undefined1 (*) [16])(puVar13 + -8),auVar4);
      if (auVar19[0] == '.') {
        puVar13[7] = uVar2;
      }
      if (auVar19[1] == '.') {
        puVar13[6] = uVar2;
      }
      if (auVar19[2] == '.') {
        puVar13[5] = uVar2;
      }
      if (auVar19[3] == '.') {
        puVar13[4] = uVar2;
      }
                    // try { // try from 00602b7c to 00702ba3 has its CatchHandler @ 00603e54
      if (auVar19[4] == '.') {
        puVar13[3] = uVar2;
      }
      if (auVar19[5] == '.') {
        puVar13[2] = uVar2;
      }
      if (auVar19[6] == '.') {
        puVar13[1] = uVar2;
      }
      if (auVar19[7] == '.') {
        *puVar13 = uVar2;
      }
      if (auVar19[8] == '.') {
        puVar13[-1] = uVar2;
      }
      if (auVar19[9] == '.') {
        puVar13[-2] = uVar2;
      }
      if (auVar19[10] == '.') {
        puVar13[-3] = uVar2;
      }
      if (auVar19[0xb] == '.') {
        puVar13[-4] = uVar2;
      }
      if (auVar19[0xc] == '.') {
        puVar13[-5] = uVar2;
      }
      if (auVar19[0xd] == '.') {
                    // try { // try from 00602bec to 00702bff has its CatchHandler @ 006037b0
        puVar13[-6] = uVar2;
      }
      if (auVar19[0xe] == '.') {
        puVar13[-7] = uVar2;
      }
      if (auVar19[0xf] == '.') {
        puVar13[-8] = uVar2;
      }
      uVar8 = uVar8 - 0x10;
      puVar13 = puVar13 + -0x10;
    } while (uVar8 != 0);
    if (uVar17 != uVar12) goto LAB_00602cac;
  }
  lVar9 = **(long **)(param_1 + 0x12);
LAB_00602cd0:
  FUN_005eeefc(lVar9,param_2);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// CPODData::Reset()



