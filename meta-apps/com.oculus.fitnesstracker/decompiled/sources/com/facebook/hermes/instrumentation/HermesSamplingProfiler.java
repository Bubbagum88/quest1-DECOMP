package com.facebook.hermes.instrumentation;

import X.C05600dP;

/* loaded from: classes2.dex */
public class HermesSamplingProfiler {
    public static native void disable();

    public static native void dumpSampledTraceToFile(String str);

    public static native void enable();

    static {
        C05600dP.A02("jsijniprofiler");
    }
}
