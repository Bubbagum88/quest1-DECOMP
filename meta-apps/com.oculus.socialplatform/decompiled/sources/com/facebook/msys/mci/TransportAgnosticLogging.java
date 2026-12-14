package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;
import kotlin.C1Ql;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TransportAgnosticLogging {
    @DoNotStrip
    public static native void logTalEventInNative(PrivacyContext privacyContext, @Nullable String str, long j, int i, boolean z, int i2, Object[] objArr);

    static {
        C1Ql.A00();
    }
}
