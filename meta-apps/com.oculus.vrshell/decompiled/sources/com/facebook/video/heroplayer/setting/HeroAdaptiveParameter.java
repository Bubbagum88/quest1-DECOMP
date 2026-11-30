package com.facebook.video.heroplayer.setting;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.AdaptiveParameterConfig;
import com.facebook.video.heroplayer.common.HeroConnectionQuality;
import com.facebook.video.heroplayer.common.HeroNetworkType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HeroAdaptiveParameter {
    private final AdaptiveParameterConfig config;
    public int currentValue;

    public HeroAdaptiveParameter(AdaptiveParameterConfig adaptiveParameterConfig) {
        this.config = adaptiveParameterConfig;
        this.currentValue = adaptiveParameterConfig.defaultValue;
    }

    public final boolean updateParameter$b941760(HeroConnectionQuality heroConnectionQuality, int i) {
        int i2 = this.currentValue;
        if (this.config.useNetworkQuality && this.config.useNetworkType) {
            if ((!this.config.useNetworkQualityWifiOnly || i == HeroNetworkType.WIFI$22ede9c0) && heroConnectionQuality != HeroConnectionQuality.UNKNOWN) {
                updateParameter(heroConnectionQuality);
            } else {
                updateParameter$3ff90c47(i);
            }
        } else {
            updateParameter(heroConnectionQuality);
            updateParameter$3ff90c47(i);
        }
        return this.currentValue != i2;
    }

    private boolean updateParameter(HeroConnectionQuality heroConnectionQuality) {
        if (heroConnectionQuality != null && this.config.useNetworkQuality) {
            int i = this.currentValue;
            int i2 = AnonymousClass1.$SwitchMap$com$facebook$video$heroplayer$common$HeroConnectionQuality[heroConnectionQuality.ordinal()];
            if (i2 == 1) {
                this.currentValue = this.config.excellentValue;
            } else if (i2 == 2) {
                this.currentValue = this.config.goodValue;
            } else if (i2 == 3) {
                this.currentValue = this.config.moderateValue;
            } else if (i2 == 4) {
                this.currentValue = this.config.poorValue;
            } else if (i2 == 5) {
                this.currentValue = this.config.degradedValue;
            } else {
                this.currentValue = this.config.defaultValue;
            }
            if (this.currentValue != i) {
                return true;
            }
        }
        return false;
    }

    private boolean updateParameter$3ff90c47(int i) {
        if (i != 0 && this.config.useNetworkType) {
            int i2 = this.currentValue;
            int i3 = AnonymousClass1.$SwitchMap$com$facebook$video$heroplayer$common$HeroNetworkType[i - 1];
            if (i3 == 1) {
                this.currentValue = this.config.wifiValue;
            } else if (i3 == 2) {
                this.currentValue = this.config.cell4GValue;
            } else if (i3 == 3) {
                this.currentValue = this.config.cell3GValue;
            } else if (i3 == 4) {
                this.currentValue = this.config.cell2GValue;
            } else {
                this.currentValue = this.config.defaultValue;
            }
            if (this.currentValue != i2) {
                return true;
            }
        }
        return false;
    }

    /* renamed from: com.facebook.video.heroplayer.setting.HeroAdaptiveParameter$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$common$HeroConnectionQuality;
        static final /* synthetic */ int[] $SwitchMap$com$facebook$video$heroplayer$common$HeroNetworkType = new int[HeroNetworkType.values$611eedc6().length];

        static {
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$HeroNetworkType[HeroNetworkType.WIFI$22ede9c0 - 1] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$HeroNetworkType[HeroNetworkType.CELL_4G$22ede9c0 - 1] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$HeroNetworkType[HeroNetworkType.CELL_3G$22ede9c0 - 1] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$HeroNetworkType[HeroNetworkType.CELL_2G$22ede9c0 - 1] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            $SwitchMap$com$facebook$video$heroplayer$common$HeroConnectionQuality = new int[HeroConnectionQuality.values().length];
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$HeroConnectionQuality[HeroConnectionQuality.EXCELLENT.ordinal()] = 1;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$HeroConnectionQuality[HeroConnectionQuality.GOOD.ordinal()] = 2;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$HeroConnectionQuality[HeroConnectionQuality.MODERATE.ordinal()] = 3;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$HeroConnectionQuality[HeroConnectionQuality.POOR.ordinal()] = 4;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$facebook$video$heroplayer$common$HeroConnectionQuality[HeroConnectionQuality.DEGRADED.ordinal()] = 5;
            } catch (NoSuchFieldError unused9) {
            }
        }
    }
}
