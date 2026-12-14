package com.facebook.errorreporting.lacrima.common.check;

import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0Iz;
import X.C0J3;
import X.C0J5;
import android.app.Application;
import java.lang.Thread;
import java.util.HashMap;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class ErrorReportingFallback {
    public static void setupFallbackErrorHandler(Application application, final Provider provider, final String str) {
        final HashMap A11 = AnonymousClass001.A11();
        if (C0J3.A01() != null) {
            C0J3.A03(new C0J5() { // from class: com.facebook.errorreporting.lacrima.common.check.ErrorReportingFallback.1
                @Override // X.C0J5
                public void handleUncaughtException(Thread thread, Throwable th, C0Iz c0Iz) {
                    Provider provider2 = Provider.this;
                    DirectReports.sendDirectJavaErrorReports(provider2 == null ? null : AnonymousClass003.A0U(provider2), str, A11, th);
                }
            });
        } else {
            final Thread.UncaughtExceptionHandler defaultUncaughtExceptionHandler = Thread.getDefaultUncaughtExceptionHandler();
            Thread.setDefaultUncaughtExceptionHandler(new Thread.UncaughtExceptionHandler() { // from class: com.facebook.errorreporting.lacrima.common.check.ErrorReportingFallback.2
                @Override // java.lang.Thread.UncaughtExceptionHandler
                public void uncaughtException(Thread thread, Throwable th) {
                    Provider provider2 = Provider.this;
                    DirectReports.sendDirectJavaErrorReports(provider2 == null ? null : AnonymousClass003.A0U(provider2), str, A11, th);
                    defaultUncaughtExceptionHandler.uncaughtException(thread, th);
                }
            });
        }
    }
}
