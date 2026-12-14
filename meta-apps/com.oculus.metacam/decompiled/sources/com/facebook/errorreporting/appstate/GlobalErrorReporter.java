package com.facebook.errorreporting.appstate;

import com.facebook.acra.ErrorReporter;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadSafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
@ThreadSafe
/* loaded from: classes.dex */
public class GlobalErrorReporter {
    public static ErrorReporter.AnonymousClass3 sInstance;

    public static synchronized void setInstance(ErrorReporter.AnonymousClass3 anonymousClass3) {
        synchronized (GlobalErrorReporter.class) {
            sInstance = anonymousClass3;
        }
    }
}
