package com.facebook.msys.mci;

import X.C0Ki;
import X.C0Kj;
import X.C0Ra;
import X.C0Sc;
import com.facebook.msys.mci.Log;

/* loaded from: classes.dex */
public class Log {
    public static boolean sRegistered;

    public static native void registerLoggerNative(long j, int i, boolean z);

    public static native void setLogLevel(int i);

    public static void log(int i, String str) {
        if (C0Ki.A01.A3e(i)) {
            C0Ki.A01.A3n(i, "msys", str);
        }
    }

    public static synchronized boolean registerLogger(C0Ra c0Ra) {
        boolean z;
        synchronized (Log.class) {
            android.os.Trace.beginSection("registerLogger");
            try {
                if (sRegistered) {
                    z = false;
                } else {
                    registerLoggerNative(823L, c0Ra.A00, false);
                    setLogLevel(C0Ki.A01.A2h());
                    C0Kj c0Kj = new C0Kj() { // from class: X.0fi
                        @Override // X.C0Kj
                        public final void A4F(int i) {
                            Log.setLogLevel(i);
                        }
                    };
                    synchronized (C0Ki.class) {
                        C0Ki.A00.add(c0Kj);
                    }
                    z = true;
                    sRegistered = true;
                }
            } finally {
                android.os.Trace.endSection();
            }
        }
        return z;
    }

    static {
        C0Sc.A00();
    }
}
