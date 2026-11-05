package com.facebook.profilo.core;

import com.facebook.profilo.config.Config;
import com.facebook.profilo.ipc.TraceConfigExtras;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class TraceController {
    public static int RESULT_COINFLIP_MISS = -101;
    public static int RESULT_NO_TRACE_CONFIG = -100;

    public abstract boolean contextsEqual(long j, @Nullable Object obj, long j2, @Nullable Object obj2);

    public int getNonConfigurableProviders(long j, @Nullable Object obj) {
        return 0;
    }

    public abstract boolean isConfigurable();

    public int findTraceConfigIdx(long j, @Nullable Object obj, Config config) {
        return RESULT_NO_TRACE_CONFIG;
    }

    public TraceConfigExtras getNonConfigurableTraceConfigExtras(long j, @Nullable Object obj) {
        return TraceConfigExtras.EMPTY;
    }
}
