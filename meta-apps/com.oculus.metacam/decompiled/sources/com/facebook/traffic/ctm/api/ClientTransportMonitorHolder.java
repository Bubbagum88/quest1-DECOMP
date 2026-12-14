package com.facebook.traffic.ctm.api;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class ClientTransportMonitorHolder {

    @Nullable
    public static volatile IClientTransportMonitor ctm;

    public ClientTransportMonitorHolder() {
        throw new UnsupportedOperationException();
    }

    @Nullable
    public static IClientTransportMonitor get() {
        return ctm;
    }

    public static void set(IClientTransportMonitor iClientTransportMonitor) {
        ctm = iClientTransportMonitor;
    }
}
