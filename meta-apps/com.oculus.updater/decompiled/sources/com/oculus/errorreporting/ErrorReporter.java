package com.oculus.errorreporting;

import android.annotation.SuppressLint;
import android.content.Context;
import com.facebook.acra.ACRA;
import com.facebook.acra.config.SafeDefaultAcraConfig;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.common.errorreporting.FbErrorReporter;
import com.facebook.common.errorreporting.FbErrorReporterImpl;
import com.facebook.common.errorreporting.SoftError;
import com.facebook.common.errorreporting.SoftErrorBuilder;
import com.facebook.common.util.TriState;
import com.facebook.debug.log.BLog;
import com.google.inject.util.Providers;
import com.oculus.common.build.BuildConstants;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import java.util.Random;
import javax.annotation.Nullable;
import javax.inject.Provider;

@SuppressLint({"NonLiteralLogTagArgument"})
/* loaded from: classes.dex */
public class ErrorReporter implements IErrorReporter {

    @Deprecated
    private static ErrorReporter sErrorReporter;
    private final FbErrorReporter mErrorReporter;

    private static final class EmployeeProvider implements Provider<TriState> {
        private Provider<Boolean> mIsTrustedUserProvider;

        private EmployeeProvider(Provider<Boolean> provider) {
            this.mIsTrustedUserProvider = provider;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // javax.inject.Provider
        public TriState get() {
            return TriState.valueOf(this.mIsTrustedUserProvider.get());
        }
    }

    @Deprecated
    static ErrorReporter getInstance() {
        return getInstance(null);
    }

    @Deprecated
    private static synchronized ErrorReporter getInstance(Provider<Boolean> provider) {
        if (sErrorReporter == null) {
            sErrorReporter = new ErrorReporter(newFbErrorReporter(provider));
        }
        return sErrorReporter;
    }

    private static FbErrorReporter newFbErrorReporter(Provider<Boolean> provider) {
        Provider providerOf = Providers.of(TriState.UNSET);
        if (provider != null) {
            providerOf = new EmployeeProvider(provider);
        }
        return new FbErrorReporterImpl(providerOf, Providers.of(Boolean.valueOf(BuildConstants.isDebugOS())), ErrorReportingExecutorFactory.getSingleThreadExecutorService(), ErrorReportingExecutorFactory.getMonotonicClock(), new Random());
    }

    public static String getDefaultEndpoint(String str) {
        return "https://www.facebook.com/mobile/generic_android_crash_logs/" + str;
    }

    private static SoftErrorBuilder getBuilder(String str, String str2, boolean z) {
        return getBuilder(str, str2, null, z);
    }

    private static SoftErrorBuilder getBuilder(String str, String str2, Throwable th, boolean z) {
        BLog.e(str, str2);
        return SoftError.newBuilder(str, str2).setCause(th).setFailHarder(z).setSamplingFrequency(1);
    }

    ErrorReporter(FbErrorReporter fbErrorReporter) {
        this.mErrorReporter = fbErrorReporter;
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public void softError(String str, String str2) {
        this.mErrorReporter.softReport(getBuilder(str, str2, false).build());
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public void softError(String str, String str2, Throwable th) {
        this.mErrorReporter.softReport(getBuilder(str, str2, th, false).build());
    }

    @Override // com.oculus.errorreporting.interfaces.IErrorReporter
    public void softErrorWithCrash(String str, String str2) {
        this.mErrorReporter.softReport(getBuilder(str, str2, true).build());
    }

    @Deprecated
    public static void initCrashReporting(Context context, String str, String str2) {
        initCrashReportingInternal(context, str, str2, getDefaultEndpoint(str), false, null);
    }

    @SuppressLint({"AvoidSubClassing"})
    private static com.facebook.acra.ErrorReporter initCrashReportingInternal(Context context, String str, String str2, String str3, boolean z, @Nullable String str4) {
        SafeDefaultAcraConfig safeDefaultAcraConfig;
        if (z) {
            safeDefaultAcraConfig = new SafeDefaultAcraConfig(context, str3, false, false, false, str4) { // from class: com.oculus.errorreporting.ErrorReporter.1
                @Override // com.facebook.acra.config.BaseDefaultAcraConfig, com.facebook.acra.config.AcraReportingConfig
                public boolean shouldReportUncaughtExceptions() {
                    return true;
                }
            };
        } else {
            safeDefaultAcraConfig = new SafeDefaultAcraConfig(context, str3, false, false, false, str4) { // from class: com.oculus.errorreporting.ErrorReporter.2
                @Override // com.facebook.acra.config.BaseDefaultAcraConfig, com.facebook.acra.config.AcraReportingConfig
                public boolean shouldReportUncaughtExceptions() {
                    return false;
                }
            };
        }
        com.facebook.acra.ErrorReporter errorReporterInit = ACRA.init(safeDefaultAcraConfig);
        com.facebook.acra.ErrorReporter.putCustomData(ErrorReportingConstants.APP_NAME_KEY, str2);
        com.facebook.acra.ErrorReporter.putCustomData(ErrorReportingConstants.FACEBOOK_APP_ID_KEY, str);
        return errorReporterInit;
    }
}
