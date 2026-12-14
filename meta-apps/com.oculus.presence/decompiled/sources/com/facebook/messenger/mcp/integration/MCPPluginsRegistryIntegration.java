package com.facebook.messenger.mcp.integration;

import com.facebook.msys.mca.Mailbox;
import com.facebook.soloader.SoLoader;

/* loaded from: classes2.dex */
public class MCPPluginsRegistryIntegration {
    public static native void nativeDestroyMCPPluginsRegistry();

    public static native void nativeInitializeMCPPluginsRegistry(Mailbox mailbox);

    public static native void nativePreregisterMCPPluginsRegistry();

    static {
        SoLoader.loadLibrary("messengermcppluginregistryintegrationjni");
    }

    public static void destroyMCPPluginsRegistry() {
        nativeDestroyMCPPluginsRegistry();
    }

    public static void initializeMCPPluginsRegistry(Mailbox mailbox) {
        nativeInitializeMCPPluginsRegistry(mailbox);
    }

    public static void preregisterMCPPluginsRegistry() {
        nativePreregisterMCPPluginsRegistry();
    }
}
