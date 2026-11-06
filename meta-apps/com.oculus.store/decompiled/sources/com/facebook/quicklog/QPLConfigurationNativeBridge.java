package com.facebook.quicklog;

import X.C12060fs;
import X.C1Z9;
import X.C1ZB;
import X.C1ZL;

/* loaded from: classes.dex */
public final class QPLConfigurationNativeBridge {
    public static final int CRASH_RESILIENCY_FALSE = 0;
    public static final int CRASH_RESILIENCY_TRUE = 1;
    public static final int CRASH_RESILIENCY_UNKNOWN = -1;
    public static final QPLConfigurationNativeBridge INSTANCE = new QPLConfigurationNativeBridge();
    public static C1Z9 qplConfiguration;

    public static final long[] getMarkerConfigForNativeQPLOnly(int i) {
        long[] jArr = new long[2];
        C1Z9 c1z9 = qplConfiguration;
        if (c1z9 != null) {
            long jA8L = c1z9.A8L(i);
            jArr[0] = (((C1ZB) c1z9).A00 << 48) | 1 | (1 << 32);
            jArr[1] = jA8L;
        }
        return jArr;
    }

    public static final int isMarkerCrashResilientForNativeQPLOnly(int i) {
        C1Z9 c1z9 = qplConfiguration;
        if (c1z9 == null) {
            return -1;
        }
        C1ZL c1zlA6J = c1z9.A6J();
        C12060fs.A0L(c1zlA6J);
        return c1zlA6J.ABj() ? 1 : 0;
    }

    public static final void setQPLConfiguration(C1Z9 c1z9) {
        C12060fs.A0P(c1z9, 0);
        qplConfiguration = c1z9;
    }
}
