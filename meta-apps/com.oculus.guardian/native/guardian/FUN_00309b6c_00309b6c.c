// libguardian.so  00309b6c  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"

undefined8 *
FUN_00309b6c(long *param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined4 param_5,
            undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  undefined4 local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_5c = 0;
  uVar4 = xrEnumerateSwapchainFormats(param_2,0,&local_5c,0);
  OXR_CheckErrors(uVar4,"xrEnumerateSwapchainFormats(session, 0, &numOutputFormats, nullptr)");
  FUN_0030a1d4(&local_78,local_5c);
  uVar4 = xrEnumerateSwapchainFormats
                    (param_2,(ulong)((long)local_70 - (long)local_78) >> 3,&local_5c);
  OXR_CheckErrors(uVar4,
                  "xrEnumerateSwapchainFormats( session, (uint32_t)swapchainFormats.size(), &numOutputFormats, swapchainFormats.data())"
                 );
  if ((long)local_70 - (long)local_78 != 0) {
    uVar7 = 0;
    uVar5 = 1;
    do {
      if (*(long *)((long)local_78 + uVar7 * 8) == param_3) {
        if (param_3 != 0) {
          local_70 = local_78;
          operator_delete(local_78);
          puVar8 = operator_new(0x50);
          *(undefined4 *)((long)puVar8 + 0x4c) = 0xffffffff;
          bVar3 = DAT_0052ad5c != '\0';
          *puVar8 = 0;
          puVar8[1] = 0;
          *(undefined4 *)puVar8 = 9;
          uVar6 = 1;
          if (bVar3) {
            uVar6 = 2;
          }
          puVar8[3] = param_4;
          puVar8[4] = param_3;
          *(undefined4 *)(puVar8 + 5) = 1;
          *(undefined4 *)((long)puVar8 + 0x2c) = param_5;
          *(undefined4 *)(puVar8 + 6) = param_6;
          *(undefined4 *)((long)puVar8 + 0x34) = 1;
          puVar8[1] = &local_78;
          puVar8[2] = 0;
          *(undefined4 *)(puVar8 + 7) = uVar6;
          *(undefined4 *)((long)puVar8 + 0x3c) = 1;
          local_70 = (void *)0x0;
          local_68 = 0;
          local_78 = (void *)0x3b9d69e1;
          uVar4 = xrCreateSwapchain(param_2,puVar8,puVar8 + 8);
          OXR_CheckErrors(uVar4,"xrCreateSwapchain(session, &chain->createInfo, &chain->chain)");
          uVar4 = xrEnumerateSwapchainImages(puVar8[8],0,puVar8 + 9,0);
          OXR_CheckErrors(uVar4,
                          "xrEnumerateSwapchainImages(chain->chain, 0, &chain->chainLength, nullptr)"
                         );
          if (*(int *)(puVar8 + 9) != (int)param_1[9]) {
            FUN_002d140c(6,
                         "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                         ,"CreateSwapChain: Requested bufferCount (%d) != to chain length(%d)!",
                         (int)param_1[9],*(undefined4 *)(*param_1 + 0x48));
                    /* WARNING: Subroutine does not return */
            abort();
          }
          goto LAB_00309d48;
        }
        break;
      }
      uVar1 = (ulong)uVar5;
      uVar7 = (ulong)uVar5;
      uVar5 = uVar5 + 1;
    } while (uVar1 < (ulong)((long)local_70 - (long)local_78 >> 3));
  }
  FUN_002d140c(5,
               "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp",
               "CreateSwapChain: Format not supported");
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  puVar8 = (undefined8 *)0x0;
LAB_00309d48:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar8;
}

