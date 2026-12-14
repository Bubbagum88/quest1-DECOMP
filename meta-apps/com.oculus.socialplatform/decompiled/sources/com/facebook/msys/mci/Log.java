package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C0P1;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Log {
    public static boolean sRegistered;

    @DoNotStrip
    public static native void registerLoggerNative(long j, int i, boolean z);

    @DoNotStrip
    public static native void setLogLevel(int i);

    @DoNotStrip
    public static void log(int i, String str) {
        if (C0P1.A01.isLoggable(i)) {
            C0P1.A01.log(i, "msys", str);
        }
    }

    static {
        C1Ql.A00();
    }
}
