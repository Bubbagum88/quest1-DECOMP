package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.HashMap;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1Ql;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Stats {
    @DoNotStrip
    public static native void decrement(int i);

    @DoNotStrip
    public static native void enter(int i, boolean z);

    @DoNotStrip
    public static native HashMap<String, Number> getPerformanceData();

    @DoNotStrip
    public static native HashMap<Number, Number> getPerformanceDataWithStatIdAsKey(@Nullable int[] iArr);

    @DoNotStrip
    public static native void increment(int i);

    @DoNotStrip
    public static native void leave(int i, boolean z);

    @DoNotStrip
    public static native void setUInt64(int i, long j);

    static {
        C1Ql.A00();
    }
}
