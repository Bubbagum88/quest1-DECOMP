package com.facebook.exoplayer.formatevaluator.configuration;

import X.AnonymousClass000;
import X.AnonymousClass034;
import X.AnonymousClass035;
import X.C03800Ge;
import X.C03830Gh;
import X.C07T;
import X.C0AW;
import X.C0GB;
import X.C0GP;
import X.C0HJ;
import X.C0HM;
import X.C0HN;
import X.C0IJ;
import X.C0IK;
import X.C12060fs;
import X.C2eF;
import X.EnumC003701m;
import X.InterfaceC017307r;
import X.InterfaceC017407s;
import android.net.ConnectivityManager;

/* loaded from: classes.dex */
public final class AbrContextAwareConfiguration {
    public static final C0HJ Companion = new C0HJ();
    public static final long RRR_DIGITS_LOWER_BOUND = 2;
    public final C0GB abrSetting;
    public final InterfaceC017407s audioRoutingInterface;
    public final C07T connectivityManagerHolder;
    public final boolean enableForegroundPrefetchQualityExperimentation;
    public final boolean isBackgroundPrefetch;
    public final boolean isIGStory;
    public final boolean isLive;
    public final boolean isPrefetch;
    public final boolean isSponsored;
    public final boolean isStory;
    public final boolean isThumbnail;
    public final C0IJ networkPropertiesMonitor;
    public final C0AW playbackPreferences;
    public final InterfaceC017307r tasosSignalsInterface;

    public AbrContextAwareConfiguration(C0GB c0gb, C07T c07t, InterfaceC017307r interfaceC017307r, InterfaceC017407s interfaceC017407s, C0AW c0aw, boolean z, boolean z2, C0IJ c0ij) {
        C12060fs.A0P(c0gb, 0);
        C12060fs.A0P(interfaceC017307r, 2);
        C12060fs.A0P(interfaceC017407s, 3);
        C12060fs.A0P(c0aw, 4);
        this.abrSetting = c0gb;
        this.connectivityManagerHolder = c07t;
        this.tasosSignalsInterface = interfaceC017307r;
        this.audioRoutingInterface = interfaceC017407s;
        this.playbackPreferences = c0aw;
        this.isLive = z;
        this.networkPropertiesMonitor = c0ij;
        String str = c0aw.A04;
        String str2 = c0aw.A05;
        this.isStory = "fb_stories".equalsIgnoreCase(str) || (c0gb.treatShortFormAsStories && ("fb_shorts_viewer".equalsIgnoreCase(str2) || "fb_shorts_native_in_feed_unit".equalsIgnoreCase(str2)));
        this.isIGStory = "reel_feed_timeline".equalsIgnoreCase(str);
        this.isThumbnail = c0aw.A0B;
        this.isSponsored = c0aw.A0A;
        this.isBackgroundPrefetch = c0aw.A08;
        this.enableForegroundPrefetchQualityExperimentation = c0aw.A07;
        this.isPrefetch = z2;
    }

    private final C03830Gh getDynamicSignalBasedStallRiskFactors() {
        return new C03830Gh(isFwaOrTetheredConnection() ? (float) this.abrSetting.stallRiskFactorForFwaOrTetheredConnection : 0.0f, isFwaOrTetheredConnection());
    }

    private final C03800Ge getSignalBasedStallRiskFactors(C0GP c0gp) {
        C0GB c0gb = this.abrSetting;
        float staticSignalBasedStallRiskFactor = (!c0gb.enableManifestBasedABRTuning || c0gp == null) ? (float) c0gb.systemicRiskFactor : getStaticSignalBasedStallRiskFactor(c0gp);
        C03830Gh dynamicSignalBasedStallRiskFactors = this.abrSetting.enableDynamicClientSignalBasedABRTuning ? getDynamicSignalBasedStallRiskFactors() : new C03830Gh(0.0f, false);
        return new C03800Ge(dynamicSignalBasedStallRiskFactors, Math.min(0.0f + dynamicSignalBasedStallRiskFactors.A00 + staticSignalBasedStallRiskFactor, (float) this.abrSetting.signalBasedStallRiskFactorUpperBound), staticSignalBasedStallRiskFactor);
    }

    public final boolean enableAndroidAPIBitrate() {
        return this.abrSetting.enableAndroidAPIBitrate;
    }

    public final boolean enableConfRiskBwCache() {
        return this.abrSetting.enableConfRiskBwCache;
    }

    public final boolean enableMosOverride() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.enableMosOverrideLive : c0gb.enableMosOverride;
    }

    public final boolean enableQoERationalGamblerAbr(boolean z) {
        if (this.isLive) {
            return false;
        }
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.enableQoERationalGamblerABRForAudio : c0gb.enableQoERationalGamblerABR;
    }

    public final boolean enableSmartCacheOverride(boolean z) {
        if (!this.isLive && z && this.isStory) {
            return this.abrSetting.enableSmartCacheOverride;
        }
        return false;
    }

    public final boolean enableSmartCacheOverrideForPrefetch() {
        if (this.isLive || !this.isStory) {
            return false;
        }
        return this.abrSetting.enableSmartCachePrefetchOverride;
    }

    public final boolean enableWifiBasedRewardSidnee() {
        return this.abrSetting.enableWifiBasedSidneeRewardTuning && isOnWifi();
    }

    public final boolean enableXPlatBweParity() {
        return this.abrSetting.enableXPlatBweParity;
    }

    public final long getAbrDurationForIntentional() {
        if (this.isLive) {
            return this.abrSetting.liveAbrDurationForIntentional;
        }
        return 0L;
    }

    public final AbrStallRiskConfig getAbrStallRiskConfig(boolean z, C0GP c0gp, EnumC003701m enumC003701m) {
        C12060fs.A0P(enumC003701m, 2);
        return new AbrStallRiskConfig(getAbrStallRiskFactors(z, c0gp, enumC003701m).A00, false, isOnWifi(), isFwaOrTetheredConnection());
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0023  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C03800Ge getAbrStallRiskFactors(boolean r5, X.C0GP r6, X.EnumC003701m r7) {
        /*
            r4 = this;
            r0 = 2
            X.C12060fs.A0P(r7, r0)
            boolean r0 = r4.isLive
            if (r0 != 0) goto L23
            if (r5 == 0) goto L29
            X.0GB r0 = r4.abrSetting
            boolean r0 = r0.enableAudioManifestBasedABRTuning
            if (r0 == 0) goto L23
            if (r6 == 0) goto L23
            float r3 = r4.getStaticSignalBasedAudioStallRiskFactor(r6)
        L16:
            r2 = 0
            r0 = 0
            X.0Gh r1 = new X.0Gh
            r1.<init>(r0, r2)
            X.0Ge r0 = new X.0Ge
            r0.<init>(r1, r3, r3)
            return r0
        L23:
            double r0 = r4.getSystemicRiskFactor(r5, r7)
            float r3 = (float) r0
            goto L16
        L29:
            X.0Ge r0 = r4.getSignalBasedStallRiskFactors(r6)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration.getAbrStallRiskFactors(boolean, X.0GP, X.01m):X.0Ge");
    }

    public final int getAndroidBandwidthFallbackNumberOfSamples() {
        return this.abrSetting.androidBandwidthFallbackNumberOfSamples;
    }

    public final long getAocDefaultLimitIntentionalKbps() {
        if (this.isLive) {
            return this.abrSetting.liveAocDefaultLimitIntentionalKbps;
        }
        return 0L;
    }

    public final long getAocDefaultLimitUnintentionalKbps() {
        if (this.isLive) {
            return this.abrSetting.liveAocDefaultLimitUnintentionalKbps;
        }
        return 0L;
    }

    public final String getAudioAbrForceLane() {
        String str = this.abrSetting.audioAbrForceLane;
        C12060fs.A0K(str);
        return str;
    }

    public final float getBWWeightLimitForBWEDampening() {
        return this.abrSetting.bwWeightLimitForBWEDampening;
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0028, code lost:
    
        if (r1 > 1) goto L11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0048, code lost:
    
        if (r1 > 1) goto L11;
     */
    /* JADX WARN: Removed duplicated region for block: B:13:0x001e  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x005e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Long getBaseRiskRewardPrecisionDigits(boolean r7, X.C0GP r8) {
        /*
            r6 = this;
            r5 = 0
            r3 = 1
            X.0GB r0 = r6.abrSetting
            if (r7 == 0) goto L2b
            boolean r0 = r0.enableAudioManifestBasedABRTuning
            if (r0 == 0) goto L5e
            if (r8 == 0) goto L5e
            boolean r0 = r6.isOnWifi()
            if (r0 == 0) goto L1e
            long r1 = r8.A06
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 <= 0) goto L1e
        L19:
            java.lang.Long r5 = java.lang.Long.valueOf(r1)
        L1d:
            return r5
        L1e:
            boolean r0 = r6.isOnWifi()
            if (r0 != 0) goto L5e
            long r1 = r8.A05
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 <= 0) goto L5e
            goto L19
        L2b:
            boolean r0 = r0.enableManifestBasedABRTuning
            if (r0 == 0) goto L4b
            if (r8 == 0) goto L4b
            boolean r0 = r6.isOnWifi()
            if (r0 == 0) goto L3e
            long r1 = r8.A08
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 <= 0) goto L3e
            goto L19
        L3e:
            boolean r0 = r6.isOnWifi()
            if (r0 != 0) goto L4b
            long r1 = r8.A07
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 <= 0) goto L4b
            goto L19
        L4b:
            boolean r0 = r6.isOnWifi()
            if (r0 == 0) goto L5e
            X.0GB r1 = r6.abrSetting
            boolean r0 = r1.enableWifiBasedSidneeRewardTuning
            if (r0 == 0) goto L5e
        L57:
            X.0HN r0 = r1.rationalGamblerConfig
            if (r0 == 0) goto L1d
            r1 = 2
            goto L19
        L5e:
            X.0GB r1 = r6.abrSetting
            goto L57
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration.getBaseRiskRewardPrecisionDigits(boolean, X.0GP):java.lang.Long");
    }

    public final boolean getBypassWidthLimitsSponsoredVerticalVideos() {
        if (this.isLive) {
            return false;
        }
        return this.abrSetting.bypassWidthLimitsSponsoredVerticalVideos;
    }

    public final boolean getBypassWidthLimitsStories() {
        if (this.isLive) {
            return false;
        }
        return this.abrSetting.bypassWidthLimitsStories;
    }

    public final boolean getBypassWidthLimitsStoriesPrefetch() {
        if (this.isLive) {
            return false;
        }
        return this.abrSetting.bypassWidthLimitsStoriesPrefetch;
    }

    public final int getCdnDebugHeadersMaxNextSegments() {
        C0GB c0gb = this.abrSetting;
        if (!c0gb.enableCdnDebugHeadersDecisionDetails || !c0gb.enableCdnDebugHeadersSsbwe) {
            return 0;
        }
        C2eF c2eF = c0gb.timeDomainRiskV2Config;
        if (c2eF == null) {
            c2eF = C2eF.A00;
        }
        if (c2eF.diagnostics.shouldIncludeDecisionDetailsInCdnHeader) {
            return c0gb.cdnDebugHeadersMaxNextSegments;
        }
        return 0;
    }

    public final boolean getCheckNetworkProperties() {
        return this.abrSetting.checkNetworkProperties;
    }

    public final boolean getClampPhysicalDisplaySizeToRenderSurface() {
        return this.abrSetting.clampPhysicalDisplaySizeToRenderSurface;
    }

    public final ConnectivityManager getConnectivityManager() {
        C07T c07t = this.connectivityManagerHolder;
        if (c07t != null) {
            return c07t.A00();
        }
        return null;
    }

    public final String getDataConnectionQuality() {
        return "UNKNOWN";
    }

    public final int getDefaultBwRiskConfPct() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveDefaultBwRiskConfPct : c0gb.defaultBwRiskConfPct;
    }

    public final long getDefaultInitialBitrateWhenNoEstimate() {
        return this.abrSetting.defaultInitialBitrateWhenNoEstimate;
    }

    public final float getDropRenderFrameRatioForPreventAbrUp() {
        return this.abrSetting.dropRenderFrameRatioForPreventAbrUp;
    }

    public final float getDynamicSignalBasedStallRiskFactor() {
        return 0.0f + getDynamicSignalBasedStallRiskFactors().A00;
    }

    public final boolean getEnableLandscapeDisplayFix() {
        return this.abrSetting.enableLandscapeDisplayFix;
    }

    public final boolean getEnableOverallAudioMOSRewardSidnee() {
        return this.abrSetting.enableOverallAudioMOSBasedRewardSidnee;
    }

    public final boolean getEnableOverallMOSRewardSidnee() {
        return this.abrSetting.enableOverallMOSBasedRewardSidnee;
    }

    public final boolean getEnablePhysicalDisplaySize() {
        return this.abrSetting.enablePhysicalDisplaySize;
    }

    public final boolean getEnableSegmentBitrate() {
        if (this.isLive) {
            return false;
        }
        return this.abrSetting.enableSegmentBitrate;
    }

    public final boolean getEnableUseLastPreCacheAudioFormat() {
        return this.abrSetting.enableUseLastPreCacheAudioFormat;
    }

    public final boolean getForceUpdateFormatListIfFormatSizeChanged() {
        return this.abrSetting.forceUpdateFormatListIfFormatSizeChanged;
    }

    public final boolean getHashUrlForUnique() {
        return this.abrSetting.hashUrlForUnique;
    }

    public final int getHighBwRiskConfPct(EnumC003701m enumC003701m) {
        int i;
        C12060fs.A0P(enumC003701m, 0);
        if (this.isLive) {
            EnumC003701m enumC003701m2 = EnumC003701m.A05;
            C0GB c0gb = this.abrSetting;
            return enumC003701m == enumC003701m2 ? c0gb.liveHighBwRiskConfPctUltraLowLatency : c0gb.liveHighBwRiskConfPct;
        }
        if (this.isBackgroundPrefetch && (i = this.abrSetting.backgroundPrefetchHighBwRiskConfPct) > 0) {
            return i;
        }
        if (this.isSponsored) {
            C0GB c0gb2 = this.abrSetting;
            int i2 = c0gb2.adHighBwRiskConfPct;
            if (i2 > 0) {
                return i2;
            }
            int i3 = this.isPrefetch ? c0gb2.adHighBwRiskConfPctPrefetch : c0gb2.adHighBwRiskConfPctOnScreen;
            if (i3 > 0) {
                return i3;
            }
        }
        return this.abrSetting.highBwRiskConfPct;
    }

    public final double getHighOrBetterMosThreshold() {
        return this.abrSetting.highOrBetterMosThreshold;
    }

    public final boolean getHonorDefaultBandwidthForSR() {
        return this.abrSetting.honorDefaultBandwidthSR;
    }

    public final boolean getHonorDefaultBandwidthWhenNoEstimate() {
        return this.abrSetting.honorDefaultBandwidthWhenNoEstimate;
    }

    public final int getInitSegmentBandwidthExclusionLimitBytes() {
        return this.abrSetting.initSegmentBandwidthExclusionLimitBytes;
    }

    public final boolean getIsPrefetch() {
        return this.isPrefetch;
    }

    public final int getLatencyAdjustedLowestQualityIndex(int i, EnumC003701m enumC003701m) {
        int i2;
        C12060fs.A0P(enumC003701m, 1);
        return (enumC003701m != EnumC003701m.A05 || (i2 = this.abrSetting.ultraLowLatencyAdjustedLowestQualityIndex) < 0) ? i - 1 : Math.min(i2, i - 1);
    }

    public final int getLatencyBasedAbrTargetBufferSizeMs() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveAbrLatencyBasedAbrTargetBufferSizeMs : c0gb.latencyBasedTargetBufferSizeMs;
    }

    public final double getLiveLowBufferSystemicRiskFactor(boolean z, long j, boolean z2) {
        if (!this.isLive || z) {
            return 0.0d;
        }
        if (z2 && !this.abrSetting.liveLowBufferRiskFactorOnPrefetch) {
            return 0.0d;
        }
        C0GB c0gb = this.abrSetting;
        if (j < c0gb.liveLowBufferThresholdMs) {
            return c0gb.liveLowBufferSystemicRiskFactor;
        }
        return 0.0d;
    }

    public final int getLowestQualityMaxCachedLongEdgePct() {
        return this.abrSetting.lowestQualityMaxCachedLongEdgePct;
    }

    public final double getMaxAlphaLowPassEMABwDown() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveMaxAlphaLowPassEMABwDown : c0gb.maxAlphaLowPassEMABwDown;
    }

    public final double getMaxAlphaLowPassEMABwUp() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveMaxAlphaLowPassEMABwUp : c0gb.maxAlphaLowPassEMABwUp;
    }

    public final double getMaxAlphaLowPassEMABwVol() {
        if (this.isLive) {
            return 0.0d;
        }
        return this.abrSetting.maxAlphaLowPassEMABwVol;
    }

    public final double getMaxAlphaLowPassEMATtfbDown() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveMaxAlphaLowPassEMATtfbDown : c0gb.maxAlphaLowPassEMATtfbDown;
    }

    public final double getMaxAlphaLowPassEMATtfbUp() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveMaxAlphaLowPassEMATtfbUp : c0gb.maxAlphaLowPassEMATtfbUp;
    }

    public final double getMaxAlphaLowPassEMATtfbVol() {
        if (this.isLive) {
            return 0.0d;
        }
        return this.abrSetting.maxAlphaLowPassEMATtfbVol;
    }

    public final float getMaxBandwidthMultiplier() {
        if (this.isLive) {
            return this.abrSetting.liveMaxBandwidthMultiplier;
        }
        if (this.isStory) {
            return 2.0f;
        }
        return this.abrSetting.maxBandwidthMultiplier;
    }

    public final int getMaxInitialBitrate() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveInitialBitrate : c0gb.maxInitialBitrate;
    }

    public final int getMaxNumberSmallBwSamplesIgnored() {
        return this.abrSetting.maxNumberSmallBwSamplesIgnored;
    }

    public final long getMaxRationalGamblerABREvaluationDurationMs() {
        return this.abrSetting.maxRationalGamblerABREvaluationDurationMs;
    }

    public final double getMaxRationalGamblerMultiplier() {
        return this.abrSetting.maxRationalGamblerMultiplier;
    }

    public final float getMaxTTFBMultiplier() {
        if (this.isLive) {
            return this.abrSetting.liveMaxTTFBMultiplier;
        }
        if (this.isStory) {
            return 3.0f;
        }
        return this.abrSetting.maxTTFBMultiplier;
    }

    public final int getMaxWidthCell() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveMaxWidthCell : c0gb.maxWidthCell;
    }

    public final int getMaxWidthInlinePlayer() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveMaxWidthInlinePlayer : c0gb.maxWidthInlinePlayer;
    }

    public final int getMaxWidthSphericalVideo() {
        return this.abrSetting.maxWidthSphericalVideo;
    }

    public final int getMaxWidthToPrefetch() {
        C0GB c0gb = this.abrSetting;
        if (c0gb.bypassPrefetchWidthLimits) {
            return Integer.MAX_VALUE;
        }
        if (this.playbackPreferences.A09) {
            return c0gb.maxWidthSphericalVideo;
        }
        boolean z = this.isLive;
        boolean zIsOnWifi = isOnWifi();
        if (z) {
            C0GB c0gb2 = this.abrSetting;
            return zIsOnWifi ? c0gb2.liveMaxWidthToPrefetchWifi : c0gb2.liveMaxWidthToPrefetchCell;
        }
        C0GB c0gb3 = this.abrSetting;
        return zIsOnWifi ? c0gb3.maxWidthToPrefetchAbr : c0gb3.maxWidthToPrefetchAbrCell;
    }

    public final float getMinBandwidthMultiplier() {
        if (this.isLive) {
            return this.abrSetting.liveMinBandwidthMultiplier;
        }
        return 0.3f;
    }

    public final long getMinBufferDurationMsRationalGambler() {
        return this.abrSetting.minBufferDurationMsRationalGambler;
    }

    public final int getMinBufferedDurationMsForMosAwareCache() {
        return 0;
    }

    public final int getMinFramesDropForPreventAbrUp() {
        return this.abrSetting.minFramesDropForPreventAbrUp;
    }

    public final int getMinFramesRenderedForPreventAbrUp() {
        return this.abrSetting.minFramesRenderedForPreventAbrUp;
    }

    public final int getMinMosConstraintLimit() {
        return this.abrSetting.minMosConstraintLimit;
    }

    public final int getMinMosForCachedQuality() {
        if (this.isLive) {
            return 0;
        }
        boolean z = this.isStory;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.storiesMinMosForCachedQuality : c0gb.minMosForCachedQuality;
    }

    public final double getMinOverallMosForABR() {
        return this.abrSetting.minOverallMosForABR;
    }

    public final float getMinPartiallyCachedSpan() {
        return this.abrSetting.minPartiallyCachedSpan;
    }

    public final double getMinRationalGamblerMultiplier() {
        return this.abrSetting.minRationalGamblerMultiplier;
    }

    public final float getMinTTFBMultiplier() {
        if (this.isLive) {
            return this.abrSetting.liveMinTTFBMultiplier;
        }
        boolean z = this.isStory;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.storiesMinTTFBMultiplier : c0gb.minTTFBMultiplier;
    }

    public final int getMinWatchableMos() {
        return this.abrSetting.minWatchableMos;
    }

    public final float getMinWidthMultiplierFrameDrop() {
        return this.abrSetting.minWidthMultiplierFrameDrop;
    }

    public final int getModBwRiskConfPct() {
        return this.abrSetting.modBwRiskConfPct;
    }

    public final double getModOverallMosForABR() {
        return this.abrSetting.modOverallMosForABR;
    }

    public final int getModWatchableMos() {
        if (this.isLive) {
            return 0;
        }
        return this.abrSetting.modWatchableMos;
    }

    public final int getMosDiffPctForCachedQuality() {
        if (this.isLive || this.isStory) {
            return 0;
        }
        return this.abrSetting.mosDiffPctForCachedQuality;
    }

    public final long getPersonalizedAggressiveStallDuration() {
        return this.abrSetting.personalizedAggressiveStallDuration;
    }

    public final int getPersonalizedBWRiskConfPctNormal() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.livePersonalizedBWRiskConfPctNormal : c0gb.personalizedBWRiskConfPctNormal;
    }

    public final long getPersonalizedConservativeStallDuration() {
        return this.abrSetting.personalizedConservativeStallDuration;
    }

    public final double getPersonalizedRiskMultiplierAggressive() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.livePersonalizedRiskMultiplierAggressive : c0gb.personalizedRiskMultiplierAggressive;
    }

    public final double getPersonalizedRiskMultiplierConservative() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.livePersonalizedRiskMultiplierConservative : c0gb.personalizedRiskMultiplierConservative;
    }

    public final double getPersonalizedRiskMultiplierVeryAggressive() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.livePersonalizedRiskMultiplierVeryAggressive : c0gb.personalizedRiskMultiplierVeryAggressive;
    }

    public final double getPersonalizedRiskMultiplierVeryConservative() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.livePersonalizedRiskMultiplierVeryConservative : c0gb.personalizedRiskMultiplierVeryConservative;
    }

    public final long getPersonalizedVeryAggressiveStallDuration() {
        return this.abrSetting.personalizedVeryAggressiveStallDuration;
    }

    public final double getPersonalizedVirtualBufferPercent() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.livePersonalizedVirtualBufferPercent : c0gb.personalizedVirtualBufferPercent;
    }

    public final C0AW getPlaybackPreferences() {
        return this.playbackPreferences;
    }

    public final C0HN getRationalGamblerConfig() {
        C0GB c0gb = this.abrSetting;
        return (c0gb.enableAdsTuningSidnee && this.isSponsored) ? c0gb.adsRationalGamblerConfig : c0gb.rationalGamblerConfig;
    }

    public final double getRiskAdjFactor(boolean z, EnumC003701m enumC003701m) {
        C12060fs.A0P(enumC003701m, 1);
        boolean z2 = this.isLive;
        if (z) {
            C0GB c0gb = this.abrSetting;
            return z2 ? c0gb.liveAudioRiskAdjFactor : c0gb.audioRiskAdjFactor;
        }
        if (!z2 || enumC003701m == EnumC003701m.A02) {
            return 0.0d;
        }
        EnumC003701m enumC003701m2 = EnumC003701m.A05;
        C0GB c0gb2 = this.abrSetting;
        return enumC003701m == enumC003701m2 ? c0gb2.liveUserUltraLowLatencyRiskAdjFactor : c0gb2.liveRiskAdjFactor;
    }

    public final Long getRiskRewardRatioPrecisionDigits(boolean z, C0GP c0gp) {
        Long baseRiskRewardPrecisionDigits = getBaseRiskRewardPrecisionDigits(z, c0gp);
        return baseRiskRewardPrecisionDigits != null ? Long.valueOf(Math.max(baseRiskRewardPrecisionDigits.longValue(), 2L)) : baseRiskRewardPrecisionDigits;
    }

    public final float getRiskRewardRatioUpperBound() {
        if (this.isLive) {
            return this.abrSetting.liveRiskRewardRatioUpperBound;
        }
        if (this.isStory) {
            float f = this.abrSetting.riskRewardRatioUpperBoundSfv;
            if (f > 0.0d) {
                return f;
            }
        }
        return this.abrSetting.riskRewardRatioUpperBound;
    }

    public final float getScreenWidthMultiplierLandscapeVideo() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveScreenWidthMultiplierLandscapeVideo : c0gb.screenWidthMultiplierLandscapeVideo;
    }

    public final float getScreenWidthMultiplierPortraitVideo() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveScreenWidthMultiplierPortraitVideo : c0gb.screenWidthMultiplierPortraitVideo;
    }

    public final boolean getShouldCountFirstChunkOnly() {
        return this.abrSetting.shouldCountFirstChunkOnly;
    }

    public final boolean getShouldEnableAudioIbrCache() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveEnableAudioIbrCache : c0gb.enableAudioIbrCache;
    }

    public final boolean getShouldTreatShortFormAsStories() {
        return this.abrSetting.treatShortFormAsStories;
    }

    public final double getSmartCacheOverrideThreshold() {
        return this.abrSetting.smartCacheOverrideThreshold;
    }

    public final double getSmartCacheOverrideThresholdForPrefetch() {
        return this.abrSetting.smartCacheOverridePrefetchThreshold;
    }

    public final int getSsAbrSampleMaxValidTimeAcrossVideosMs() {
        return 30000;
    }

    public final int getSsAbrSampleMaxValidTimeMs() {
        return 10000;
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x0014  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final float getStaticSignalBasedAudioStallRiskFactor(X.C0GP r7) {
        /*
            r6 = this;
            r0 = 0
            X.C12060fs.A0P(r7, r0)
            boolean r0 = r6.isOnWifi()
            r4 = 4607182418800017408(0x3ff0000000000000, double:1.0)
            if (r0 == 0) goto L14
            float r3 = r7.A02
            double r1 = (double) r3
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            if (r0 < 0) goto L14
        L13:
            return r3
        L14:
            float r3 = r7.A01
            double r1 = (double) r3
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            if (r0 >= 0) goto L13
            X.0GB r0 = r6.abrSetting
            double r1 = r0.systemicRiskAudioFactor
            float r0 = (float) r1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration.getStaticSignalBasedAudioStallRiskFactor(X.0GP):float");
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x0014  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final float getStaticSignalBasedStallRiskFactor(X.C0GP r7) {
        /*
            r6 = this;
            r0 = 0
            X.C12060fs.A0P(r7, r0)
            boolean r0 = r6.isOnWifi()
            r4 = 4607182418800017408(0x3ff0000000000000, double:1.0)
            if (r0 == 0) goto L14
            float r3 = r7.A04
            double r1 = (double) r3
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            if (r0 < 0) goto L14
        L13:
            return r3
        L14:
            float r3 = r7.A03
            double r1 = (double) r3
            int r0 = (r1 > r4 ? 1 : (r1 == r4 ? 0 : -1))
            if (r0 >= 0) goto L13
            X.0GB r0 = r6.abrSetting
            double r1 = r0.systemicRiskFactor
            float r0 = (float) r1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration.getStaticSignalBasedStallRiskFactor(X.0GP):float");
    }

    public final long getSupplementalRiskRewardPrecisionDigits(boolean z) {
        return 0L;
    }

    public final int getSystemicRiskAvgSegmentDurationMs() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveSystemicRiskAvgSegmentDurationMs : c0gb.systemicRiskAvgSegmentDurationMs;
    }

    public final double getSystemicRiskBitrateBoostFactor(boolean z) {
        if (!z) {
            return 1.0d;
        }
        boolean z2 = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z2 ? c0gb.liveSystemicRiskAudioBitrateBoostFactor : c0gb.systemicRiskAudioBitrateBoostFactor;
    }

    public final boolean getSystemicRiskEnableDynamicOtherBitrate(boolean z) {
        if (!z) {
            return false;
        }
        if (this.isLive) {
            return true;
        }
        return this.abrSetting.systemicRiskAudioEnableDynOtherBitrate;
    }

    public final double getSystemicRiskFactor(boolean z, EnumC003701m enumC003701m) {
        C12060fs.A0P(enumC003701m, 1);
        boolean z2 = this.isLive;
        if (z) {
            C0GB c0gb = this.abrSetting;
            return z2 ? c0gb.liveSystemicRiskAudioFactor : c0gb.systemicRiskAudioFactor;
        }
        if (!z2) {
            return this.abrSetting.systemicRiskFactor;
        }
        if (enumC003701m == EnumC003701m.A02) {
            return this.abrSetting.liveUserLowLatencySystemicRiskFactor;
        }
        EnumC003701m enumC003701m2 = EnumC003701m.A05;
        C0GB c0gb2 = this.abrSetting;
        return enumC003701m == enumC003701m2 ? c0gb2.liveUserUltraLowLatencySystemicRiskFactor : c0gb2.liveSystemicRiskFactor;
    }

    public final double getSystemicRiskLowMosFactor(boolean z) {
        boolean z2 = this.isLive;
        if (z) {
            C0GB c0gb = this.abrSetting;
            return z2 ? c0gb.liveSystemicRiskAudioLowMosFactor : c0gb.systemicRiskAudioLowMosFactor;
        }
        if (z2) {
            return this.abrSetting.liveSystemicRiskLowMosFactor;
        }
        if (isOnWifi() && this.isBackgroundPrefetch) {
            double d = this.abrSetting.systemicRiskLowMosFactorForBgPrefetch;
            if (d > 0.0d) {
                return d;
            }
        }
        return this.abrSetting.systemicRiskLowMosFactor;
    }

    public final int getSystemicRiskMaxLookaheadDurationMs() {
        if (this.isLive) {
            return this.abrSetting.liveSystemicRiskMaxLookaheadDurationMs;
        }
        return 0;
    }

    public final double getSystemicRiskModMosFactor() {
        return this.abrSetting.systemicRiskModMosFactor;
    }

    public final int getSystemicRiskOtherBitrate(boolean z) {
        if (!z) {
            return 0;
        }
        boolean z2 = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z2 ? c0gb.liveSystemicRiskAudioOtherBitrate : c0gb.systemicRiskAudioOtherBitrate;
    }

    public final float getTTFBWeightLimitForBWEDampening() {
        return this.abrSetting.ttfbWeightLimitForBWEDampening;
    }

    public final boolean getTreatCurrentNullAsLowBuffer() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveTreatCurrentNullAsLowBuffer : c0gb.treatCurrentNullAsLowBuffer;
    }

    public final boolean getUseDefaultFormatForScreenWidthConstraints() {
        return this.abrSetting.useDefaultFormatAsBackupForScreenWidthConstraints;
    }

    public final boolean getUsePlaybackCsvqm() {
        return this.abrSetting.usePlaybackCsvqm;
    }

    public final boolean getUsePlaybackMosForLowMosABR() {
        return this.abrSetting.usePlaybackMosForLowMosABR;
    }

    public final C0HM getViewportAwareAbrConfig() {
        return null;
    }

    public final double getVirtualBufferPercent(EnumC003701m enumC003701m) {
        C12060fs.A0P(enumC003701m, 0);
        if (enumC003701m == EnumC003701m.A02) {
            return this.abrSetting.liveLSBVirtualBufferPercent;
        }
        if (enumC003701m == EnumC003701m.A05) {
            return this.abrSetting.liveULSBVirtualBufferPercent;
        }
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveVirtualBufferPercent : c0gb.virtualBufferPercent;
    }

    public final boolean isCdnDebugHeadersAudioMosEnabled() {
        return this.abrSetting.enableCdnDebugHeadersAudioMos;
    }

    public final boolean isCdnDebugHeadersDecisionDetailsEnabled() {
        return this.abrSetting.enableCdnDebugHeadersDecisionDetails;
    }

    public final boolean isCdnDebugHeadersExtendedEnabled() {
        return this.abrSetting.enableCdnDebugHeadersExtended;
    }

    public final boolean isCdnDebugHeadersPrefetchEnabled() {
        return this.abrSetting.enableCdnDebugHeadersPrefetch;
    }

    public final boolean isCdnDebugHeadersSsbweEnabled() {
        return this.abrSetting.enableCdnDebugHeadersSsbwe;
    }

    public final boolean isEgressPenaltyActiveOnCellular(boolean z) {
        return false;
    }

    public final boolean isEgressPenaltyActiveOnCurrentNetwork(boolean z) {
        isOnWifi();
        return false;
    }

    public final boolean isEgressPenaltyActiveOnWifi(boolean z) {
        return false;
    }

    public final boolean isFwaOrTetheredConnection() {
        C0IJ c0ij;
        C0IK c0ik;
        if (this.abrSetting.checkNetworkProperties && isOnWifi() && (c0ij = this.networkPropertiesMonitor) != null && (c0ik = c0ij.A04) != null) {
            Boolean bool = true;
            if (bool.equals(c0ik.A03) && !bool.equals(this.networkPropertiesMonitor.A04.A07)) {
                return true;
            }
        }
        return false;
    }

    public final boolean isLive() {
        return this.isLive;
    }

    public final boolean isOnBuiltInSpeaker() {
        return false;
    }

    public final boolean isOnWifi() {
        C07T c07t = this.connectivityManagerHolder;
        if (c07t != null) {
            return c07t.A02();
        }
        return false;
    }

    public final boolean isPlaybackCacheSelectionEnabled() {
        AnonymousClass034 anonymousClass034 = this.abrSetting.A00;
        return anonymousClass034 != null && AnonymousClass000.A1W(anonymousClass034.A00.ABD());
    }

    public final boolean isSystemicRiskIBR(boolean z, C0GP c0gp) {
        if (z) {
            boolean z2 = this.isLive;
            C0GB c0gb = this.abrSetting;
            if (!z2 ? !c0gb.systemicRiskAudioEnableABR || c0gp == null || !c0gp.A0D : !c0gb.liveSystemicRiskAudioEnableABR) {
                return true;
            }
        }
        return false;
    }

    public final boolean overrideCacheWhenHighMos() {
        return this.isStory && this.abrSetting.overrideCacheWhenHighMos;
    }

    public final boolean overrideCacheWhenHighMosForPrefetch() {
        return this.isStory && this.abrSetting.overrideCacheWhenHighMosForPrefetch;
    }

    public final boolean shouldAlwaysPlayCachedData() {
        if (this.isLive) {
            return this.abrSetting.alwaysPlayLiveCachedData;
        }
        return false;
    }

    public final boolean shouldAvoidOnABR(boolean z) {
        if (this.isLive) {
            return false;
        }
        if (!z) {
            isOnWifi();
        }
        return this.abrSetting.shouldEnableAvoidOnABR;
    }

    public final boolean shouldAvoidOnCellular(boolean z) {
        return this.isLive ? this.abrSetting.liveShouldAvoidOnCellular : this.abrSetting.enableAvoidOnCellular;
    }

    public final boolean shouldDeprecateLiveInitialABR() {
        return this.abrSetting.shouldDeprecateLiveInitialABR;
    }

    public final boolean shouldLogInbandTelemetryBweDebugString() {
        return this.abrSetting.shouldLogInbandTelemetryBweDebugString;
    }

    public final boolean shouldLowestSelectorIgnoreCurrent() {
        return this.isThumbnail;
    }

    public final boolean shouldUseLogarithmicRisk() {
        return this.abrSetting.useLogarithmicRisk;
    }

    public final boolean shouldUseLowPassEMAAsymmetryForBWEstimation() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveShouldUseLowPassEMAAsymmetryForBWEstimation : c0gb.shouldUseLowPassEMAAsymmetryForBWEstimation;
    }

    public final boolean shouldUseLowPassEMAForBWEstimation() {
        if (this.isLive) {
            return false;
        }
        return this.abrSetting.shouldUseLowPassEMAForBWEstimation;
    }

    public final boolean shouldUseLowPassWithWeightedEMAForBWEstimation() {
        boolean z = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z ? c0gb.liveShouldUseLowPassWithWeightedEMAForBWEstimation : c0gb.shouldUseLowPassWithWeightedEMAForBWEstimation;
    }

    public final boolean shouldUseMosAwareCachedSelection() {
        if (this.isLive) {
            return false;
        }
        return this.abrSetting.useMosAwareCachedSelection;
    }

    public final boolean shouldUseRiskRewardRatio(boolean z) {
        if (z) {
            return false;
        }
        boolean z2 = this.isLive;
        C0GB c0gb = this.abrSetting;
        return z2 ? c0gb.liveUseRiskRewardRatio : c0gb.useRiskRewardRatio;
    }

    public final String tryToGetRewardCurveFromManifest(C0GP c0gp) {
        if (this.abrSetting.enableManifestBasedABRQualityRewardCurveTuning && c0gp != null) {
            String str = c0gp.A0B;
            if (!"".equals(str)) {
                return !isOnWifi() ? c0gp.A0A : str;
            }
        }
        return null;
    }

    public final boolean updateFormatsWithIntentionChange() {
        if (this.isLive) {
            return this.abrSetting.liveUpdateFormatsWithIntentionChange;
        }
        return false;
    }

    public final boolean useMaxBitrateForABRIfLower() {
        if (this.isLive) {
            return this.abrSetting.liveUseMaxBitrateForABRIfLower;
        }
        return false;
    }

    public final boolean useMaxBitrateForAOCIfLower() {
        if (this.isLive) {
            return this.abrSetting.liveUseMaxBitrateForAOCIfLower;
        }
        return false;
    }

    public final boolean useOverallMosForABR() {
        if (this.isLive) {
            return false;
        }
        return this.abrSetting.useOverallMosForABR;
    }

    public final boolean usePersonalizedRiskMultipliers() {
        return false;
    }

    public final boolean usePersonalizedVirtualBuffer() {
        if (this.isLive) {
            return this.abrSetting.liveUsePersonalizedVirtualBuffer;
        }
        return false;
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public AbrContextAwareConfiguration(C0GB c0gb, C07T c07t, InterfaceC017307r interfaceC017307r, InterfaceC017407s interfaceC017407s, C0AW c0aw, boolean z, boolean z2) {
        this(c0gb, c07t, interfaceC017307r, interfaceC017407s, c0aw, z, z2, null);
        C12060fs.A0U(c0gb, interfaceC017307r);
        C12060fs.A0S(interfaceC017407s, 3, c0aw);
    }

    public /* synthetic */ AbrContextAwareConfiguration(C0GB c0gb, C07T c07t, InterfaceC017307r interfaceC017307r, InterfaceC017407s interfaceC017407s, C0AW c0aw, boolean z, boolean z2, C0IJ c0ij, int i, AnonymousClass035 anonymousClass035) {
        this(c0gb, c07t, interfaceC017307r, interfaceC017407s, c0aw, z, z2, (i & 128) != 0 ? null : c0ij);
    }
}
