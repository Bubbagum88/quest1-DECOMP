package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C1NW;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SqlUtils {
    @DoNotStrip
    public static native void disableSqliteMemoryStatus();

    @DoNotStrip
    public static native void enableCustomAllocationTracker();

    @DoNotStrip
    public static native void setSqliteMMAPSize(long j);

    static {
        C1NW.A00();
    }
}
