package com.oculus.modules;

import com.oculus.deviceutilities.HmdPairingCodeUtils;
import com.oculus.modules.codegen.HmdPairingCodeModule;

/* loaded from: classes2.dex */
public class HmdPairingCodeModuleImpl extends HmdPairingCodeModule {
    public HmdPairingCodeModuleImpl() {
        HmdPairingCodeUtils.calculateAndSaveHmdPairingCode();
    }

    @Override // com.oculus.modules.codegen.HmdPairingCodeModule
    public String getHmdPairingCodeImpl() {
        return HmdPairingCodeUtils.getHmdPairingCode();
    }
}
