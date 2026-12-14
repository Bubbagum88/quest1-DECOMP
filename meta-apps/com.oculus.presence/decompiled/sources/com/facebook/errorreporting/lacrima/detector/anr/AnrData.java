package com.facebook.errorreporting.lacrima.detector.anr;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C0Ki;
import com.facebook.acra.anr.IANRReport;
import com.facebook.acra.anr.SigquitRecord;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.ReportFieldBase;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;
import java.util.Properties;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class AnrData implements IANRReport {
    public static final int MAXIMUM_NUMBER_OF_OTHER_PROCESSES_TO_REPORT = 5;
    public static final String TAG = "lacrima";
    public long mAMConfirmationExpirationUptime;
    public long mActualStartTime;
    public int mAnrDetectorId;
    public boolean mCollectSigquitRecords;
    public long mDetectionUptimeMillis;
    public long mDetectorStartTime;
    public long mDetectorSwitchTime;
    public boolean mExplicitlyStarted;
    public long mExtraSigquitUptime;
    public File mFile;
    public boolean mInForegroundV1;
    public boolean mInForegroundV2;
    public Long mJavaCallbackTime;
    public Long mJavaCallbackUptime;
    public String mLongStallTraceId;
    public String mLoomTraceId;
    public long mMainThreadUnblockedUptime;
    public long mProcessErrorDetected;
    public int mProcessErrorDetectionFailureCause;
    public long mProcessErrorDetectionFailureTime;
    public long mProcessErrorDetectionStartTime;
    public final SessionManager mSessionManager;
    public String mSigquitData;
    public String mSigquitFileName;
    public Long mSigquitReceivedTime;
    public Long mSigquitReceivedUptime;
    public boolean mStartupANRDetected;
    public String mSystemErrorMessage;
    public String mSystemTag;
    public long mTimeToRecovery;
    public String mTraces;
    public boolean mTracesAreSigquitProduced;
    public String mUserId;
    public final Provider mUserIdProvider;
    public final List mOtherProcessAnrList = AnonymousClass000.A0v();
    public int mSubSession = 0;

    private void saveAnrReportFile() {
        String traces;
        CollectorDataMap collectorDataMap = new CollectorDataMap(null);
        try {
            traces = getTraces();
        } catch (Throwable th) {
            collectorDataMap.put(ReportField.INTERNAL_ERROR, th.getMessage());
        }
        if (traces == null && this.mExplicitlyStarted) {
            this.mFile = null;
            return;
        }
        this.mFile = AnonymousClass001.A0g(this.mSessionManager.getSessionDir(), C00170Hu.A09("anr_report_", ".dmp", this.mSubSession));
        if (!this.mExplicitlyStarted) {
            collectorDataMap.put(ReportField.PARTIAL_ANR_REPORT, "true");
        }
        if (traces != null) {
            collectorDataMap.put(ReportField.SIGQUIT, ReportFieldBase.compressBase64(traces));
        }
        collectorDataMap.put(ReportField.ANR_WITH_SIGQUIT_TRACES, this.mTracesAreSigquitProduced ? "1" : "0");
        long j = this.mDetectionUptimeMillis;
        long j2 = j - this.mSessionManager.mAppStartTickTimeMs;
        AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_DETECTED_UPTIME, j);
        AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_DETECT_TIME_TAG, j2);
        collectorDataMap.put(ReportField.ANR_DETECTED_PRE_GKSTORE, Boolean.toString(this.mStartupANRDetected));
        collectorDataMap.put(ReportField.ANR_DETECTOR_ID, this.mAnrDetectorId);
        AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_DETECTOR_START_TIME, this.mDetectorStartTime);
        collectorDataMap.put(ReportField.ANR_STARTED_IN_FOREGROUND, this.mInForegroundV1);
        collectorDataMap.put(ReportField.ANR_STARTED_IN_FOREGROUND_V2, this.mInForegroundV2);
        collectorDataMap.put(ReportField.ANR_JAVA_CALLBACK_UPTIME, this.mJavaCallbackUptime);
        collectorDataMap.put(ReportField.ANR_JAVA_CALLBACK_TIME, this.mJavaCallbackTime);
        collectorDataMap.put(ReportField.ANR_SIGQUIT_RECEIVED_UPTIME, this.mSigquitReceivedUptime);
        collectorDataMap.put(ReportField.ANR_SIGQUIT_RECEIVED_TIME, this.mSigquitReceivedTime);
        collectorDataMap.put(ReportField.ANR_SYSTEM_TAG, this.mSystemTag);
        collectorDataMap.put(ReportField.ANR_SYSTEM_ERROR_MSG, this.mSystemErrorMessage);
        AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_AM_EXPIRED_UPTIME, this.mAMConfirmationExpirationUptime);
        AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_PROCESS_ERROR_DETECTION_FAILURE_TIME, this.mProcessErrorDetectionFailureTime);
        AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_PROCESS_ERROR_DETECTION_FAILURE_CAUSE, this.mProcessErrorDetectionFailureCause);
        AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_PROCESS_ERROR_STARTED_TIME, this.mProcessErrorDetectionStartTime);
        AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_EXTRA_SIGQUIT_UPTIME, this.mExtraSigquitUptime);
        AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_PROCESS_ERROR_DETECTED_TIME, this.mProcessErrorDetected);
        AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_MAIN_THREAD_UNBLOCKED_UPTIME, this.mMainThreadUnblockedUptime);
        collectorDataMap.put(ReportField.USER_ID, this.mUserId);
        long j3 = this.mActualStartTime;
        long j4 = this.mDetectorSwitchTime;
        if (j3 > 0) {
            AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_DETECTOR_ACTUAL_START_TIME, j3 - this.mSessionManager.mAppStartTickTimeMs);
        }
        if (j4 > 0) {
            AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_DETECTOR_SWITCH_TIME, j4 - this.mSessionManager.mAppStartTickTimeMs);
        }
        collectorDataMap.put(ReportField.BLACK_BOX_TRACE, this.mLoomTraceId);
        collectorDataMap.put(ReportField.LONG_STALL_TRACE, this.mLongStallTraceId);
        AnonymousClass001.A1I(collectorDataMap, ReportField.ANR_RECOVERY_DELAY, this.mTimeToRecovery);
        if (this.mCollectSigquitRecords) {
            collectorDataMap.put(ReportField.ANR_SIGQUIT_RECORDS, SigquitRecord.getRecordsJson(this.mJavaCallbackUptime));
        }
        int i = 0;
        Iterator it = this.mOtherProcessAnrList.iterator();
        while (it.hasNext()) {
            collectorDataMap.put(AnonymousClass003.A0S(AnonymousClass000.A0n(ReportField.ANR_OTHER_PROCESS_ERROR_STATE_.mName), i), AnonymousClass001.A0y(it));
            i++;
        }
        if (this.mFile != null) {
            try {
                Properties properties = new Properties();
                collectorDataMap.putAllInto(properties);
                FileOutputStream fileOutputStream = new FileOutputStream(this.mFile);
                try {
                    properties.store(fileOutputStream, "no pool");
                    fileOutputStream.close();
                } catch (Throwable th2) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th2;
                }
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Could not save ANR report file", e);
            }
        }
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void finalizeAndTryToSendReport(long j) {
        this.mTimeToRecovery = j;
        saveAnrReportFile();
    }

    public long getAppStartTickTimeMs() {
        return this.mSessionManager.mAppStartTickTimeMs;
    }

    public String getTraces() {
        String str = this.mTraces;
        if (str != null) {
            return str;
        }
        String str2 = this.mSigquitData;
        if (str2 == null) {
            String str3 = this.mSigquitFileName;
            if (str3 != null) {
                File A0d = AnonymousClass002.A0d(str3);
                if (A0d.exists()) {
                    StringBuilder A0z = AnonymousClass001.A0z();
                    try {
                        BufferedReader bufferedReader = new BufferedReader(new FileReader(A0d));
                        while (true) {
                            try {
                                String readLine = bufferedReader.readLine();
                                if (readLine == null) {
                                    break;
                                }
                                A0z.append(readLine);
                                A0z.append(DirectReportInternal.LINE_BREAK);
                            } catch (Throwable th) {
                                try {
                                    bufferedReader.close();
                                } catch (Throwable unused) {
                                }
                                throw th;
                            }
                        }
                        bufferedReader.close();
                        str2 = A0z.toString();
                    } catch (IOException unused2) {
                        this.mTraces = null;
                        return null;
                    }
                }
            }
            return this.mTraces;
        }
        this.mTraces = str2;
        return this.mTraces;
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logAmExpiration(long j) {
        this.mAMConfirmationExpirationUptime = j;
        saveAnrReportFile();
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logExtraSigquit(long j) {
        this.mExtraSigquitUptime = j;
        saveAnrReportFile();
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logForegroundStatus(boolean z, boolean z2) {
        this.mInForegroundV1 = z;
        this.mInForegroundV2 = z2;
        saveAnrReportFile();
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logMainThreadUnblocked(long j) {
        this.mMainThreadUnblockedUptime = j;
        saveAnrReportFile();
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logOtherProcessAnr(String str, String str2, String str3, long j) {
        if (this.mOtherProcessAnrList.size() < 5) {
            StringBuilder A0n = AnonymousClass000.A0n(str);
            A0n.append(',');
            A0n.append(j);
            A0n.append(',');
            A0n.append(str2);
            A0n.append(',');
            A0n.append(str3);
            this.mOtherProcessAnrList.add(A0n.toString());
            saveAnrReportFile();
        }
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logProcessMonitorFailure(long j, int i) {
        this.mProcessErrorDetectionFailureTime = j;
        this.mProcessErrorDetectionFailureCause = i;
        saveAnrReportFile();
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logProcessMonitorStart(long j) {
        this.mProcessErrorDetectionStartTime = j;
        saveAnrReportFile();
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logSigquitData(String str, String str2, long j, long j2, long j3, long j4) {
        this.mSigquitData = str;
        this.mSigquitFileName = str2;
        this.mTraces = null;
        this.mTracesAreSigquitProduced = true;
        this.mJavaCallbackUptime = Long.valueOf(j);
        this.mJavaCallbackTime = Long.valueOf(j2);
        this.mSigquitReceivedUptime = Long.valueOf(j3);
        this.mSigquitReceivedTime = Long.valueOf(j4);
        saveAnrReportFile();
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void logSystemInfo(String str, String str2, long j) {
        this.mSystemErrorMessage = str;
        this.mSystemTag = str2;
        this.mProcessErrorDetected = j;
        saveAnrReportFile();
    }

    public void setSubSession(int i) {
        this.mSubSession = i;
        this.mFile = AnonymousClass001.A0g(this.mSessionManager.getSessionDir(), C00170Hu.A09("anr_report_", ".dmp", this.mSubSession));
    }

    public AnrData(SessionManager sessionManager, Provider provider) {
        this.mSessionManager = sessionManager;
        this.mUserIdProvider = provider;
        this.mFile = AnonymousClass001.A0g(sessionManager.getSessionDir(), C00170Hu.A09("anr_report_", ".dmp", 0));
    }

    public Long geSigquitReceivedUptime() {
        return this.mSigquitReceivedUptime;
    }

    public long getAMConfirmationExpirationUptime() {
        return this.mAMConfirmationExpirationUptime;
    }

    public long getActualStartTime() {
        return this.mActualStartTime;
    }

    public int getAnrDetectorId() {
        return this.mAnrDetectorId;
    }

    public File getAnrReportFile() {
        return this.mFile;
    }

    public long getDetectionUptimeMillis() {
        return this.mDetectionUptimeMillis;
    }

    public long getDetectorStartTime() {
        return this.mDetectorStartTime;
    }

    public long getDetectorSwitchTime() {
        return this.mDetectorSwitchTime;
    }

    public long getExtraSigquitUptime() {
        return this.mExtraSigquitUptime;
    }

    public Long getJavaCallbackTime() {
        return this.mJavaCallbackTime;
    }

    public Long getJavaCallbackUptime() {
        return this.mJavaCallbackUptime;
    }

    public String getLongStallTraceId() {
        return this.mLongStallTraceId;
    }

    public String getLoomTraceId() {
        return this.mLoomTraceId;
    }

    public long getMainThreadUnblockedUptime() {
        return this.mMainThreadUnblockedUptime;
    }

    public List getOtherProcessAnrList() {
        return this.mOtherProcessAnrList;
    }

    public long getProcessErrorDetected() {
        return this.mProcessErrorDetected;
    }

    public int getProcessErrorDetectionFailureCause() {
        return this.mProcessErrorDetectionFailureCause;
    }

    public long getProcessErrorDetectionFailureTime() {
        return this.mProcessErrorDetectionFailureTime;
    }

    public long getProcessErrorDetectionStartTime() {
        return this.mProcessErrorDetectionStartTime;
    }

    public Long getSigquitReceivedTime() {
        return this.mSigquitReceivedTime;
    }

    public String getSystemErrorMessage() {
        return this.mSystemErrorMessage;
    }

    public String getSystemTag() {
        return this.mSystemTag;
    }

    public long getTimeToRecovery() {
        return this.mTimeToRecovery;
    }

    public boolean isInForegroundV1() {
        return this.mInForegroundV1;
    }

    public boolean isInForegroundV2() {
        return this.mInForegroundV2;
    }

    public boolean isStartupANRDetected() {
        return this.mStartupANRDetected;
    }

    @Override // com.facebook.acra.anr.IANRReport
    public void startReport(boolean z, String str, String str2, int i, boolean z2, boolean z3, long j, long j2, long j3, long j4, String str3, String str4, boolean z4, boolean z5, Long l, Long l2, Long l3, Long l4) {
        this.mTimeToRecovery = -1L;
        this.mOtherProcessAnrList.clear();
        this.mAMConfirmationExpirationUptime = -1L;
        this.mExtraSigquitUptime = -1L;
        this.mProcessErrorDetectionFailureTime = -1L;
        this.mProcessErrorDetectionFailureCause = 0;
        this.mMainThreadUnblockedUptime = -1L;
        this.mLoomTraceId = str;
        this.mLongStallTraceId = str2;
        this.mAnrDetectorId = i;
        this.mInForegroundV1 = z2;
        this.mInForegroundV2 = z3;
        this.mStartupANRDetected = z;
        this.mDetectionUptimeMillis = j;
        this.mDetectorStartTime = j2;
        this.mActualStartTime = j3;
        this.mDetectorSwitchTime = j4;
        this.mJavaCallbackUptime = l;
        this.mJavaCallbackTime = l2;
        this.mSigquitReceivedUptime = l3;
        this.mSigquitReceivedTime = l4;
        this.mSigquitData = str3;
        this.mSigquitFileName = str4;
        this.mTraces = null;
        this.mTracesAreSigquitProduced = z4;
        this.mCollectSigquitRecords = z5;
        this.mUserId = AnonymousClass003.A0U(this.mUserIdProvider);
        this.mExplicitlyStarted = true;
        saveAnrReportFile();
    }
}
