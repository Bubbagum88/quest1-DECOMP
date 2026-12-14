package com.oculus.errorreporting;

import android.annotation.SuppressLint;
import android.os.Build;
import com.facebook.acra.config.SafeDefaultAcraConfig;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.common.util.TriState;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.errorreporting.ErrorReportingExecutorFactory;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import java.util.Random;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.BS;
import kotlin.C9G;
import kotlin.InterfaceC0094Jz;
import kotlin.SM;

@SuppressLint({"NonLiteralLogTagArgument"})
/* loaded from: classes.dex */
public class ErrorReporter implements IErrorReporter {
    public static final String CRASH_ENDPOINT = "https://www.facebook.com/mobile/generic_android_crash_logs";
    public static final boolean DEFAULT_FAIL_HARDER = false;
    public static final int DEFAULT_HORIZON_SAMPLE_RATE = 1;

    @Deprecated
    public static ErrorReporter sErrorReporter;
    public final InterfaceC0094Jz mErrorReporter;

    /* renamed from: com.oculus.errorreporting.ErrorReporter$1, reason: invalid class name */
    public class AnonymousClass1 extends SafeDefaultAcraConfig {
    }

    /* renamed from: com.oculus.errorreporting.ErrorReporter$2, reason: invalid class name */
    public class AnonymousClass2 extends SafeDefaultAcraConfig {
    }

    public static final class EmployeeProvider implements SM<TriState> {
        public SM<Boolean> mIsTrustedUserProvider;
    }

    @Deprecated
    public static ErrorReporter A00() {
        ErrorReporter errorReporter;
        synchronized (ErrorReporter.class) {
            errorReporter = sErrorReporter;
            if (errorReporter == null) {
                BS bs = new BS(TriState.UNSET);
                BS bs2 = new BS(Boolean.valueOf(!Build.TYPE.equals(ServiceContract.EXTRA_USER)));
                synchronized (ErrorReportingExecutorFactory.class) {
                    if (ErrorReportingExecutorFactory.sSingleThreadExecutorService == null) {
                        ErrorReportingExecutorFactory.sSingleThreadExecutorService = new ThreadPoolExecutor(0, 1, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(), new ErrorReportingExecutorFactory.NamedThreadFactory());
                    }
                }
                errorReporter = new ErrorReporter(new C9G(AwakeTimeSinceBootClock.INSTANCE, new Random(), ErrorReportingExecutorFactory.sSingleThreadExecutorService, bs, bs2));
                sErrorReporter = errorReporter;
            }
        }
        return errorReporter;
    }

    public ErrorReporter(InterfaceC0094Jz interfaceC0094Jz) {
        this.mErrorReporter = interfaceC0094Jz;
    }
}
