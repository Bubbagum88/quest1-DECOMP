package com.facebook.acra.config;

import android.content.Context;
import com.facebook.acra.anr.ANRDetectorConfig;
import com.facebook.acra.anr.IANRDetector;
import com.facebook.acra.sender.FlexibleReportSender;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface AcraReportingConfig {
    boolean allowCollectionOfMaxNumberOfLinesInLogcat();

    boolean allowProxy();

    String crashReportUrl();

    @Nullable
    IANRDetector createANRDetector(int i, ANRDetectorConfig aNRDetectorConfig, int i2);

    FlexibleReportSender createReportSender();

    Context getApplicationContext();

    int getMaxPendingAnrReports(int i);

    int getMaxPendingJavaCrashReports(int i);

    int getMaxPendingMiniDumpReports(int i);

    int getOomReservationOverride();

    long getPreallocatedFileSizeOverride();

    @Nullable
    String getSessionId();

    @Nullable
    StartupBlockingConfig getStartupBlockingConfig();

    String getUserAgent();

    boolean isInternalBuild();

    boolean isZeroCrashlogBlocked();

    String[] logcatArguments(boolean z);

    int reportSoftErrorsImmediately();

    boolean shouldImmediatelyUpload();

    boolean shouldInitReportSource();

    boolean shouldInstallPeriodicReporter();

    boolean shouldLazyFieldsOverwriteExistingValues();

    boolean shouldOnlyWriteReport();

    boolean shouldReportField(String str);

    boolean shouldReportUncaughtExceptions();

    boolean shouldSkipReportOnSocketTimeout();

    boolean shouldSkipSoftErrorReport();

    boolean shouldStartANRDetector();

    boolean shouldStopAnrDetectorOnErrorReporting();

    boolean shouldUseUploadService();

    int socketTimeout();

    boolean strictEnforceAcraDumpFileMax();
}
