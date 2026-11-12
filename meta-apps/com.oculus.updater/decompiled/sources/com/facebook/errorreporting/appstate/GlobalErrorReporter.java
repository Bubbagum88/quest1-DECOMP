package com.facebook.errorreporting.appstate;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* loaded from: classes.dex */
public class GlobalErrorReporter {
    private static IReporter sInstance;

    public interface IReporter {
    }

    public static synchronized void setInstance(IReporter iReporter) {
        sInstance = iReporter;
    }
}
