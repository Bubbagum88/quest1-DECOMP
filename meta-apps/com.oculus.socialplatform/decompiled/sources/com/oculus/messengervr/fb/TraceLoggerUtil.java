package com.oculus.messengervr.fb;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.TraceLogger;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class TraceLoggerUtil {
    public static int addConfig(int i, int i2, int i3, int i4) {
        return TraceLogger.addConfig(i, i2, i3, i4);
    }
}
