package com.facebook.video.heroplayer.exocustom;

import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: HeroDashSetting.kt */
/* loaded from: classes.dex */
public final class HeroDashSetting {
    public static final Companion Companion = new Companion(0);
    public final boolean accountForFutureSegments;
    public final long advanceSegmentOnNetworkErrors;
    public final boolean allowPredictiveAlignment;
    public final BandwidthEstimationSetting bandwidthEstimationSetting;
    public final boolean checkManifestRepresentationFormatMismatch;
    public final int chunkSourceRetryMaximum;
    public final boolean continuouslyLoadFromPreSeekLocation;
    public final boolean correctCandidateComparison;
    public final boolean disableLoadingRetryOnFatalError;
    public final boolean disableNetworkErrorCountInChunkSource;
    public final boolean disableTextTrackOnMissingTextTrack;
    public final boolean dontAdvanceOnError;
    public final DynamicInfoSetting dynamicInfoSetting;
    public final int edgeLatencyAllLiveMs;
    public final int edgeLatencyAllLiveToleranceMs;
    public final int edgeLatencyOnDiscontinuityMs;
    public final boolean enable500R1FallbackLogging;
    public final boolean enableCDNDebugHeaders;
    public final boolean enableClockSync;
    public final boolean enableContinueLoadingLoggingForManifest;
    public final boolean enableContinueLoadingLoggingForMedia;
    public final boolean enableE2ECDNTracing;
    public final boolean enableEmsgPtsAlignment;
    public final boolean enableFixTrackIndexOOB;
    public final boolean enableIsTextAdaptationSetNotFoundLogging;
    public final boolean enableJumpTrackFallingBehind;
    public final boolean enableLiveJumpRateLimiter;
    public final boolean enableLiveTrace;
    public final boolean enableLoadErrorHandlingPolicy;
    public final boolean enableLoaderRetryLoggingForManifest;
    public final boolean enableLoaderRetryLoggingForMedia;
    public final boolean enableMp4MultiTrafBoxesFix;
    public final boolean enableOneSemanticsLoaderRetry;
    public final boolean enableOneTimeLoadingJump;
    public final boolean enablePreSeekToApi;
    public final boolean enablePredictedUrlTracing;
    public final boolean enableReduceRetryBeforePlay;
    public final boolean enableRetryOnConnection;
    public final boolean enableServerSideAbr;
    public final boolean enableServerSideForwardBwe;
    public final boolean enableStreamingCache;
    public final boolean enableUsingASRCaptions;
    public final boolean enableVideoDebugEventLogging;
    public final boolean enhanceParseException;
    public final int expBackoffBaseDelay;
    public final boolean fixXmlParserError;
    public final boolean forceOneSemanticsHandling;
    public final int forceOneSemanticsWaveHandling;
    public final boolean getMinLoadPositionStartOfPlayback;
    public final boolean handle304manifest;
    public final boolean ignore404AfterStreamEnd;
    public final boolean ignoreTemplatedMinLoadPosition;
    public final boolean includeLiveTraceHeader;
    public final boolean includePlaybackSessionIdHeader;
    public final boolean latencyControllerBypassLimits;
    public final boolean latencyControllerEnabled;
    public final int liveDesiredLatencyMs;
    public final int liveLatencyToleranceMs;
    public final int liveMinRetryCounts;
    public final boolean manifestErrorReporting;
    public final boolean manifestMisalignmentReporting;
    public final int maxAllowed503RetryCount;
    public final int maxDistanceBetweenTracksMs;
    public final int maxPastOtherTrackDistanceMs;
    public final long maxSegmentsToAdvance;
    public final int maxSegmentsToPredict;
    public final int maxTimeMsSinceRefreshPDash;
    public final int maxTrackJumpsAllowed;
    public final long minBufferForPreSeekUs;
    public final int minBufferedDurationMsToCancel;
    public final int minLiveStartPositionMs;
    public final int minNumManifestForOutOfBoundsPDash;
    public final int minRetryCountBeforePlay;
    public final boolean newDownstreamFormatChange;
    public final int numPredictedSegmentsToMap;
    public final String oneSemanticsOsParamValue;
    public final boolean passAdjustedPredictedNumToDataspec;
    public final int predictionMaxSegmentDurationMs;
    public final PredictiveDashSetting predictiveDashSetting;
    public final boolean preventJumpStaticManifest;
    public final boolean refreshManifestAfterInit;
    public final boolean refreshManifestOnPredictionRestriction;
    public final boolean respectDroppedQualityFlag;
    public final boolean shouldAlwaysDo503Retry;
    public final float ssAbrAlphaDecay;
    public final String ssAbrExperimentSetting;
    public final int ssAbrMinSamples;
    public final int ssAbrNumSamplesAvg;
    public final long stopRefreshingNoPlaybackAfterTimeMs;
    public final boolean updateConcatMsDuringPlayback;
    public final boolean useInterruptedIoException;

    public HeroDashSetting() {
        this(false, false, 0L, 0L, false, false, false, false, false, 0, 0, 0, false, false, 0, false, 0, false, false, false, false, false, 0, 0, 0, 0, false, 0, 0, 0, false, false, false, false, false, false, false, false, false, null, false, 0, 0, false, 0, false, 0, false, false, false, false, false, false, false, false, null, null, null, 0, 0, 0, false, false, null, 0.0f, 0, 0, false, false, 0, false, false, false, false, false, false, false, false, false, false, false, false, false, 0, false, false, 0L, 0L, false, false, false, -1, -1, 134217727, null);
    }

    public HeroDashSetting(boolean z, boolean z2, long j, long j2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, int i, int i2, int i3, boolean z8, boolean z9, int i4, boolean z10, int i5, boolean z11, boolean z12, boolean z13, boolean z14, boolean z15, int i6, int i7, int i8, int i9, boolean z16, int i10, int i11, int i12, boolean z17, boolean z18, boolean z19, boolean z20, boolean z21, boolean z22, boolean z23, boolean z24, boolean z25, String oneSemanticsOsParamValue, boolean z26, int i13, int i14, boolean z27, int i15, boolean z28, int i16, boolean z29, boolean z30, boolean z31, boolean z32, boolean z33, boolean z34, boolean z35, boolean z36, PredictiveDashSetting predictiveDashSetting, DynamicInfoSetting dynamicInfoSetting, BandwidthEstimationSetting bandwidthEstimationSetting, int i17, int i18, int i19, boolean z37, boolean z38, String ssAbrExperimentSetting, float f, int i20, int i21, boolean z39, boolean z40, int i22, boolean z41, boolean z42, boolean z43, boolean z44, boolean z45, boolean z46, boolean z47, boolean z48, boolean z49, boolean z50, boolean z51, boolean z52, boolean z53, int i23, boolean z54, boolean z55, long j3, long j4, boolean z56, boolean z57, boolean z58) {
        Intrinsics.checkNotNullParameter(oneSemanticsOsParamValue, "oneSemanticsOsParamValue");
        Intrinsics.checkNotNullParameter(predictiveDashSetting, "predictiveDashSetting");
        Intrinsics.checkNotNullParameter(dynamicInfoSetting, "dynamicInfoSetting");
        Intrinsics.checkNotNullParameter(bandwidthEstimationSetting, "bandwidthEstimationSetting");
        Intrinsics.checkNotNullParameter(ssAbrExperimentSetting, "ssAbrExperimentSetting");
        this.enablePreSeekToApi = z;
        this.continuouslyLoadFromPreSeekLocation = z2;
        this.minBufferForPreSeekUs = j;
        this.stopRefreshingNoPlaybackAfterTimeMs = j2;
        this.refreshManifestAfterInit = z3;
        this.enableUsingASRCaptions = z4;
        this.enableLiveTrace = z5;
        this.manifestErrorReporting = z6;
        this.manifestMisalignmentReporting = z7;
        this.liveDesiredLatencyMs = i;
        this.liveLatencyToleranceMs = i2;
        this.minLiveStartPositionMs = i3;
        this.enableStreamingCache = z8;
        this.handle304manifest = z9;
        this.minNumManifestForOutOfBoundsPDash = i4;
        this.includeLiveTraceHeader = z10;
        this.maxTimeMsSinceRefreshPDash = i5;
        this.enableCDNDebugHeaders = z11;
        this.newDownstreamFormatChange = z12;
        this.updateConcatMsDuringPlayback = z13;
        this.refreshManifestOnPredictionRestriction = z14;
        this.enableReduceRetryBeforePlay = z15;
        this.minRetryCountBeforePlay = i6;
        this.minBufferedDurationMsToCancel = i7;
        this.maxSegmentsToPredict = i8;
        this.predictionMaxSegmentDurationMs = i9;
        this.enableLoadErrorHandlingPolicy = z16;
        this.edgeLatencyOnDiscontinuityMs = i10;
        this.edgeLatencyAllLiveMs = i11;
        this.edgeLatencyAllLiveToleranceMs = i12;
        this.ignoreTemplatedMinLoadPosition = z17;
        this.preventJumpStaticManifest = z18;
        this.checkManifestRepresentationFormatMismatch = z19;
        this.enhanceParseException = z20;
        this.latencyControllerEnabled = z21;
        this.ignore404AfterStreamEnd = z22;
        this.allowPredictiveAlignment = z23;
        this.enableOneTimeLoadingJump = z24;
        this.enableLiveJumpRateLimiter = z25;
        this.oneSemanticsOsParamValue = oneSemanticsOsParamValue;
        this.forceOneSemanticsHandling = z26;
        this.forceOneSemanticsWaveHandling = i13;
        this.expBackoffBaseDelay = i14;
        this.getMinLoadPositionStartOfPlayback = z27;
        this.chunkSourceRetryMaximum = i15;
        this.latencyControllerBypassLimits = z28;
        this.liveMinRetryCounts = i16;
        this.enableRetryOnConnection = z29;
        this.enableLoaderRetryLoggingForManifest = z30;
        this.enableLoaderRetryLoggingForMedia = z31;
        this.enableContinueLoadingLoggingForManifest = z32;
        this.enableContinueLoadingLoggingForMedia = z33;
        this.disableLoadingRetryOnFatalError = z34;
        this.fixXmlParserError = z35;
        this.disableNetworkErrorCountInChunkSource = z36;
        this.predictiveDashSetting = predictiveDashSetting;
        this.dynamicInfoSetting = dynamicInfoSetting;
        this.bandwidthEstimationSetting = bandwidthEstimationSetting;
        this.maxTrackJumpsAllowed = i17;
        this.maxDistanceBetweenTracksMs = i18;
        this.maxPastOtherTrackDistanceMs = i19;
        this.enableVideoDebugEventLogging = z37;
        this.respectDroppedQualityFlag = z38;
        this.ssAbrExperimentSetting = ssAbrExperimentSetting;
        this.ssAbrAlphaDecay = f;
        this.ssAbrNumSamplesAvg = i20;
        this.ssAbrMinSamples = i21;
        this.enableJumpTrackFallingBehind = z39;
        this.enableOneSemanticsLoaderRetry = z40;
        this.numPredictedSegmentsToMap = i22;
        this.enableServerSideAbr = z41;
        this.enableMp4MultiTrafBoxesFix = z42;
        this.enableServerSideForwardBwe = z43;
        this.enableFixTrackIndexOOB = z44;
        this.accountForFutureSegments = z45;
        this.shouldAlwaysDo503Retry = z46;
        this.enableClockSync = z47;
        this.includePlaybackSessionIdHeader = z48;
        this.enableE2ECDNTracing = z49;
        this.enablePredictedUrlTracing = z50;
        this.enable500R1FallbackLogging = z51;
        this.enableIsTextAdaptationSetNotFoundLogging = z52;
        this.disableTextTrackOnMissingTextTrack = z53;
        this.maxAllowed503RetryCount = i23;
        this.dontAdvanceOnError = z54;
        this.passAdjustedPredictedNumToDataspec = z55;
        this.advanceSegmentOnNetworkErrors = j3;
        this.maxSegmentsToAdvance = j4;
        this.correctCandidateComparison = z56;
        this.enableEmsgPtsAlignment = z57;
        this.useInterruptedIoException = z58;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public /* synthetic */ HeroDashSetting(boolean z, boolean z2, long j, long j2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, int i, int i2, int i3, boolean z8, boolean z9, int i4, boolean z10, int i5, boolean z11, boolean z12, boolean z13, boolean z14, boolean z15, int i6, int i7, int i8, int i9, boolean z16, int i10, int i11, int i12, boolean z17, boolean z18, boolean z19, boolean z20, boolean z21, boolean z22, boolean z23, boolean z24, boolean z25, String str, boolean z26, int i13, int i14, boolean z27, int i15, boolean z28, int i16, boolean z29, boolean z30, boolean z31, boolean z32, boolean z33, boolean z34, boolean z35, boolean z36, PredictiveDashSetting predictiveDashSetting, DynamicInfoSetting dynamicInfoSetting, BandwidthEstimationSetting bandwidthEstimationSetting, int i17, int i18, int i19, boolean z37, boolean z38, String str2, float f, int i20, int i21, boolean z39, boolean z40, int i22, boolean z41, boolean z42, boolean z43, boolean z44, boolean z45, boolean z46, boolean z47, boolean z48, boolean z49, boolean z50, boolean z51, boolean z52, boolean z53, int i23, boolean z54, boolean z55, long j3, long j4, boolean z56, boolean z57, boolean z58, int i24, int i25, int i26, DefaultConstructorMarker defaultConstructorMarker) {
        PredictiveDashSetting DEFAULT = PredictiveDashSetting.DEFAULT;
        Intrinsics.checkNotNullExpressionValue(DEFAULT, "DEFAULT");
        DynamicInfoSetting dynamicInfoSetting2 = DynamicInfoSetting.getDefault();
        Intrinsics.checkNotNullExpressionValue(dynamicInfoSetting2, "getDefault()");
        BandwidthEstimationSetting bandwidthEstimationSetting2 = BandwidthEstimationSetting.getDefault();
        Intrinsics.checkNotNullExpressionValue(bandwidthEstimationSetting2, "getDefault()");
        this(false, false, Long.MAX_VALUE, 0L, false, false, false, false, false, -1, -1, -1, false, false, 0, false, -1, false, false, false, false, false, 1, 0, 0, 0, false, 0, 0, 0, false, false, false, false, false, false, false, false, false, "", false, 0, 0, false, 5, false, 3, false, false, false, false, false, false, false, false, DEFAULT, dynamicInfoSetting2, bandwidthEstimationSetting2, 0, -1, -1, false, false, "", 0.0f, 0, 0, false, false, 0, false, false, false, false, false, false, false, false, false, false, false, false, false, -1, false, false, 0L, 0L, false, false, false);
    }

    /* compiled from: HeroDashSetting.kt */
    public static final class Companion {
        public /* synthetic */ Companion(byte b) {
            this();
        }

        private Companion() {
        }
    }

    public static final HeroDashSetting getDefaultSetting() {
        return new HeroDashSetting(false, false, 0L, 0L, false, false, false, false, false, 0, 0, 0, false, false, 0, false, 0, false, false, false, false, false, 0, 0, 0, 0, false, 0, 0, 0, false, false, false, false, false, false, false, false, false, null, false, 0, 0, false, 0, false, 0, false, false, false, false, false, false, false, false, null, null, null, 0, 0, 0, false, false, null, 0.0f, 0, 0, false, false, 0, false, false, false, false, false, false, false, false, false, false, false, false, false, 0, false, false, 0L, 0L, false, false, false, -1, -1, 134217727, null);
    }
}
