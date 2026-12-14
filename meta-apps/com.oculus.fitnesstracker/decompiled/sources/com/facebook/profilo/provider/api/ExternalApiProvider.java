package com.facebook.profilo.provider.api;

import X.AbstractC02260Kn;
import X.C000200j;
import X.C0LX;
import X.C0RM;
import X.C0RR;
import android.util.Log;
import com.facebook.profilo.core.TraceEvents;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.MultiBufferLogger;
import com.facebook.profilo.provider.constants.ExternalProviders;

/* loaded from: classes.dex */
public final class ExternalApiProvider extends AbstractC02260Kn {
    public static final int PROVIDERS_MASK;
    public static final C0RM[] PROVIDERS_TO_REGISTER;

    static {
        int i = 0;
        C0RM[] c0rmArr = {ExternalProviders.A00, ExternalProviders.A01};
        PROVIDERS_TO_REGISTER = c0rmArr;
        int i2 = 0;
        do {
            i2 |= c0rmArr[i].A01;
            i++;
        } while (i < 2);
        PROVIDERS_MASK = i2;
    }

    public static native void addLogger(String str, MultiBufferLogger multiBufferLogger);

    @Override // X.AbstractC02260Kn
    public void disable() {
    }

    @Override // X.AbstractC02260Kn
    public void enable() {
    }

    public ExternalApiProvider() {
        super("profilo_apiimpl");
        A04();
    }

    @Override // X.AbstractC02260Kn
    public int getSupportedProviders() {
        return PROVIDERS_MASK;
    }

    @Override // X.AbstractC02260Kn
    public int getTracingProviders() {
        return PROVIDERS_MASK & TraceEvents.sProviders;
    }

    @Override // X.AbstractC02260Kn
    public void onTraceStarted(TraceContext traceContext, C0RR c0rr) {
        for (C0RM c0rm : PROVIDERS_TO_REGISTER) {
            if ((traceContext.A02 & c0rm.A01) != 0) {
                if (c0rm.A03 != 2) {
                    if (c0rm.A05) {
                        c0rm.A00 = new C0LX(c0rm.A03());
                        c0rm.A03 = 2;
                    } else if (c0rm.A03 == 0) {
                        c0rm.A00 = new C0LX(null);
                        c0rm.A03 = 1;
                    }
                }
                MultiBufferLogger multiBufferLogger = c0rm.A00.A00;
                if (multiBufferLogger == null) {
                    Log.w("Profilo/ExternalApi", C000200j.A0H("logger for ", c0rm.A02, " is null, is that provider initialized before ExternalApiProvider?"));
                } else {
                    addLogger(c0rm.A02, multiBufferLogger);
                }
            }
        }
    }
}
