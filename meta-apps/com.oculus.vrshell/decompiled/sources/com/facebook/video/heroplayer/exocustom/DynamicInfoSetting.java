package com.facebook.video.heroplayer.exocustom;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DynamicInfoSetting implements Serializable {
    public final boolean accountForFutureSegments;
    public final boolean assignPrefetchPredictedNumber;
    public final double bitrateUpdateScaleFactor;
    public final int cdnDinfoHeadersTimeoutMs;
    public final int delayFirstDinfoRequestMs;
    public final long dinfoMinPeriodFromRequestMs;
    public final long dinfoMinPeriodFromResponseMs;
    public final boolean dinfoStateManifestRefresh;
    public final String[] dinfoStatesToForceRefresh;
    public final boolean dinfoUpdateBitrates;
    public final boolean dinfoUpdateMaxBandwidth;
    public final boolean dinfoUseRequestPeriod;
    public final boolean dinfoUseResponsePeriod;
    public final String dynamicInfoExperimentId;
    public final String dynamicInfoPollerEnable;
    public final String dynamicInfoPollerExtra;
    public final String dynamicInfoPollerKeepalive;
    public final String dynamicInfoPollerRefresh;
    public final int dynamicRefreshHighBandwidthThreshold;
    public final int dynamicRefreshLowBandwidthThreshold;
    public final int dynamicRefreshMaxIntervalMs;
    public final int dynamicRefreshMinIntervalMs;
    public final boolean enableDinfoFromDvs;
    public final boolean enableDynamicInfoHeadersProcessing;
    public final boolean enableDynamicResponseRequests;
    public final boolean enableManifestRefresheDynamicOverride;
    public final boolean enableRegressionDebuggingCode;
    public final int fastRefreshAfterUnpauseIntervalMs;
    public final boolean fixNoChunksNotify;
    public final boolean forceBitratesFromDinfo;
    public final int initialManifestRefreshOverrideMs;
    public final int initialManifestUpdateCount;
    public final int manifestRefreshOverrideDelayMs;
    public final int manifestRefreshOverrideMs;
    public final int maxAlowedForcedRefreshCount;
    public final int maxDinfoAgeBeforeRefreshMs;
    public final int maxRefreshTimespanMs;
    public final boolean parseNoAssignDinfoBitrate;
    public final int steadyStateManfiestRefreshOverrideMs;
    public final boolean useHeadersForDinfoPoller;

    public DynamicInfoSetting(Builder builder) {
        this.enableDynamicResponseRequests = builder.mEnableDynamicResponseRequests;
        this.cdnDinfoHeadersTimeoutMs = builder.mCdnDinfoHeadersTimeoutMs;
        this.enableDynamicInfoHeadersProcessing = builder.mEnableDynamicInfoHeadersProcessing;
        this.dynamicInfoExperimentId = builder.mDynamicInfoExperimentId;
        this.dynamicInfoPollerEnable = builder.mDynamicInfoPollerEnable;
        this.dynamicInfoPollerRefresh = builder.mDynamicInfoPollerRefresh;
        this.dynamicInfoPollerKeepalive = builder.mDynamicInfoPollerKeepalive;
        this.dynamicInfoPollerExtra = builder.mDynamicInfoPollerExtra;
        this.dinfoMinPeriodFromRequestMs = builder.mDinfoMinPeriodFromRequestMs;
        this.dinfoMinPeriodFromResponseMs = builder.mDinfoMinPeriodFromResponseMs;
        this.dinfoUseRequestPeriod = builder.mDinfoUseRequestPeriod;
        this.dinfoUseResponsePeriod = builder.mDinfoUseResponsePeriod;
        this.manifestRefreshOverrideMs = builder.mManifestRefreshOverrideMs;
        this.manifestRefreshOverrideDelayMs = builder.mManifestRefreshOverrideDelayMs;
        this.accountForFutureSegments = builder.mAccountForFutureSegments;
        this.dinfoStateManifestRefresh = builder.mDinfoStateManifestRefresh;
        this.dinfoUpdateBitrates = builder.mDinfoUpdateBitrates;
        this.dinfoUpdateMaxBandwidth = builder.mDinfoUpdateMaxBandwidth;
        this.forceBitratesFromDinfo = builder.mForceBitratesFromDinfo;
        this.parseNoAssignDinfoBitrate = builder.mParseNoAssignDinfoBitrate;
        this.bitrateUpdateScaleFactor = builder.mBitrateUpdateScaleFactor;
        this.useHeadersForDinfoPoller = builder.mUseHeadersForDinfoPoller;
        this.delayFirstDinfoRequestMs = builder.mDelayFirstDinfoRequestMs;
        this.enableRegressionDebuggingCode = builder.mEnableRegressionDebuggingCode;
        this.fastRefreshAfterUnpauseIntervalMs = builder.mFastRefreshAfterUnpauseIntervalMs;
        this.dinfoStatesToForceRefresh = builder.mDinfoStatesToForceRefresh;
        this.maxAlowedForcedRefreshCount = builder.mMaxAllowedForcedRefreshCount;
        this.maxDinfoAgeBeforeRefreshMs = builder.mMaxDinfoAgeBeforeRefreshMs;
        this.maxRefreshTimespanMs = builder.mMaxRefreshTimespanMs;
        this.enableDinfoFromDvs = builder.mEnableDinfoFromDvs;
        this.fixNoChunksNotify = builder.mFixNoChunksNotify;
        this.initialManifestUpdateCount = builder.mInitialManifestUpdateCount;
        this.initialManifestRefreshOverrideMs = builder.mInitialManifestRefreshOverrideMs;
        this.steadyStateManfiestRefreshOverrideMs = builder.mSteadyStateManifestRefreshoverrideMs;
        this.enableManifestRefresheDynamicOverride = builder.mEnableManifestRefreshDynamicOverride;
        this.dynamicRefreshMinIntervalMs = builder.mDynamicRefreshMinIntervalMs;
        this.dynamicRefreshMaxIntervalMs = builder.mDynamicRefreshMaxIntervalMs;
        this.dynamicRefreshLowBandwidthThreshold = builder.mDynamicRefreshLowBandwidthThreshold;
        this.dynamicRefreshHighBandwidthThreshold = builder.mDynamicRefreshHighBandwidthThreshold;
        this.assignPrefetchPredictedNumber = builder.mAssignPrefetchPredictedNumber;
    }

    public static DynamicInfoSetting getDefault() {
        return new Builder().build();
    }

    public static class Builder {
        boolean mAssignPrefetchPredictedNumber;
        int mDynamicRefreshHighBandwidthThreshold;
        int mDynamicRefreshLowBandwidthThreshold;
        int mDynamicRefreshMaxIntervalMs;
        int mDynamicRefreshMinIntervalMs;
        boolean mEnableManifestRefreshDynamicOverride;
        boolean mEnableDynamicResponseRequests = false;
        int mCdnDinfoHeadersTimeoutMs = 5000;
        boolean mEnableDynamicInfoHeadersProcessing = false;
        String mDynamicInfoExperimentId = "";
        String mDynamicInfoPollerEnable = "";
        String mDynamicInfoPollerRefresh = "";
        String mDynamicInfoPollerKeepalive = "";
        String mDynamicInfoPollerExtra = "";
        long mDinfoMinPeriodFromRequestMs = 0;
        long mDinfoMinPeriodFromResponseMs = 0;
        boolean mDinfoUseRequestPeriod = false;
        boolean mDinfoUseResponsePeriod = false;
        int mManifestRefreshOverrideMs = 0;
        int mManifestRefreshOverrideDelayMs = 0;
        boolean mAccountForFutureSegments = false;
        boolean mDinfoStateManifestRefresh = false;
        boolean mDinfoUpdateBitrates = false;
        boolean mDinfoUpdateMaxBandwidth = false;
        boolean mForceBitratesFromDinfo = false;
        boolean mUseHeadersForDinfoPoller = false;
        boolean mParseNoAssignDinfoBitrate = false;
        double mBitrateUpdateScaleFactor = 1.0d;
        int mDelayFirstDinfoRequestMs = 0;
        boolean mEnableRegressionDebuggingCode = false;
        int mFastRefreshAfterUnpauseIntervalMs = 0;
        String[] mDinfoStatesToForceRefresh = null;
        boolean mEnableDinfoFromDvs = false;
        boolean mFixNoChunksNotify = false;
        int mInitialManifestUpdateCount = 0;
        int mInitialManifestRefreshOverrideMs = 1000;
        int mSteadyStateManifestRefreshoverrideMs = 1000;
        int mMaxAllowedForcedRefreshCount = -1;
        int mMaxDinfoAgeBeforeRefreshMs = 0;
        int mMaxRefreshTimespanMs = 3600000;

        public final DynamicInfoSetting build() {
            return new DynamicInfoSetting(this);
        }
    }
}
