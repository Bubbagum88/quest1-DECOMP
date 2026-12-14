package com.facebook.errorreporting.lacrima.config;

import X.AnonymousClass000;
import X.C0Ki;
import android.app.Application;
import com.facebook.errorreporting.lacrima.common.CreateIdHelper;
import com.facebook.errorreporting.lacrima.common.LazyProvider;
import com.oculus.presence.logging.TelemetryUtils;
import java.util.List;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class LacrimaConfigBuilder {
    public static final String TAG = "lacrima";
    public final String mAppId;
    public Provider mAppStartModeBridgeProvider;
    public long mAppStartUptimeMs;
    public final Application mApplication;
    public Provider mCleanupPolicy;
    public Provider mDeviceId;
    public boolean mDisableLargeReports;
    public Provider mErrorreportingDir;
    public Provider mFullProcessName;
    public Provider mHttpPostSender;
    public Provider mHttpPostSenderFallbackProvider;
    public Provider mIsEmployee;
    public boolean mIsTooManySessionsBlocking;
    public Provider mMappedFileFactoryProvider;
    public Provider mNativeShutdownBridgeProvider;
    public PossibleForegroundProcessChecker mPossibleForegroundProcessChecker;
    public Provider mReportSanitizerProvider;
    public Provider mReportSenderExecutorProvider;
    public Provider mReportSenderProvider;
    public Provider mReportSenderThrottleProvider;
    public boolean mSaveReboundTimeToDisk;
    public boolean mSendReboundProcessId;
    public Provider mSessionId;
    public Provider mShortProcessName;
    public Provider mSimpleStorage;
    public Provider mUserId;
    public int mFilePoolCollectorsCount = 8;
    public int mFilePoolCollectorsLengthByte = TelemetryUtils.TIMEOUT_MS;
    public int mFilePoolReportsCount = 6;
    public int mFilePoolReportsLengthByte = 60000;
    public long mBuildTimeMs = 0;
    public boolean mShouldInitMLockedFile = true;
    public boolean mNotifyAndApplyInBackground = true;
    public long mDelayTimeForReboundCalculationMs = 0;
    public int mTargetSdkVersion = 0;
    public final List mEarlyLaterInitList = AnonymousClass000.A0v();
    public boolean mDeferSendingNonBlockingPendingReports = false;
    public boolean mAvoidLoadingAllPropertiesInMemoryWhenSending = false;
    public boolean mSendOrderedFields = false;
    public boolean mSendSoftErrorOnSendError = false;

    public LacrimaConfigBuilder setDisableMLockedFile() {
        this.mShouldInitMLockedFile = false;
        return this;
    }

    public LacrimaConfigBuilder addDetectorConfig(EarlyLaterInit earlyLaterInit) {
        if (earlyLaterInit != null) {
            this.mEarlyLaterInitList.add(earlyLaterInit);
        }
        return this;
    }

    public LacrimaConfig build() {
        if (this.mSessionId == null) {
            this.mSessionId = new LazyProvider.AnonymousClass1(CreateIdHelper.createId());
        }
        if (this.mDeviceId == null) {
            C0Ki.A02("lacrima", "LacrimaConfigBuilder.setDeviceId not called, using 0");
            this.mDeviceId = new LazyProvider.AnonymousClass1("0");
        }
        if (this.mUserId == null) {
            C0Ki.A02("lacrima", "LacrimaConfigBuilder.setUserId not called, using 0");
            this.mUserId = new LazyProvider.AnonymousClass1("0");
        }
        if (this.mIsEmployee == null) {
            C0Ki.A02("lacrima", "LacrimaConfigBuilder.setIsEmployee not called, using false");
            this.mIsEmployee = new LazyProvider.AnonymousClass1(false);
        }
        if (this.mShortProcessName == null) {
            C0Ki.A02("lacrima", "LacrimaConfigBuilder.setShortProcessName not called, using \"\"");
            this.mShortProcessName = new LazyProvider.AnonymousClass1("");
        }
        if (this.mFullProcessName == null) {
            C0Ki.A02("lacrima", "LacrimaConfigBuilder.setFullProcessName not called, using \"\"");
            this.mFullProcessName = new LazyProvider.AnonymousClass1("");
        }
        int i = this.mTargetSdkVersion;
        if (i <= 0) {
            Application application = this.mApplication;
            int i2 = application != null ? application.getApplicationInfo().targetSdkVersion : 0;
            this.mTargetSdkVersion = i2;
            i = i2;
        }
        return new LacrimaConfig(this.mApplication, this.mAppId, this.mAppStartUptimeMs, this.mDisableLargeReports, this.mSessionId, this.mDeviceId, this.mUserId, this.mIsEmployee, this.mEarlyLaterInitList, this.mShortProcessName, this.mFullProcessName, this.mErrorreportingDir, this.mSimpleStorage, this.mReportSenderProvider, this.mReportSenderThrottleProvider, this.mHttpPostSender, this.mHttpPostSenderFallbackProvider, this.mReportSanitizerProvider, this.mCleanupPolicy, this.mFilePoolCollectorsCount, this.mFilePoolCollectorsLengthByte, this.mFilePoolReportsCount, this.mFilePoolReportsLengthByte, this.mBuildTimeMs, this.mReportSenderExecutorProvider, this.mAppStartModeBridgeProvider, this.mNativeShutdownBridgeProvider, this.mMappedFileFactoryProvider, this.mShouldInitMLockedFile, this.mNotifyAndApplyInBackground, this.mDelayTimeForReboundCalculationMs, this.mSaveReboundTimeToDisk, i, this.mIsTooManySessionsBlocking, this.mSendReboundProcessId, this.mPossibleForegroundProcessChecker, this.mDeferSendingNonBlockingPendingReports, this.mAvoidLoadingAllPropertiesInMemoryWhenSending, this.mSendOrderedFields, this.mSendSoftErrorOnSendError);
    }

    public LacrimaConfigBuilder setAppStartModeBridge(Provider provider) {
        this.mAppStartModeBridgeProvider = provider;
        return this;
    }

    public LacrimaConfigBuilder setAppStartUptimeMs(long j) {
        this.mAppStartUptimeMs = j;
        return this;
    }

    public LacrimaConfigBuilder setAvoidLoadingFullReportWhenSending(boolean z) {
        this.mAvoidLoadingAllPropertiesInMemoryWhenSending = z;
        return this;
    }

    public LacrimaConfigBuilder setBuildTimeMs(long j) {
        this.mBuildTimeMs = j;
        return this;
    }

    public LacrimaConfigBuilder setCleanupPolicy(Provider provider) {
        this.mCleanupPolicy = provider;
        return this;
    }

    public LacrimaConfigBuilder setDeferSendingNonBlockingPendingReports(boolean z) {
        this.mDeferSendingNonBlockingPendingReports = z;
        return this;
    }

    public LacrimaConfigBuilder setDelayTimeForReboundCalculation(long j) {
        this.mDelayTimeForReboundCalculationMs = j;
        return this;
    }

    public LacrimaConfigBuilder setDeviceId(Provider provider) {
        this.mDeviceId = provider;
        return this;
    }

    public LacrimaConfigBuilder setDisableLargeReports(boolean z) {
        this.mDisableLargeReports = z;
        return this;
    }

    public LacrimaConfigBuilder setErrorReportingDir(Provider provider) {
        this.mErrorreportingDir = provider;
        return this;
    }

    public LacrimaConfigBuilder setFilePoolCollectorsCount(int i) {
        this.mFilePoolCollectorsCount = i;
        return this;
    }

    public LacrimaConfigBuilder setFilePoolCollectorsLengthByte(int i) {
        this.mFilePoolCollectorsLengthByte = i;
        return this;
    }

    public LacrimaConfigBuilder setFilePoolReportsCount(int i) {
        this.mFilePoolReportsCount = i;
        return this;
    }

    public LacrimaConfigBuilder setFilePoolReportsLengthByte(int i) {
        this.mFilePoolReportsLengthByte = i;
        return this;
    }

    public LacrimaConfigBuilder setFullProcessName(Provider provider) {
        this.mFullProcessName = provider;
        return this;
    }

    public LacrimaConfigBuilder setHttpPostSender(Provider provider) {
        this.mHttpPostSender = provider;
        return this;
    }

    public LacrimaConfigBuilder setHttpPostSenderFallback(Provider provider) {
        this.mHttpPostSenderFallbackProvider = provider;
        return this;
    }

    public LacrimaConfigBuilder setIsEmployee(Provider provider) {
        this.mIsEmployee = provider;
        return this;
    }

    public LacrimaConfigBuilder setIsTooManySessionsBlocking(boolean z) {
        this.mIsTooManySessionsBlocking = z;
        return this;
    }

    public LacrimaConfigBuilder setMappedFileFactoryProvider(Provider provider) {
        this.mMappedFileFactoryProvider = provider;
        return this;
    }

    public LacrimaConfigBuilder setNativeShutdownBridgeProvider(Provider provider) {
        this.mNativeShutdownBridgeProvider = provider;
        return this;
    }

    public LacrimaConfigBuilder setNotifyAndApplyInBackground(boolean z) {
        this.mNotifyAndApplyInBackground = z;
        return this;
    }

    public LacrimaConfigBuilder setPossibleForegroundProcessChecker(PossibleForegroundProcessChecker possibleForegroundProcessChecker) {
        this.mPossibleForegroundProcessChecker = possibleForegroundProcessChecker;
        return this;
    }

    public LacrimaConfigBuilder setReportSanitizer(Provider provider) {
        this.mReportSanitizerProvider = provider;
        return this;
    }

    public LacrimaConfigBuilder setReportSenderExecutorProvider(Provider provider) {
        this.mReportSenderExecutorProvider = provider;
        return this;
    }

    public LacrimaConfigBuilder setReportSenderProvider(Provider provider) {
        this.mReportSenderProvider = provider;
        return this;
    }

    public LacrimaConfigBuilder setReportSenderThrottleProvider(Provider provider) {
        this.mReportSenderThrottleProvider = provider;
        return this;
    }

    public LacrimaConfigBuilder setSaveReboundTimeToDisk(boolean z) {
        this.mSaveReboundTimeToDisk = z;
        return this;
    }

    public LacrimaConfigBuilder setSendOrderedFields(boolean z) {
        this.mSendOrderedFields = z;
        return this;
    }

    public LacrimaConfigBuilder setSendReboundProcessId(boolean z) {
        this.mSendReboundProcessId = z;
        return this;
    }

    public LacrimaConfigBuilder setSendSoftErrorOnSendError(boolean z) {
        this.mSendSoftErrorOnSendError = z;
        return this;
    }

    public LacrimaConfigBuilder setSessionId(Provider provider) {
        this.mSessionId = provider;
        return this;
    }

    public LacrimaConfigBuilder setShortProcessName(Provider provider) {
        this.mShortProcessName = provider;
        return this;
    }

    public LacrimaConfigBuilder setSimpleStorage(Provider provider) {
        this.mSimpleStorage = provider;
        return this;
    }

    public LacrimaConfigBuilder setTargetSdkVersion(int i) {
        this.mTargetSdkVersion = i;
        return this;
    }

    public LacrimaConfigBuilder setUserId(Provider provider) {
        this.mUserId = provider;
        return this;
    }

    public LacrimaConfigBuilder(Application application, String str) {
        this.mApplication = application;
        this.mAppId = str;
    }
}
