package com.oculus.errorreporting;

import android.annotation.SuppressLint;
import android.os.Build;
import com.facebook.acra.config.SafeDefaultAcraConfig;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.common.util.TriState;
import com.oculus.errorreporting.ErrorReportingExecutorFactory;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import java.util.Random;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.C01360In;
import kotlin.C0Im;
import kotlin.C0LP;
import kotlin.C1FU;
import kotlin.InterfaceC03370bJ;

@SuppressLint({"NonLiteralLogTagArgument"})
/* loaded from: classes2.dex */
public class ErrorReporter implements IErrorReporter {
    public static final String CRASH_ENDPOINT = "https://www.facebook.com/mobile/generic_android_crash_logs";
    public static final boolean DEFAULT_FAIL_HARDER = false;
    public static final int DEFAULT_HORIZON_SAMPLE_RATE = 1;

    @Deprecated
    public static ErrorReporter sErrorReporter;
    public final C0Im mErrorReporter;

    /* renamed from: com.oculus.errorreporting.ErrorReporter$1, reason: invalid class name */
    public class AnonymousClass1 extends SafeDefaultAcraConfig {
    }

    public static final class EmployeeProvider implements InterfaceC03370bJ<TriState> {
        public InterfaceC03370bJ<Boolean> mIsTrustedUserProvider;

        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ TriState get() {
            return TriState.valueOf(this.mIsTrustedUserProvider.get());
        }

        public EmployeeProvider(InterfaceC03370bJ<Boolean> interfaceC03370bJ) {
            this.mIsTrustedUserProvider = interfaceC03370bJ;
        }
    }

    @Deprecated
    public static synchronized ErrorReporter A00(InterfaceC03370bJ<Boolean> interfaceC03370bJ) {
        ErrorReporter errorReporter;
        errorReporter = sErrorReporter;
        if (errorReporter == null) {
            final TriState triState = TriState.UNSET;
            InterfaceC03370bJ employeeProvider = new InterfaceC03370bJ<T>() { // from class: X.0Kl
                public final String toString() {
                    StringBuilder sbA0Y = AnonymousClass000.A0Y("of(");
                    sbA0Y.append(triState);
                    return AnonymousClass000.A0Q(")", sbA0Y);
                }

                @Override // kotlin.InterfaceC03370bJ
                public final T get() {
                    return (T) triState;
                }
            };
            if (interfaceC03370bJ != null) {
                employeeProvider = new EmployeeProvider(interfaceC03370bJ);
            }
            final Boolean boolValueOf = Boolean.valueOf(!Build.TYPE.equals("user"));
            InterfaceC03370bJ<T> interfaceC03370bJ2 = new InterfaceC03370bJ<T>() { // from class: X.0Kl
                public final String toString() {
                    StringBuilder sbA0Y = AnonymousClass000.A0Y("of(");
                    sbA0Y.append(boolValueOf);
                    return AnonymousClass000.A0Q(")", sbA0Y);
                }

                @Override // kotlin.InterfaceC03370bJ
                public final T get() {
                    return (T) boolValueOf;
                }
            };
            synchronized (ErrorReportingExecutorFactory.class) {
                if (ErrorReportingExecutorFactory.sSingleThreadExecutorService == null) {
                    ErrorReportingExecutorFactory.sSingleThreadExecutorService = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new ErrorReportingExecutorFactory.NamedThreadFactory());
                }
            }
            errorReporter = new ErrorReporter(new C1FU(AwakeTimeSinceBootClock.INSTANCE, new Random(), ErrorReportingExecutorFactory.sSingleThreadExecutorService, employeeProvider, interfaceC03370bJ2));
            sErrorReporter = errorReporter;
        }
        return errorReporter;
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public final void A6Q(String str, String str2) {
        C0Im c0Im = this.mErrorReporter;
        C0LP.A0H(str, str2);
        c0Im.A6S(new C01360In(str, str2, null, 1, false));
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public final void A6R(String str, String str2, Throwable th) {
        C0Im c0Im = this.mErrorReporter;
        C0LP.A0H(str, str2);
        c0Im.A6S(new C01360In(str, str2, th, 1, false));
    }

    public ErrorReporter(C0Im c0Im) {
        this.mErrorReporter = c0Im;
    }
}
