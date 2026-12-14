package com.oculus.errorreporting;

import android.annotation.SuppressLint;
import android.content.Context;
import com.facebook.acra.ACRA;
import com.facebook.acra.CustomReportDataSupplier;
import com.facebook.acra.config.SafeDefaultAcraConfig;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.common.util.TriState;
import com.oculus.common.build.BuildConstants;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import java.util.Iterator;
import java.util.Map;
import java.util.Random;
import javax.annotation.Nullable;
import javax.inject.Provider;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1Ge;
import kotlin.C2Kr;
import kotlin.C2Ks;
import kotlin.C2Kv;
import kotlin.C2L0;

@SuppressLint({"NonLiteralLogTagArgument"})
/* loaded from: classes2.dex */
public class ErrorReporter implements IErrorReporter {
    public static final String CRASH_ENDPOINT = "https://www.facebook.com/mobile/generic_android_crash_logs";
    public static final boolean DEFAULT_FAIL_HARDER = false;
    public static final int DEFAULT_HORIZON_SAMPLE_RATE = 1;

    @Deprecated
    public static ErrorReporter sErrorReporter;
    public final C2L0 mErrorReporter;

    public static final class EmployeeProvider implements Provider<TriState> {
        public Provider<Boolean> mIsTrustedUserProvider;

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // javax.inject.Provider
        public TriState get() {
            return TriState.valueOf(this.mIsTrustedUserProvider.get());
        }

        public EmployeeProvider(Provider<Boolean> provider) {
            this.mIsTrustedUserProvider = provider;
        }
    }

    @SuppressLint({"AvoidSubClassing"})
    public static com.facebook.acra.ErrorReporter initCrashReportingInternal(Context context, String str, String str2, String str3, boolean z, @Nullable String str4) {
        boolean z2 = false;
        com.facebook.acra.ErrorReporter init = ACRA.init(z ? new SafeDefaultAcraConfig(context, str3, z2, z2, z2, str4) { // from class: com.oculus.errorreporting.ErrorReporter.1
            @Override // com.facebook.acra.config.BaseDefaultAcraConfig, com.facebook.acra.config.AcraReportingConfig
            public boolean shouldReportUncaughtExceptions() {
                return true;
            }
        } : new SafeDefaultAcraConfig(context, str3, z2, z2, z2, str4) { // from class: com.oculus.errorreporting.ErrorReporter.2
            @Override // com.facebook.acra.config.BaseDefaultAcraConfig, com.facebook.acra.config.AcraReportingConfig
            public boolean shouldReportUncaughtExceptions() {
                return false;
            }
        });
        com.facebook.acra.ErrorReporter.putCustomData(ErrorReportingConstants.APP_NAME_KEY, str2);
        com.facebook.acra.ErrorReporter.putCustomData("fb_app_id", str);
        return init;
    }

    @Deprecated
    public static void softReport(String str, String str2, Throwable th) {
        getInstance(null).softReport(new C2Kr(getBuilder(str, str2, th, false)));
    }

    @Deprecated
    public static void softReportWithCrash(String str, String str2, Throwable th) {
        getInstance(null).softReport(new C2Kr(getBuilder(str, str2, th, true)));
    }

    public static String getDefaultEndpoint(String str) {
        return C03K.A05("https://www.facebook.com/mobile/generic_android_crash_logs/", str);
    }

    @Deprecated
    public static synchronized ErrorReporter getInstance(Provider<Boolean> provider) {
        ErrorReporter errorReporter;
        synchronized (ErrorReporter.class) {
            errorReporter = sErrorReporter;
            if (errorReporter == null) {
                errorReporter = new ErrorReporter(newFbErrorReporter(provider));
                sErrorReporter = errorReporter;
            }
        }
        return errorReporter;
    }

    @Deprecated
    public static void initCrashReporting(Context context, String str, String str2) {
        initCrashReportingInternal(context, str, str2, C03K.A05("https://www.facebook.com/mobile/generic_android_crash_logs/", str), false, null);
    }

    public static C2L0 newFbErrorReporter(Provider<Boolean> provider) {
        final TriState triState = TriState.UNSET;
        Provider provider2 = new Provider<T>() { // from class: X.1q2
            @Override // javax.inject.Provider
            public final T get() {
                return (T) triState;
            }

            public final String toString() {
                StringBuilder A0j = AnonymousClass001.A0j("of(");
                A0j.append(triState);
                return AnonymousClass001.A0Z(")", A0j);
            }
        };
        if (provider != null) {
            provider2 = new EmployeeProvider(provider);
        }
        final Boolean valueOf = Boolean.valueOf(!BuildConstants.isReleaseOS());
        return new C2Ks(AwakeTimeSinceBootClock.INSTANCE, new Random(), ErrorReportingExecutorFactory.getSingleThreadExecutorService(), provider2, new Provider<T>() { // from class: X.1q2
            @Override // javax.inject.Provider
            public final T get() {
                return (T) valueOf;
            }

            public final String toString() {
                StringBuilder A0j = AnonymousClass001.A0j("of(");
                A0j.append(valueOf);
                return AnonymousClass001.A0Z(")", A0j);
            }
        });
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public void putCurrentUserId(String str) {
        ((C2Ks) this.mErrorReporter).A05.get().setUserId(str);
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public void softError(String str, String str2, Throwable th) {
        this.mErrorReporter.A9I(new C2Kr(getBuilder(str, str2, th, false)));
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public void softErrorWithCrash(String str, String str2, Throwable th) {
        this.mErrorReporter.A9I(new C2Kr(getBuilder(str, str2, th, true)));
    }

    public ErrorReporter(C2L0 c2l0) {
        this.mErrorReporter = c2l0;
    }

    public static C2Kv getBuilder(String str, String str2, Throwable th, boolean z) {
        C0P1.A01(str, str2);
        C2Kv c2Kv = new C2Kv();
        c2Kv.A01 = str;
        c2Kv.A02 = str2;
        c2Kv.A03 = th;
        c2Kv.A04 = z;
        c2Kv.A00 = 1;
        return c2Kv;
    }

    public static C2Kv getBuilder(String str, String str2, boolean z) {
        return getBuilder(str, str2, null, z);
    }

    @Deprecated
    public static ErrorReporter getInstance() {
        return getInstance(null);
    }

    private void softReport(C2Kr c2Kr) {
        this.mErrorReporter.A9I(c2Kr);
    }

    @Deprecated
    public static void softReportWithCrash(String str, Throwable th) {
        getInstance(null).softReport(new C2Kr(getBuilder(str, th.getMessage(), th, true)));
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public void softError(String str, String str2) {
        this.mErrorReporter.A9I(new C2Kr(getBuilder(str, str2, null, false)));
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public void softErrorWithCrash(String str, String str2) {
        this.mErrorReporter.A9I(new C2Kr(getBuilder(str, str2, null, true)));
    }

    public static void initCrashReporting(Context context, String str, String str2, String str3, @Nullable String str4, Provider<Boolean> provider, Map<String, String> map, Map<String, CustomReportDataSupplier> map2, boolean z, @Nullable String str5) {
        com.facebook.acra.ErrorReporter initCrashReportingInternal = initCrashReportingInternal(context, str, str2, str3, z, str5);
        if (str4 != null) {
            initCrashReportingInternal.setUserId(str4);
        }
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            com.facebook.acra.ErrorReporter.putCustomData(AnonymousClass001.A0f(A0w), A0w.getValue() == null ? "null" : C1Ge.A0o(A0w));
        }
        Iterator A0t2 = AnonymousClass001.A0t(map2);
        while (A0t2.hasNext()) {
            Map.Entry A0w2 = AnonymousClass001.A0w(A0t2);
            initCrashReportingInternal.putLazyCustomData(AnonymousClass001.A0f(A0w2), (CustomReportDataSupplier) A0w2.getValue());
        }
        getInstance(provider);
    }

    public static void initCrashReporting(Context context, String str, String str2, String str3, @Nullable String str4, Provider<Boolean> provider, Map<String, String> map) {
        initCrashReporting(context, str, str2, str3, str4, provider, map, AnonymousClass001.A0p(), false, null);
    }

    @Deprecated
    public static void softReport(String str, String str2) {
        getInstance(null).softReport(new C2Kr(getBuilder(str, str2, null, false)));
    }

    @Deprecated
    public static void softReportWithCrash(String str, String str2) {
        getInstance(null).softReport(new C2Kr(getBuilder(str, str2, null, true)));
    }

    public static void initCrashReporting(Context context, String str, String str2, @Nullable String str3, Provider<Boolean> provider, Map<String, String> map, boolean z, @Nullable String str4) {
        initCrashReporting(context, str, str2, C03K.A05("https://www.facebook.com/mobile/generic_android_crash_logs/", str), str3, provider, map, AnonymousClass001.A0p(), z, str4);
    }

    public static void initCrashReporting(Context context, String str, String str2, @Nullable String str3, Provider<Boolean> provider, Map<String, String> map) {
        initCrashReporting(context, str, str2, C03K.A05("https://www.facebook.com/mobile/generic_android_crash_logs/", str), str3, provider, map);
    }

    public static void initCrashReporting(Context context, String str, String str2, String str3, @Nullable String str4, Provider<Boolean> provider, Map<String, String> map, Map<String, CustomReportDataSupplier> map2) {
        initCrashReporting(context, str, str2, str3, str4, provider, map, map2, false, null);
    }
}
