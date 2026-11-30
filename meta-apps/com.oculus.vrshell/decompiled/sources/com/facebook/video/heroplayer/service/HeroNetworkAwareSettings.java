package com.facebook.video.heroplayer.service;

import android.os.SystemClock;
import android.util.Pair;
import com.facebook.exoplayer.bandwidthestimator.impl.SharedTransferAccumulator;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.AdaptiveParameterConfig;
import com.facebook.video.heroplayer.common.HeroConnectionQuality;
import com.facebook.video.heroplayer.common.HeroNetworkType;
import com.facebook.video.heroplayer.exocustom.NetworkAwareSettings;
import com.facebook.video.heroplayer.setting.HeroAdaptiveParameter;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.facebook.video.heroplayer.tigon.common.TigonVideoServiceHelper;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroNetworkAwareSettings implements NetworkAwareSettings {
    private static final int[] DEFAULT_VALUES;
    private final HeroAdaptiveParameter[] adaptiveParameters;
    private boolean hasAdaptiveParameters;
    private long lastUpdated;
    private final List<Pair<HeroConnectionQuality, Integer>> latencyBounds;
    private HeroConnectionQuality mCurrentLatencyQuality;
    private final long minDelayToRefreshTigonBitrateMs;
    private final List<Pair<HeroConnectionQuality, Integer>> qualityBounds;
    private final TigonVideoServiceHelper tigonVideoServiceHelper;
    private final boolean useAccumulatorForBw;
    private final boolean useBwBpsForConnectionQuality;
    private final boolean useLatencyForSegmentConcat;

    static {
        int[] iArr = new int[16];
        DEFAULT_VALUES = iArr;
        iArr[0] = 8000;
        int[] iArr2 = DEFAULT_VALUES;
        iArr2[1] = 0;
        iArr2[2] = 500;
        iArr2[3] = 2000;
        iArr2[4] = 500;
        iArr2[5] = 2000;
        iArr2[6] = 500;
        iArr2[7] = 2000;
        iArr2[8] = 8000;
        iArr2[9] = 500;
        iArr2[10] = 30000;
        iArr2[11] = 30000;
    }

    public HeroNetworkAwareSettings(HeroPlayerSetting heroPlayerSetting, TigonVideoServiceHelper tigonVideoServiceHelper) {
        this.adaptiveParameters = new HeroAdaptiveParameter[16];
        int i = 0;
        this.hasAdaptiveParameters = false;
        this.mCurrentLatencyQuality = HeroConnectionQuality.UNKNOWN;
        this.useLatencyForSegmentConcat = heroPlayerSetting.useLatencyForSegmentConcat;
        this.useAccumulatorForBw = heroPlayerSetting.useAccumulatorForBw;
        this.useBwBpsForConnectionQuality = heroPlayerSetting.useBwBpsForConnectionQuality;
        this.latencyBounds = Collections.unmodifiableList(Arrays.asList(new Pair(HeroConnectionQuality.DEGRADED, Integer.valueOf(heroPlayerSetting.latencyBoundMsConfig.degradedValue)), new Pair(HeroConnectionQuality.POOR, Integer.valueOf(heroPlayerSetting.latencyBoundMsConfig.poorValue)), new Pair(HeroConnectionQuality.MODERATE, Integer.valueOf(heroPlayerSetting.latencyBoundMsConfig.moderateValue)), new Pair(HeroConnectionQuality.GOOD, Integer.valueOf(heroPlayerSetting.latencyBoundMsConfig.goodValue))));
        this.qualityBounds = Collections.unmodifiableList(Arrays.asList(new Pair(HeroConnectionQuality.DEGRADED, Integer.valueOf(heroPlayerSetting.qualityMapperBoundMsConfig.degradedValue)), new Pair(HeroConnectionQuality.POOR, Integer.valueOf(heroPlayerSetting.qualityMapperBoundMsConfig.poorValue)), new Pair(HeroConnectionQuality.MODERATE, Integer.valueOf(heroPlayerSetting.qualityMapperBoundMsConfig.moderateValue)), new Pair(HeroConnectionQuality.GOOD, Integer.valueOf(heroPlayerSetting.qualityMapperBoundMsConfig.goodValue))));
        this.adaptiveParameters[0] = createAdaptiveParameter(heroPlayerSetting.fetchHttpReadTimeoutMsConfig);
        this.adaptiveParameters[1] = createAdaptiveParameter(heroPlayerSetting.concatenatedMsPerLoadConfig);
        this.adaptiveParameters[2] = createAdaptiveParameter(heroPlayerSetting.minBufferMsConfig);
        this.adaptiveParameters[3] = createAdaptiveParameter(heroPlayerSetting.minRebufferMsConfig);
        this.adaptiveParameters[4] = createAdaptiveParameter(heroPlayerSetting.liveMinBufferMsConfig);
        this.adaptiveParameters[5] = createAdaptiveParameter(heroPlayerSetting.liveMinRebufferMsConfig);
        this.adaptiveParameters[12] = createAdaptiveParameter(heroPlayerSetting.liveAPIMinBufferMsConfig);
        this.adaptiveParameters[13] = createAdaptiveParameter(heroPlayerSetting.liveAPIMinRebufferMsConfig);
        this.adaptiveParameters[14] = createAdaptiveParameter(heroPlayerSetting.livePremiumMinBufferMsConfig);
        this.adaptiveParameters[15] = createAdaptiveParameter(heroPlayerSetting.livePremiumMinRebufferMsConfig);
        this.adaptiveParameters[6] = createAdaptiveParameter(heroPlayerSetting.fbstoriesMinBufferMsConfig);
        this.adaptiveParameters[7] = createAdaptiveParameter(heroPlayerSetting.fbstoriesMinRebufferMsConfig);
        this.adaptiveParameters[8] = createAdaptiveParameter(heroPlayerSetting.fetchCacheSourceHttpConnectTimeoutMsConfig);
        this.adaptiveParameters[9] = createAdaptiveParameter(heroPlayerSetting.minMicroRebufferMsConfig);
        this.adaptiveParameters[10] = createAdaptiveParameter(heroPlayerSetting.wifiMaxWatermarkMsConfig);
        this.adaptiveParameters[11] = createAdaptiveParameter(heroPlayerSetting.cellMaxWatermarkMsConfig);
        while (true) {
            if (i >= 16) {
                break;
            }
            if (this.adaptiveParameters[i] != null) {
                this.hasAdaptiveParameters = true;
                break;
            }
            i++;
        }
        this.tigonVideoServiceHelper = tigonVideoServiceHelper;
        this.minDelayToRefreshTigonBitrateMs = heroPlayerSetting.minDelayToRefreshTigonBitrateMs;
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getFetchHttpReadTimeoutMs() {
        return getAdaptiveParameterValue(0);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getConcatenatedMsPerLoad() {
        HeroConnectionQuality heroConnectionQuality;
        if (!this.useLatencyForSegmentConcat) {
            return getAdaptiveParameterValue(1);
        }
        if (this.tigonVideoServiceHelper != null && this.adaptiveParameters[1] != null) {
            long j = this.useAccumulatorForBw ? SharedTransferAccumulator.getInstance().getVideoBandwidthEstimate(null).ttfbMs : -1L;
            long j2 = j >= 0 ? j : -1L;
            List<Pair<HeroConnectionQuality, Integer>> list = this.latencyBounds;
            if (j2 < 0) {
                heroConnectionQuality = HeroConnectionQuality.UNKNOWN;
            } else {
                Iterator<Pair<HeroConnectionQuality, Integer>> it = list.iterator();
                while (true) {
                    if (!it.hasNext()) {
                        heroConnectionQuality = HeroConnectionQuality.EXCELLENT;
                        break;
                    }
                    Pair<HeroConnectionQuality, Integer> next = it.next();
                    if (j2 > ((Integer) next.second).intValue()) {
                        heroConnectionQuality = (HeroConnectionQuality) next.first;
                        break;
                    }
                }
            }
            if (heroConnectionQuality != this.mCurrentLatencyQuality) {
                this.mCurrentLatencyQuality = heroConnectionQuality;
                this.adaptiveParameters[1].updateParameter$b941760(heroConnectionQuality, HeroNetworkType.CELL_UNKNOWN$22ede9c0);
            }
        }
        return this.adaptiveParameters[1].currentValue;
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getMinBufferMs() {
        return getAdaptiveParameterValue(2);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getMinRebufferMs() {
        return getAdaptiveParameterValue(3);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getMinMicroRebufferMs() {
        return getAdaptiveParameterValue(9);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getLiveMinBufferMs() {
        return getAdaptiveParameterValue(4);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getLiveMinRebufferMs() {
        return getAdaptiveParameterValue(5);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getLiveApiTierMinBufferMs() {
        return getAdaptiveParameterValue(12);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getLiveApiTierMinRebufferMs() {
        return getAdaptiveParameterValue(13);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getLivePremiumTierMinBufferMs() {
        return getAdaptiveParameterValue(14);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getLivePremiumTierMinRebufferMs() {
        return getAdaptiveParameterValue(15);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getFbstoriesMinBufferMs() {
        return getAdaptiveParameterValue(6);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getFbstoriesMinRebufferMs() {
        return getAdaptiveParameterValue(7);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getWifiMaxWaterMarkMs() {
        return getAdaptiveParameterValue(10);
    }

    @Override // com.facebook.video.heroplayer.exocustom.NetworkAwareSettings
    public final int getCellMaxWaterMarkMs() {
        return getAdaptiveParameterValue(11);
    }

    private static HeroAdaptiveParameter createAdaptiveParameter(AdaptiveParameterConfig adaptiveParameterConfig) {
        if (adaptiveParameterConfig != null) {
            return new HeroAdaptiveParameter(adaptiveParameterConfig);
        }
        return null;
    }

    private int getAdaptiveParameterValue(int i) {
        if (this.adaptiveParameters[i] == null) {
            return DEFAULT_VALUES[i];
        }
        updateIfNeeded();
        return this.adaptiveParameters[i].currentValue;
    }

    private HeroConnectionQuality getConnectionQuality() {
        long bitrateEstimate;
        if (!this.useAccumulatorForBw) {
            bitrateEstimate = -1;
        } else if (this.useBwBpsForConnectionQuality) {
            bitrateEstimate = SharedTransferAccumulator.getInstance().getVideoBandwidthEstimate(null).bandwidthBps;
        } else {
            bitrateEstimate = SharedTransferAccumulator.getInstance().getBitrateEstimate();
        }
        long j = bitrateEstimate >= 0 ? bitrateEstimate : -1L;
        List<Pair<HeroConnectionQuality, Integer>> list = this.qualityBounds;
        if (j < 0) {
            return HeroConnectionQuality.UNKNOWN;
        }
        for (Pair<HeroConnectionQuality, Integer> pair : list) {
            if (j < ((Integer) pair.second).intValue()) {
                return (HeroConnectionQuality) pair.first;
            }
        }
        return HeroConnectionQuality.EXCELLENT;
    }

    private void updateIfNeeded() {
        if (!this.hasAdaptiveParameters || this.tigonVideoServiceHelper == null) {
            return;
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (jElapsedRealtime - this.lastUpdated > this.minDelayToRefreshTigonBitrateMs) {
            HeroConnectionQuality connectionQuality = getConnectionQuality();
            int i = HeroNetworkType.CELL_UNKNOWN$22ede9c0;
            for (int i2 = 0; i2 < 16; i2++) {
                if (!this.useLatencyForSegmentConcat || i2 != 1) {
                    HeroAdaptiveParameter[] heroAdaptiveParameterArr = this.adaptiveParameters;
                    if (heroAdaptiveParameterArr[i2] != null) {
                        heroAdaptiveParameterArr[i2].updateParameter$b941760(connectionQuality, i);
                    }
                }
            }
            this.lastUpdated = jElapsedRealtime;
        }
    }

    HeroNetworkAwareSettings() {
        this(HeroPlayerSetting.DEFAULT_SETTING, null);
    }
}
