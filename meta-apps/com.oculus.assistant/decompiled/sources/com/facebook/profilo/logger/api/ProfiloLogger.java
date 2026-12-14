package com.facebook.profilo.logger.api;

/* loaded from: classes.dex */
public final class ProfiloLogger {
    public static void installClassLoadTracer() {
        int i = 0;
        String[] strArr = {"com.facebook.profilo.core.ProvidersRegistry", "com.facebook.profilo.core.TraceEvents", "com.facebook.profilo.entries.EntryType", "com.facebook.profilo.logger.ClassLoadLogger", "com.facebook.profilo.logger.BufferLogger", "com.facebook.profilo.logger.Logger", "com.facebook.profilo.logger.MultiBufferLogger", "com.facebook.profilo.provider.constants.ExternalProvider$MultiBufferLoggerLike", "com.facebook.profilo.provider.constants.ExternalProvider", "com.facebook.profilo.provider.constants.ExternalProviders"};
        do {
            try {
                Class.forName(strArr[i]);
            } catch (ClassNotFoundException unused) {
            }
            i++;
        } while (i < 10);
        ProfiloClassLoadTracer.sTracer = new ProfiloClassLoadTracer() { // from class: X.0FP
            @Override // com.facebook.profilo.logger.api.ProfiloClassLoadTracer
            public final void classLoadFailed() {
            }

            @Override // com.facebook.profilo.logger.api.ProfiloClassLoadTracer
            public final void classLoadStart() {
            }

            @Override // com.facebook.profilo.logger.api.ProfiloClassLoadTracer
            public final void classLoadEnd(Class cls) {
            }
        };
    }

    public static int A00() {
        return -1;
    }

    public static int A01() {
        return -1;
    }

    public static int A02() {
        return -1;
    }

    public static int A03() {
        return -1;
    }

    public static int A04() {
        return -1;
    }

    public static int A05() {
        return -1;
    }

    public static int classLoadFailed() {
        return -1;
    }

    public static int classLoadStart() {
        return -1;
    }

    public static int classLoadEnd(Class cls) {
        return -1;
    }
}
