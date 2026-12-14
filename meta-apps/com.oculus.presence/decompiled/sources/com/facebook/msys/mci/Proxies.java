package com.facebook.msys.mci;

import X.C0Sc;

/* loaded from: classes.dex */
public class Proxies {
    public static boolean sConfigured;

    public static native void configureInternal(ProxyProvider proxyProvider);

    public static synchronized void configure(ProxyProvider proxyProvider) {
        synchronized (Proxies.class) {
            if (sConfigured) {
                throw new IllegalStateException();
            }
            sConfigured = true;
            configureInternal(proxyProvider);
        }
    }

    public static boolean isMCPEnabledForProxies(int i) {
        return false;
    }

    static {
        C0Sc.A00();
    }
}
