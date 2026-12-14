package com.facebook.messenger.mcp.integration;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.Mailbox;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C070316u;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MCPPluginsRegistryIntegration {
    @DoNotStrip
    public static native void nativeDestroyMCPPluginsRegistry();

    @DoNotStrip
    public static native void nativeInitializeMCPPluginsRegistry(Mailbox mailbox);

    @DoNotStrip
    public static native void nativePreregisterMCPPluginsRegistry();

    static {
        C070316u.A08("messengermcppluginregistryintegrationjni");
    }
}
