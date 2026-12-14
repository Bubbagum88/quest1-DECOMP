package com.facebook.traffic.ctm.api;

import X.AnonymousClass000;

/* loaded from: classes2.dex */
public final class ClientTransportMonitorHolder {
    public static volatile IClientTransportMonitor ctm;

    public static void set(IClientTransportMonitor iClientTransportMonitor) {
        ctm = iClientTransportMonitor;
    }

    public ClientTransportMonitorHolder() {
        throw AnonymousClass000.A0Q();
    }

    public static IClientTransportMonitor get() {
        return ctm;
    }
}
