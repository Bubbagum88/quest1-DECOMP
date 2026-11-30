package com.facebook.video.heroplayer.setting;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class IntentBasedBufferingConfig implements Serializable {
    public final int cellHighWaterMarkDeltaMs;
    public final float cellLowWaterMarkMultiplier;
    public final int cellMaxLowWaterMarkMs;
    public final int cellMinLowWaterMarkMs;
    public final float waterMarkHighMultiplier;
    public final float waterMarkLowMultiplier;
    public final int wifiHighWaterMarkDeltaMs;
    public final float wifiLowWaterMarkMultiplier;
    public final int wifiMaxLowWaterMarkMs;
    public final int wifiMinLowWaterMarkMs;

    public IntentBasedBufferingConfig(int i, int i2, float f, int i3, int i4, int i5, float f2, int i6, float f3, float f4) {
        this.wifiMinLowWaterMarkMs = i;
        this.wifiMaxLowWaterMarkMs = i2;
        this.wifiLowWaterMarkMultiplier = f;
        this.wifiHighWaterMarkDeltaMs = i3;
        this.cellMinLowWaterMarkMs = i4;
        this.cellMaxLowWaterMarkMs = i5;
        this.cellLowWaterMarkMultiplier = f2;
        this.cellHighWaterMarkDeltaMs = i6;
        this.waterMarkLowMultiplier = f3;
        this.waterMarkHighMultiplier = f4;
    }

    public final String toString() {
        return "WifiMinLowWaterMarkMs=" + this.wifiMinLowWaterMarkMs + ",WifiMaxLowWaterMarkMs=" + this.wifiMaxLowWaterMarkMs + ",WifiLowWaterMarkMultiplier=" + this.wifiLowWaterMarkMultiplier + ",WifiHighWaterMarkDeltaMs=" + this.wifiHighWaterMarkDeltaMs + ",CellMinLowWaterMarkMs=" + this.cellMinLowWaterMarkMs + ",CellMaxLowWaterMarkMs=" + this.cellMaxLowWaterMarkMs + ",CellLowWaterMarkMultiplier=" + this.cellLowWaterMarkMultiplier + ",CellHighWaterMarkDeltaMs=" + this.cellHighWaterMarkDeltaMs + ",WaterMarkLowMultipler=" + this.waterMarkLowMultiplier + ",WaterMarkHighMultipler=" + this.waterMarkHighMultiplier;
    }

    public static class Builder {
        public int mCellHighWaterMarkDeltaMs;
        public float mCellLowWaterMarkMultiplier;
        public int mCellMaxLowWaterMarkMs;
        public int mCellMinLowWaterMarkMs;
        private float mWaterMarkHighMultiplier;
        private float mWaterMarkLowMultiplier;
        public int mWifiHighWaterMarkDeltaMs;
        public float mWifiLowWaterMarkMultiplier;
        public int mWifiMaxLowWaterMarkMs;
        public int mWifiMinLowWaterMarkMs;

        public final IntentBasedBufferingConfig build() {
            return new IntentBasedBufferingConfig(this.mWifiMinLowWaterMarkMs, this.mWifiMaxLowWaterMarkMs, this.mWifiLowWaterMarkMultiplier, this.mWifiHighWaterMarkDeltaMs, this.mCellMinLowWaterMarkMs, this.mCellMaxLowWaterMarkMs, this.mCellLowWaterMarkMultiplier, this.mCellHighWaterMarkDeltaMs, this.mWaterMarkLowMultiplier, this.mWaterMarkHighMultiplier);
        }
    }
}
