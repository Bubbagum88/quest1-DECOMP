package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C1NW;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SqlStatementCache {
    @DoNotStrip
    public static native void enableMemoryOptimizedStatementCache(boolean z);

    static {
        C1NW.A00();
    }
}
