package com.oculus.errorreporting;

import android.annotation.SuppressLint;
import android.content.Context;
import com.facebook.acra.config.SafeDefaultAcraConfig;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.common.util.TriState;
import com.oculus.errorreporting.ErrorReportingExecutorFactory;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import java.util.Random;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import javax.inject.Provider;
import kotlin.C009208q;
import kotlin.C08530qc;
import kotlin.C0OX;
import kotlin.C0Of;
import kotlin.C0Qr;

@SuppressLint({"NonLiteralLogTagArgument"})
/* loaded from: classes2.dex */
public class ErrorReporter implements IErrorReporter {
    public static final String CRASH_ENDPOINT = "https://www.facebook.com/mobile/generic_android_crash_logs";
    public static final boolean DEFAULT_FAIL_HARDER = false;
    public static final int DEFAULT_HORIZON_SAMPLE_RATE = 1;

    @Deprecated
    public static ErrorReporter sErrorReporter;
    public final C0OX mErrorReporter;

    /* renamed from: com.oculus.errorreporting.ErrorReporter$1, reason: invalid class name */
    public class AnonymousClass1 extends SafeDefaultAcraConfig {
    }

    /* renamed from: com.oculus.errorreporting.ErrorReporter$2, reason: invalid class name */
    public class AnonymousClass2 extends SafeDefaultAcraConfig {
        public AnonymousClass2(Context context, String str) {
            super(context, str, false, false, false, null);
        }

        @Override // com.facebook.acra.config.BaseDefaultAcraConfig, com.facebook.acra.config.AcraReportingConfig
        public final boolean shouldReportUncaughtExceptions() {
            return false;
        }
    }

    public static final class EmployeeProvider implements Provider<TriState> {
        public Provider<Boolean> mIsTrustedUserProvider;

        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ TriState get() {
            return TriState.valueOf(this.mIsTrustedUserProvider.get());
        }

        public EmployeeProvider(Provider<Boolean> provider) {
            this.mIsTrustedUserProvider = provider;
        }
    }

    @Deprecated
    public static synchronized ErrorReporter A00(Provider<Boolean> provider) {
        ErrorReporter errorReporter;
        errorReporter = sErrorReporter;
        if (errorReporter == null) {
            final TriState triState = TriState.UNSET;
            Provider employeeProvider = new Provider<T>() { // from class: X.0F4
                public final String toString() {
                    StringBuilder sbA0f = AnonymousClass000.A0f("of(");
                    sbA0f.append(triState);
                    return AnonymousClass000.A0U(")", sbA0f);
                }

                @Override // javax.inject.Provider
                public final T get() {
                    return (T) triState;
                }
            };
            if (provider != null) {
                employeeProvider = new EmployeeProvider(provider);
            }
            final Boolean boolValueOf = Boolean.valueOf(C08530qc.A1W());
            Provider<T> provider2 = new Provider<T>() { // from class: X.0F4
                public final String toString() {
                    StringBuilder sbA0f = AnonymousClass000.A0f("of(");
                    sbA0f.append(boolValueOf);
                    return AnonymousClass000.A0U(")", sbA0f);
                }

                @Override // javax.inject.Provider
                public final T get() {
                    return (T) boolValueOf;
                }
            };
            synchronized (ErrorReportingExecutorFactory.class) {
                if (ErrorReportingExecutorFactory.sSingleThreadExecutorService == null) {
                    ErrorReportingExecutorFactory.sSingleThreadExecutorService = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new ErrorReportingExecutorFactory.NamedThreadFactory());
                }
            }
            errorReporter = new ErrorReporter(new C009208q(AwakeTimeSinceBootClock.INSTANCE, new Random(), ErrorReportingExecutorFactory.sSingleThreadExecutorService, employeeProvider, provider2));
            sErrorReporter = errorReporter;
        }
        return errorReporter;
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public final void A81(String str, String str2) {
        C0OX c0ox = this.mErrorReporter;
        C0Qr.A0D(str, str2);
        c0ox.A83(new C0Of(str, str2, null, 1, false));
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public final void A82(String str, String str2, Throwable th) {
        C0OX c0ox = this.mErrorReporter;
        C0Qr.A0D(str, str2);
        c0ox.A83(new C0Of(str, str2, th, 1, false));
    }

    public ErrorReporter(C0OX c0ox) {
        this.mErrorReporter = c0ox;
    }
}
