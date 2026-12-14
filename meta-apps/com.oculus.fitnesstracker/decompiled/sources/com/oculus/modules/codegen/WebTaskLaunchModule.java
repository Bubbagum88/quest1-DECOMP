package com.oculus.modules.codegen;

import X.AnonymousClass000;
import X.C06910gm;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public abstract class WebTaskLaunchModule extends RCTBaseJavaModule {
    public static final String MODULE_NAME = "WebTaskLaunchModule";

    public abstract void broadcastWebTaskLaunchImpl(String str);

    public final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    public static final List describe() {
        ArrayList A0i = AnonymousClass000.A0i();
        C06910gm.A1H("broadcastWebTaskLaunch", "s", A0i);
        return A0i;
    }

    public final String getModuleName() {
        return MODULE_NAME;
    }

    public final void broadcastWebTaskLaunch(String str) {
        broadcastWebTaskLaunchImpl(str);
    }
}
