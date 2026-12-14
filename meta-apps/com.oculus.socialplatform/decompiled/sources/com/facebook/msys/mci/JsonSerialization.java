package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JsonSerialization {
    public static boolean sInitialized;

    @DoNotStrip
    public static native void nativeInitialize();

    @DoNotStrip
    public static boolean isMCPEnabledForJsonSerialization() {
        return false;
    }

    static {
        C1Ql.A00();
    }
}
