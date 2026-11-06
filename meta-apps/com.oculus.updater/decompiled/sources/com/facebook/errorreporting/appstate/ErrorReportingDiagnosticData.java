package com.facebook.errorreporting.appstate;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ErrorReportingDiagnosticData {
    private static volatile ICustomData sInstance;

    public interface ICustomData {
    }

    @Nullable
    public static ICustomData getInstance() {
        return sInstance;
    }

    public static void setInstance(ICustomData iCustomData) {
        sInstance = iCustomData;
    }
}
