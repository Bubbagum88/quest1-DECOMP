package com.facebook.acra.anrreport;

import android.content.Context;
import com.facebook.acra.ACRA;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.FileGenerator;
import com.facebook.acra.PerformanceMarker;
import com.facebook.acra.anr.ANRDataProvider;
import com.facebook.acra.anr.IANRReport;
import com.facebook.acra.anr.SigquitRecord;
import com.facebook.acra.asyncbroadcastreceiver.AsyncBroadcastReceiverObserver;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.squareup.okhttp.internal.DiskLruCache;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.io.PrintWriter;
import java.util.Map;
import java.util.UUID;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C0Qr;
import kotlin.C0jF;

/* loaded from: classes.dex */
public class ANRReport implements IANRReport {
    public static final String LOG_TAG = "ANRReport";
    public static final int MAXIMUM_NUMBER_OF_OTHER_PROCESSES_TO_REPORT = 5;

    @Nullable
    public ANRDataProvider mANRDataProvider;
    public Context mContext;
    public final ErrorReporter mErrorReporter;
    public final TraceUUIDFileGenerator mFileGenerator;

    @Nullable
    public PerformanceMarker mPerformanceMarker;
    public File mTracesFile;
    public final Map<String, String> mANRProcessErrorProperties = AnonymousClass000.A0l();
    public int mCurrentAnrProcessStateIndex = 1;
    public int mMaxUsedAnrProcessStateIndex = 0;

    public static class TraceUUIDFileGenerator implements FileGenerator {
        public final Context mContext;
        public final String mExtension;

        @Override // com.facebook.acra.FileGenerator
        public File generate() {
            return AnonymousClass000.A0C(C0jF.A00(this.mContext, 1638712265), AnonymousClass000.A0U(this.mExtension, AnonymousClass000.A0e(UUID.randomUUID().toString())));
        }

        public TraceUUIDFileGenerator(Context context, String str) {
            this.mContext = context;
            this.mExtension = str;
        }
    }

    public static boolean deleteFile(File file) {
        if (file == null) {
            return true;
        }
        boolean zDelete = file.delete();
        if (zDelete) {
            return zDelete;
        }
        if (!file.exists()) {
            return true;
        }
        C0Qr.A0R(LOG_TAG, "Could not delete error report: %s", file.getName());
        return zDelete;
    }

    private void addProcessErrorPropertiesToErrorReport() {
        synchronized (this.mANRProcessErrorProperties) {
            try {
                if (this.mErrorReporter.addToAnrInProgressUpdateFile(this.mANRProcessErrorProperties)) {
                    this.mANRProcessErrorProperties.clear();
                }
            } catch (IOException unused) {
            }
        }
    }

    private void initializeProcessErrorPropertiesOnErrorReport() {
        synchronized (this.mANRProcessErrorProperties) {
            AnonymousClass000.A0u(this, ErrorReportingConstants.ANR_PROCESS_ERROR_DETECTED);
            AnonymousClass000.A0u(this, ErrorReportingConstants.ANR_PROCESS_ERROR_DETECTION_FAILURE_TIME);
            AnonymousClass000.A0u(this, ErrorReportingConstants.ANR_PROCESS_ERROR_DETECTION_FAILURE_CAUSE);
            AnonymousClass000.A0u(this, ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG);
            AnonymousClass000.A0u(this, ErrorReportingConstants.ANR_SYSTEM_TAG);
            AnonymousClass000.A0u(this, ErrorReportingConstants.ANR_PROCESS_ERROR_DETECTION_START_TIME);
            AnonymousClass000.A0u(this, ErrorReportingConstants.ANR_MAIN_THREAD_UNBLOCKED_UPTIME);
            AnonymousClass000.A0u(this, ErrorReportingConstants.ANR_AM_CONFIRMATION_EXPIRED_UPTIME);
            for (int i = 1; i <= this.mMaxUsedAnrProcessStateIndex; i++) {
                ErrorReporter.putCustomDataInternal(C003303x.A00(i, ErrorReportingConstants.ANR_OTHER_PROCESS_ERROR_PREFIX), this.mANRProcessErrorProperties.get(C003303x.A00(i, ErrorReportingConstants.ANR_OTHER_PROCESS_ERROR_PREFIX)));
            }
            this.mANRProcessErrorProperties.clear();
        }
    }

    public static void purgeDirectory(File file) {
        if (file == null || file.listFiles() == null) {
            return;
        }
        for (File file2 : file.listFiles()) {
            if (file2.isDirectory()) {
                purgeDirectory(file2);
            }
            deleteFile(file2);
        }
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void finalizeAndTryToSendReport(long j) {
        String str;
        String str2;
        synchronized (this.mANRProcessErrorProperties) {
            this.mANRProcessErrorProperties.clear();
            this.mCurrentAnrProcessStateIndex = 1;
        }
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG, String.valueOf(j));
        if (this.mANRDataProvider != null) {
            purgeDirectory(C0jF.A00(this.mContext, 1638712265));
            str = LOG_TAG;
            str2 = "ANR Reports purged";
        } else {
            this.mErrorReporter.prepareReports(Integer.MAX_VALUE, null, true, ErrorReporter.CrashReportType.CACHED_ANR_REPORT);
            str = LOG_TAG;
            str2 = "ANR Reports sent";
        }
        C0Qr.A0E(str, str2);
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logAmExpiration(long j) {
        synchronized (this.mANRProcessErrorProperties) {
            AnonymousClass000.A16(ErrorReportingConstants.ANR_AM_CONFIRMATION_EXPIRED_UPTIME, this.mANRProcessErrorProperties, j);
            addProcessErrorPropertiesToErrorReport();
        }
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logExtraSigquit(long j) {
        synchronized (this.mANRProcessErrorProperties) {
            AnonymousClass000.A16(ErrorReportingConstants.ANR_EXTRA_SIGQUIT_UPTIME, this.mANRProcessErrorProperties, j);
            addProcessErrorPropertiesToErrorReport();
        }
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logForegroundStatus(boolean z, boolean z2) {
        synchronized (this.mANRProcessErrorProperties) {
            this.mANRProcessErrorProperties.put(ErrorReportingConstants.ANR_STARTED_IN_FOREGROUND, String.valueOf(z));
            this.mANRProcessErrorProperties.put(ErrorReportingConstants.ANR_STARTED_IN_FOREGROUND_V2, String.valueOf(z2));
            addProcessErrorPropertiesToErrorReport();
        }
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logMainThreadUnblocked(long j) {
        synchronized (this.mANRProcessErrorProperties) {
            AnonymousClass000.A16(ErrorReportingConstants.ANR_MAIN_THREAD_UNBLOCKED_UPTIME, this.mANRProcessErrorProperties, j);
            addProcessErrorPropertiesToErrorReport();
        }
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logOtherProcessAnr(String str, @Nullable String str2, @Nullable String str3, long j) {
        synchronized (this.mANRProcessErrorProperties) {
            int i = this.mCurrentAnrProcessStateIndex;
            if (i < 5) {
                StringBuilder sbA0e = AnonymousClass000.A0e(str);
                sbA0e.append(',');
                sbA0e.append(j);
                sbA0e.append(',');
                sbA0e.append(str2);
                sbA0e.append(',');
                sbA0e.append(str3);
                this.mANRProcessErrorProperties.put(C003303x.A00(i, ErrorReportingConstants.ANR_OTHER_PROCESS_ERROR_PREFIX), sbA0e.toString());
                addProcessErrorPropertiesToErrorReport();
                int i2 = this.mCurrentAnrProcessStateIndex;
                if (i2 > this.mMaxUsedAnrProcessStateIndex) {
                    this.mMaxUsedAnrProcessStateIndex = i2;
                }
                this.mCurrentAnrProcessStateIndex = i2 + 1;
            }
        }
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logProcessMonitorFailure(long j, int i) {
        synchronized (this.mANRProcessErrorProperties) {
            AnonymousClass000.A16(ErrorReportingConstants.ANR_PROCESS_ERROR_DETECTION_FAILURE_TIME, this.mANRProcessErrorProperties, j);
            this.mANRProcessErrorProperties.put(ErrorReportingConstants.ANR_PROCESS_ERROR_DETECTION_FAILURE_CAUSE, Integer.toString(i));
            addProcessErrorPropertiesToErrorReport();
        }
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logProcessMonitorStart(long j) {
        synchronized (this.mANRProcessErrorProperties) {
            AnonymousClass000.A16(ErrorReportingConstants.ANR_PROCESS_ERROR_DETECTION_START_TIME, this.mANRProcessErrorProperties, j);
            this.mCurrentAnrProcessStateIndex = 1;
            addProcessErrorPropertiesToErrorReport();
        }
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logSigquitData(@Nullable String str, @Nullable String str2, long j, long j2, long j3, long j4) {
        synchronized (this.mANRProcessErrorProperties) {
            AnonymousClass000.A16(ErrorReportingConstants.ANR_JAVA_CALLBACK_UPTIME, this.mANRProcessErrorProperties, j);
            if (str == null && str2 == null) {
                addProcessErrorPropertiesToErrorReport();
            } else {
                try {
                    this.mErrorReporter.amendANRReportWithSigquitData(str, str2);
                    this.mANRProcessErrorProperties.put(ErrorReportingConstants.ANR_WITH_SIGQUIT_TRACES, DiskLruCache.VERSION_1);
                } catch (IOException e) {
                    C0Qr.A0H(LOG_TAG, "Failed to save SIGQUIT", e);
                }
                addProcessErrorPropertiesToErrorReport();
            }
        }
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logSystemInfo(@Nullable String str, @Nullable String str2, long j) {
        synchronized (this.mANRProcessErrorProperties) {
            AnonymousClass000.A16(ErrorReportingConstants.ANR_PROCESS_ERROR_DETECTED, this.mANRProcessErrorProperties, j);
            this.mANRProcessErrorProperties.put(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG, str);
            this.mANRProcessErrorProperties.put(ErrorReportingConstants.ANR_SYSTEM_TAG, str2);
            addProcessErrorPropertiesToErrorReport();
        }
    }

    public void setANRDataProvider(ANRDataProvider aNRDataProvider) {
        this.mANRDataProvider = aNRDataProvider;
    }

    public void setPerformanceMarker(PerformanceMarker performanceMarker) {
        this.mPerformanceMarker = performanceMarker;
    }

    public ANRReport(Context context, ErrorReporter errorReporter) {
        this.mContext = context;
        this.mErrorReporter = errorReporter;
        this.mFileGenerator = new TraceUUIDFileGenerator(context, ".cachedreport");
    }

    public FileGenerator getFileGenerator() {
        return this.mFileGenerator;
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void startReport(boolean z, @Nullable String str, @Nullable String str2, int i, boolean z2, boolean z3, long j, long j2, long j3, long j4, @Nullable String str3, @Nullable String str4, boolean z4, boolean z5, @Nullable Long l, @Nullable Long l2, @Nullable Long l3, @Nullable Long l4) throws IOException {
        OutputStream fileOutputStream;
        long appStartTickTimeMs = j - this.mErrorReporter.getAppStartTickTimeMs();
        long appStartTickTimeMs2 = j2 - this.mErrorReporter.getAppStartTickTimeMs();
        PerformanceMarker performanceMarker = this.mPerformanceMarker;
        if (performanceMarker != null) {
            performanceMarker.markerStart();
        }
        initializeProcessErrorPropertiesOnErrorReport();
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_DETECTED_UPTIME, String.valueOf(j));
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_DETECT_TIME_TAG, String.valueOf(appStartTickTimeMs));
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG, ErrorReportingConstants.ANR_DEFAULT_RECOVERY_DELAY_VAL);
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_DETECTED_PRE_GKSTORE, String.valueOf(z));
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_DETECTOR_ID, String.valueOf(i));
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_DETECTOR_START_TIME, String.valueOf(appStartTickTimeMs2));
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_STARTED_IN_FOREGROUND, String.valueOf(z2));
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_STARTED_IN_FOREGROUND_V2, String.valueOf(z3));
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_JAVA_CALLBACK_UPTIME, String.valueOf(l));
        if (j3 > 0) {
            ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_DETECTOR_ACTUAL_START_TIME, String.valueOf(j3 - this.mErrorReporter.getAppStartTickTimeMs()));
        }
        if (j4 > 0) {
            ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_DETECTOR_SWITCH_TIME, String.valueOf(j4 - this.mErrorReporter.getAppStartTickTimeMs()));
        }
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.BLACK_BOX_TRACE_ID, str);
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.LONG_STALL_TRACE_ID, str2);
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_ASYNC_BROADCAST_RECEIVERS, AsyncBroadcastReceiverObserver.blameActiveReceivers());
        OutputStream outputStream = null;
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.FIRST_SIGQUIT_FROM_PROCESSES, null);
        if (z5) {
            ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_SIGQUIT_RECORDS, SigquitRecord.getRecordsJson(l));
        }
        boolean cachedShouldDedupDiskPersistence = ACRA.getCachedShouldDedupDiskPersistence();
        try {
            try {
                ErrorReporter.putCustomDataInternal(ErrorReportingConstants.ANR_WITH_SIGQUIT_TRACES, z4 ? DiskLruCache.VERSION_1 : "0");
                if (str4 == null) {
                    if (cachedShouldDedupDiskPersistence) {
                        fileOutputStream = new ByteArrayOutputStream();
                    } else {
                        File fileGenerate = this.mTracesFile;
                        if (fileGenerate == null) {
                            fileGenerate = new TraceUUIDFileGenerator(this.mContext, ErrorReporter.REPORTFILE_EXTENSION).generate();
                            this.mTracesFile = fileGenerate;
                        }
                        fileOutputStream = new FileOutputStream(fileGenerate);
                    }
                    outputStream = fileOutputStream;
                    if (str3 != null) {
                        PrintWriter printWriter = new PrintWriter(fileOutputStream);
                        if (!cachedShouldDedupDiskPersistence) {
                            printWriter.println(this.mErrorReporter.getAppVersionCode());
                            printWriter.println(this.mErrorReporter.getAppVersionName());
                        }
                        printWriter.write(str3);
                        printWriter.flush();
                    }
                    if (!cachedShouldDedupDiskPersistence) {
                        C0Qr.A0B(this.mTracesFile.getCanonicalPath(), Long.valueOf(this.mTracesFile.length()), LOG_TAG, "Dumped traces to: %s (%d bytes)");
                        this.mErrorReporter.prepareANRReport(this.mTracesFile, this.mFileGenerator);
                    } else {
                        this.mErrorReporter.prepareANRReport(fileOutputStream.toString(), this.mFileGenerator);
                    }
                } else {
                    this.mErrorReporter.prepareANRReport(AnonymousClass000.A0D(str4), this.mFileGenerator);
                }
                PerformanceMarker performanceMarker2 = this.mPerformanceMarker;
                if (performanceMarker2 != null) {
                    performanceMarker2.markerEnd((short) 2);
                }
                C0Qr.A0E(LOG_TAG, "ANR Report done");
                synchronized (this.mANRProcessErrorProperties) {
                    addProcessErrorPropertiesToErrorReport();
                }
            } catch (IOException e) {
                PerformanceMarker performanceMarker3 = this.mPerformanceMarker;
                if (performanceMarker3 != null) {
                    performanceMarker3.markerEnd((short) 3);
                }
                throw e;
            }
        } finally {
            if (outputStream != null) {
                outputStream.close();
            }
        }
    }
}
