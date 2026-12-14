package com.facebook.acra.util;

import com.facebook.acra.util.o;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public class NativeProcFileReader extends o {
    private static final String a = "NativeProcFileReader";
    private static final AtomicBoolean b = new AtomicBoolean(false);
    private static NativeProcFileReader c = null;
    private static Thread d = null;

    private NativeProcFileReader() {
        if (!b.get()) {
            throw new IllegalStateException("Class is not ready");
        }
    }

    public static synchronized NativeProcFileReader a() {
        NativeProcFileReader nativeProcFileReader;
        synchronized (NativeProcFileReader.class) {
            if (c == null) {
                c = new NativeProcFileReader();
            }
            nativeProcFileReader = c;
        }
        return nativeProcFileReader;
    }

    public static boolean c() {
        return b.get();
    }

    private native int[] getOpenFDLimitsNative();

    @Override // com.facebook.acra.util.o
    public final o.a b() {
        int[] openFDLimitsNative = getOpenFDLimitsNative();
        return new o.a(openFDLimitsNative[0], openFDLimitsNative[1]);
    }

    @Override // com.facebook.acra.util.o
    public native int getOpenFDCount();

    @Override // com.facebook.acra.util.o
    public native String getOpenFileDescriptors();
}
