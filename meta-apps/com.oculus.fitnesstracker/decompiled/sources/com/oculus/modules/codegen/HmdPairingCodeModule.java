package com.oculus.modules.codegen;

import X.AnonymousClass000;
import X.C06910gm;
import com.oculus.deviceutilities.HmdPairingCodeUtils;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public abstract class HmdPairingCodeModule extends RCTBaseJavaModule {
    public static final String MODULE_NAME = "HmdPairingCodeModule";

    public abstract String getHmdPairingCodeImpl();

    public final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    public static final List describe() {
        ArrayList A0i = AnonymousClass000.A0i();
        C06910gm.A1H("getHmdPairingCode", "-", A0i);
        return A0i;
    }

    public final Object getHmdPairingCode() {
        return HmdPairingCodeUtils.getHmdPairingCode();
    }

    public final String getModuleName() {
        return MODULE_NAME;
    }
}
