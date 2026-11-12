package com.facebook.quicklog;

import X.AnonymousClass000;
import X.C18D;
import X.C1CD;
import java.util.concurrent.locks.ReentrantLock;

/* loaded from: classes.dex */
public class QuickPerformanceLoggerProvider {
    public static long A00;
    public static final C1CD A01 = new C1CD();
    public static final ReentrantLock A02 = new ReentrantLock();
    public static volatile QuickPerformanceLogger A03;

    public interface QplFactory {
        QuickPerformanceLogger create();
    }

    public interface QplWrapper {
        QuickPerformanceLogger wrap(QuickPerformanceLogger quickPerformanceLogger);
    }

    @Deprecated
    public static void A00(QuickPerformanceLogger quickPerformanceLogger) {
        ReentrantLock reentrantLock = A02;
        reentrantLock.lock();
        try {
            if (A03 != null) {
                QuickPerformanceLogger qPLInstance = getQPLInstance();
                if (!(qPLInstance instanceof C1CD)) {
                    StringBuilder sb = new StringBuilder("QuickPerformanceLogger instance replaced at runtime, this leads to data loss and incorrect telemetry. Initial QPL instance ");
                    sb.append(qPLInstance);
                    sb.append(", replacing by ");
                    sb.append(quickPerformanceLogger);
                    C18D.A03("QPLProvider", sb.toString(), new RuntimeException("QPL instance is replaced in runtime"));
                }
            }
            A03 = quickPerformanceLogger;
            try {
                QuickPerformanceLoggerNativeProvider.nativeUpdateQPLInstance();
            } catch (UnsatisfiedLinkError unused) {
                C18D.A01("QPLProvider", "QuickPerformanceLoggerProvider failed to update native QPL instance, native library. This is expected during early app initialization");
            }
        } finally {
            reentrantLock.unlock();
        }
    }

    public static QuickPerformanceLogger getQPLInstance() {
        QuickPerformanceLogger quickPerformanceLogger = A03;
        if (quickPerformanceLogger != null) {
            return quickPerformanceLogger;
        }
        ReentrantLock reentrantLock = A02;
        if (reentrantLock.isLocked()) {
            reentrantLock.lock();
            try {
                QuickPerformanceLogger quickPerformanceLogger2 = A03;
                if (quickPerformanceLogger2 != null) {
                    return quickPerformanceLogger2;
                }
            } finally {
                reentrantLock.unlock();
            }
        }
        C18D.A03("QPLProvider", "QuickPerformanceLogger instance wasn't installed in provider, returning noop. Please call QuickPerformanceLoggerProvider.setQuickPerformanceLogger() before getting the instance.", new IllegalStateException("No QPL instance provided"));
        return null;
    }

    @Deprecated
    public static QuickPerformanceLogger maybeSetNoOpQplInstance() {
        return maybeSetQplInstance(A01);
    }

    public static QuickPerformanceLogger maybeSetQplInstance(QplFactory qplFactory) {
        QuickPerformanceLogger quickPerformanceLogger = A03;
        if (quickPerformanceLogger != null) {
            return quickPerformanceLogger;
        }
        ReentrantLock reentrantLock = A02;
        if (!reentrantLock.tryLock()) {
            reentrantLock.lock();
            reentrantLock.unlock();
            return maybeSetQplInstance(qplFactory);
        }
        try {
            QuickPerformanceLogger quickPerformanceLoggerCreate = A03;
            if (quickPerformanceLoggerCreate == null) {
                quickPerformanceLoggerCreate = qplFactory.create();
                if (quickPerformanceLoggerCreate == null) {
                    throw AnonymousClass000.A0a("QPL factory must not return null");
                }
                A03 = quickPerformanceLoggerCreate;
                try {
                    QuickPerformanceLoggerNativeProvider.nativeUpdateQPLInstance();
                } catch (UnsatisfiedLinkError unused) {
                    C18D.A01("QPLProvider", "QuickPerformanceLoggerProvider failed to update native QPL instance, native library. This is expected during early app initialization");
                }
            }
            return quickPerformanceLoggerCreate;
        } finally {
            reentrantLock.unlock();
        }
    }
}
