package com.facebook.exoplayer.bandwidthestimator.impl;

import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.video.heroplayer.setting.AbrSetting;
import com.google.android.exoplayer2.util.Clock;
import java.util.Deque;
import java.util.Iterator;
import java.util.LinkedList;

/* loaded from: classes.dex */
public final class WeightedMeanBandwidthEstimator implements WeightedMeanBandwidthEstimatorBase {
    private final Clock mClock;
    private WeightedMeanBandwidthEstimatorXPlat mWeightedMeanBandwidthEstimatorXPlat = null;
    private Deque<BandwidthSample> mBandwidthSamples = new LinkedList();
    private Deque<TtfbSample> mTtfbSamples = new LinkedList();
    private VideoBandwidthEstimate mVideoBandwidthEstimate = new VideoBandwidthEstimate();
    private boolean mIsEstimateStale = false;

    public WeightedMeanBandwidthEstimator(Clock clock) {
        this.mClock = clock;
    }

    @Override // com.facebook.exoplayer.bandwidthestimator.impl.WeightedMeanBandwidthEstimatorBase
    public final synchronized void addSample(long j, long j2, long j3, long j4, long j5, boolean z, boolean z2) {
        if (j > 0 && j2 > j && j3 > 0) {
            if (this.mClock != null) {
                if (this.mWeightedMeanBandwidthEstimatorXPlat != null) {
                    if (z && z2) {
                        this.mWeightedMeanBandwidthEstimatorXPlat.addSample(j, j2, j3);
                    }
                    return;
                }
                if (z) {
                    this.mTtfbSamples.add(new TtfbSample(j, j3, this.mClock.elapsedRealtime(), j4, !this.mTtfbSamples.isEmpty() ? j - this.mTtfbSamples.getLast().ttfbMs : 0L));
                }
                if (z2) {
                    long j6 = (8000 * j3) / (j2 - j);
                    this.mBandwidthSamples.add(new BandwidthSample(j6, j3, this.mClock.elapsedRealtime(), j5, !this.mBandwidthSamples.isEmpty() ? j6 - this.mBandwidthSamples.getLast().bandwidthBps : 0L));
                }
                flushOldData();
                this.mIsEstimateStale = true;
            }
        }
    }

    @Override // com.facebook.exoplayer.bandwidthestimator.impl.WeightedMeanBandwidthEstimatorBase
    public final synchronized VideoBandwidthEstimate getBandwidthEstimate(AbrContextAwareConfiguration abrContextAwareConfiguration) {
        VideoBandwidthEstimate bandwidthEstimate_WeightedEMA;
        if (this.mWeightedMeanBandwidthEstimatorXPlat != null) {
            VideoBandwidthEstimate bandwidthEstimate = this.mWeightedMeanBandwidthEstimatorXPlat.getBandwidthEstimate(abrContextAwareConfiguration);
            bandwidthEstimate.abrConfig = abrContextAwareConfiguration;
            return bandwidthEstimate;
        }
        flushOldData();
        if (!this.mIsEstimateStale) {
            return this.mVideoBandwidthEstimate;
        }
        if (!this.mBandwidthSamples.isEmpty() && !this.mTtfbSamples.isEmpty()) {
            if (abrContextAwareConfiguration != null && abrContextAwareConfiguration.shouldUseLowPassEMAForBWEstimation()) {
                bandwidthEstimate_WeightedEMA = getBandwidthEstimate_LowPassEMA(abrContextAwareConfiguration);
            } else if (abrContextAwareConfiguration != null && abrContextAwareConfiguration.enableXPlatBweParity()) {
                bandwidthEstimate_WeightedEMA = getBandwidthEstimate_WeightedEMA_XPlat(abrContextAwareConfiguration);
            } else {
                bandwidthEstimate_WeightedEMA = getBandwidthEstimate_WeightedEMA(abrContextAwareConfiguration);
            }
            if (abrContextAwareConfiguration == null) {
                this.mIsEstimateStale = true;
            } else {
                this.mIsEstimateStale = false;
            }
            return bandwidthEstimate_WeightedEMA;
        }
        this.mVideoBandwidthEstimate = new VideoBandwidthEstimate();
        this.mIsEstimateStale = false;
        return this.mVideoBandwidthEstimate;
    }

    @Override // com.facebook.exoplayer.bandwidthestimator.impl.WeightedMeanBandwidthEstimatorBase
    public final void reset(AbrSetting abrSetting) {
        if (abrSetting.useXPlatBwe) {
            this.mWeightedMeanBandwidthEstimatorXPlat = new WeightedMeanBandwidthEstimatorXPlat();
            this.mWeightedMeanBandwidthEstimatorXPlat.setParams(abrSetting.xplatUseLowPassFilter, abrSetting.xplatLowPassFilterAlphaMultiplier, abrSetting.xplatWindowSizeSeconds, abrSetting.xplatWindowMinSamples, abrSetting.xplatSizeThreshBytes, abrSetting.xplatAlphaBitrate, abrSetting.xplatAlphaLatency, abrSetting.xplatMaxNumSmallSamplesIgnored);
        }
        this.mVideoBandwidthEstimate = new VideoBandwidthEstimate();
        this.mIsEstimateStale = false;
        this.mBandwidthSamples.clear();
        this.mTtfbSamples.clear();
    }

    private synchronized VideoBandwidthEstimate getBandwidthEstimate_WeightedEMA_XPlat(AbrContextAwareConfiguration abrContextAwareConfiguration) throws Throwable {
        double dMax;
        double dMax2;
        double d;
        double d2;
        try {
            if (this.mClock == null) {
                return new VideoBandwidthEstimate();
            }
            double[] dArr = new double[this.mTtfbSamples.size()];
            double[] dArr2 = new double[this.mBandwidthSamples.size()];
            boolean z = abrContextAwareConfiguration != null && abrContextAwareConfiguration.shouldUseLowPassWithWeightedEMAForBWEstimation();
            if (z) {
                Iterator<BandwidthSample> it = this.mBandwidthSamples.iterator();
                dMax = 1.0d;
                while (it.hasNext()) {
                    dMax = Math.max(Math.abs(it.next().bandwidthDeltaBps), dMax);
                }
            } else {
                dMax = 1.0d;
            }
            Iterator<BandwidthSample> it2 = this.mBandwidthSamples.iterator();
            double dLog = 0.0d;
            double d3 = 0.0d;
            int i = 0;
            while (it2.hasNext()) {
                BandwidthSample next = it2.next();
                double d4 = this.mBandwidthSamples.getLast().requestFinishTs - next.requestFinishTs;
                Double.isNaN(d4);
                double d5 = d4 / 1000.0d;
                if (!z || dMax <= 0.0d) {
                    d2 = 1.0d;
                } else {
                    double dAbs = Math.abs(next.bandwidthDeltaBps);
                    Double.isNaN(dAbs);
                    d2 = 1.0d / ((dAbs / (0.5d * dMax)) + 1.0d);
                }
                double dExp = Math.exp(d5 * (-0.1d)) * Math.sqrt(next.sizeBytes) * d2 * 1.0d;
                dLog += Math.log(next.bandwidthBps) * dExp;
                d3 += dExp;
                dArr2[i] = dExp;
                i++;
                it2 = it2;
                dMax = dMax;
            }
            if (z) {
                Iterator<TtfbSample> it3 = this.mTtfbSamples.iterator();
                dMax2 = 1.0d;
                while (it3.hasNext()) {
                    dMax2 = Math.max(Math.abs(it3.next().ttfbDeltaMs), dMax2);
                }
            } else {
                dMax2 = 1.0d;
            }
            Iterator<TtfbSample> it4 = this.mTtfbSamples.iterator();
            double d6 = 0.0d;
            double dLog2 = 0.0d;
            int i2 = 0;
            while (it4.hasNext()) {
                Iterator<TtfbSample> it5 = it4;
                TtfbSample next2 = it4.next();
                double[] dArr3 = dArr2;
                double d7 = dLog;
                double d8 = d3;
                double d9 = this.mTtfbSamples.getLast().requestFinishTs - next2.requestFinishTs;
                Double.isNaN(d9);
                double d10 = d9 / 1000.0d;
                if (!z || dMax2 <= 0.0d) {
                    d = 1.0d;
                } else {
                    double dAbs2 = Math.abs(next2.ttfbDeltaMs);
                    Double.isNaN(dAbs2);
                    d = 1.0d / ((dAbs2 / (dMax2 * 0.5d)) + 1.0d);
                }
                double dExp2 = Math.exp(d10 * (-0.25d)) * Math.sqrt(next2.sizeBytes) * d * 1.0d;
                dLog2 += Math.log(next2.ttfbMs) * dExp2;
                d6 += dExp2;
                dArr[i2] = dExp2;
                i2++;
                z = z;
                dArr2 = dArr3;
                it4 = it5;
                dLog = d7;
                d3 = d8;
                dMax2 = dMax2;
            }
            double[] dArr4 = dArr2;
            double d11 = d3;
            double dExp3 = d11 > 0.0d ? Math.exp(dLog / d11) : 0.0d;
            double dExp4 = d6 > 0.0d ? Math.exp(dLog2 / d6) : 0.0d;
            double dPow = 0.0d;
            int i3 = 0;
            for (BandwidthSample bandwidthSample : this.mBandwidthSamples) {
                double d12 = dArr4[i3];
                double d13 = bandwidthSample.bandwidthBps;
                Double.isNaN(d13);
                dPow += (d12 * Math.pow(d13 - dExp3, 2.0d)) / d11;
                i3++;
            }
            int i4 = 0;
            double dPow2 = 0.0d;
            for (TtfbSample ttfbSample : this.mTtfbSamples) {
                try {
                    double d14 = dArr[i4];
                    double d15 = ttfbSample.ttfbMs;
                    Double.isNaN(d15);
                    double[] dArr5 = dArr;
                    dPow2 += (d14 * Math.pow(d15 - dExp4, 2.0d)) / d6;
                    i4++;
                    dArr = dArr5;
                } catch (Throwable th) {
                    th = th;
                    throw th;
                }
            }
            try {
                this.mVideoBandwidthEstimate = new VideoBandwidthEstimate((long) dExp4, (long) d6, (long) Math.sqrt(dPow2), (long) dExp3, (long) d11, (long) Math.sqrt(dPow), (this.mBandwidthSamples.size() + this.mTtfbSamples.size()) / 2, abrContextAwareConfiguration);
                return this.mVideoBandwidthEstimate;
            } catch (Throwable th2) {
                th = th2;
                throw th;
            }
        } catch (Throwable th3) {
            th = th3;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0056  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0118  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate getBandwidthEstimate_WeightedEMA(com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration r36) {
        /*
            Method dump skipped, instructions count: 608
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.exoplayer.bandwidthestimator.impl.WeightedMeanBandwidthEstimator.getBandwidthEstimate_WeightedEMA(com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration):com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate");
    }

    private synchronized VideoBandwidthEstimate getBandwidthEstimate_LowPassEMA(AbrContextAwareConfiguration abrContextAwareConfiguration) {
        double maxAlphaLowPassEMABwUp;
        double maxAlphaLowPassEMATtfbUp;
        TtfbSample ttfbSample = null;
        BandwidthSample bandwidthSample = null;
        double dAbs = 0.0d;
        double d = 0.0d;
        for (BandwidthSample bandwidthSample2 : this.mBandwidthSamples) {
            if (bandwidthSample != null) {
                d = bandwidthSample2.bandwidthDeltaBps;
                dAbs += Math.abs(d);
            }
            bandwidthSample = bandwidthSample2;
        }
        if (this.mBandwidthSamples.size() > 1) {
            double dAbs2 = dAbs - Math.abs(d);
            double size = this.mBandwidthSamples.size() - 1;
            Double.isNaN(size);
            dAbs = dAbs2 / size;
        }
        if (d < 0.0d) {
            maxAlphaLowPassEMABwUp = abrContextAwareConfiguration.getMaxAlphaLowPassEMABwDown();
        } else {
            maxAlphaLowPassEMABwUp = abrContextAwareConfiguration.getMaxAlphaLowPassEMABwUp();
        }
        double maxAlphaLowPassEMABwDown = abrContextAwareConfiguration.shouldUseLowPassEMAAsymmetryForBWEstimation() ? abrContextAwareConfiguration.getMaxAlphaLowPassEMABwDown() / abrContextAwareConfiguration.getMaxAlphaLowPassEMABwUp() : 1.0d;
        if (dAbs > 0.0d) {
            maxAlphaLowPassEMABwUp *= 1.0d / ((d < 0.0d ? maxAlphaLowPassEMABwDown : 1.0d) + (Math.abs(d) / dAbs));
        }
        double dAbs3 = 0.0d;
        double d2 = 0.0d;
        for (TtfbSample ttfbSample2 : this.mTtfbSamples) {
            if (ttfbSample != null) {
                d2 = ttfbSample2.ttfbDeltaMs;
                dAbs3 += Math.abs(d2);
            }
            ttfbSample = ttfbSample2;
        }
        if (this.mTtfbSamples.size() > 1) {
            double dAbs4 = dAbs3 - Math.abs(d2);
            double size2 = this.mTtfbSamples.size() - 1;
            Double.isNaN(size2);
            dAbs3 = dAbs4 / size2;
        }
        if (d2 < 0.0d) {
            maxAlphaLowPassEMATtfbUp = abrContextAwareConfiguration.getMaxAlphaLowPassEMATtfbDown();
        } else {
            maxAlphaLowPassEMATtfbUp = abrContextAwareConfiguration.getMaxAlphaLowPassEMATtfbUp();
        }
        if (abrContextAwareConfiguration.shouldUseLowPassEMAAsymmetryForBWEstimation()) {
            maxAlphaLowPassEMABwDown = abrContextAwareConfiguration.getMaxAlphaLowPassEMATtfbUp() / abrContextAwareConfiguration.getMaxAlphaLowPassEMATtfbDown();
        }
        if (dAbs3 > 0.0d) {
            if (d2 < 0.0d) {
                maxAlphaLowPassEMABwDown = 1.0d;
            }
            maxAlphaLowPassEMATtfbUp *= 1.0d / (maxAlphaLowPassEMABwDown + (Math.abs(d2) / dAbs3));
        }
        BandwidthSample bandwidthSamplePeekLast = this.mBandwidthSamples.peekLast();
        double d3 = 1.0d - maxAlphaLowPassEMABwUp;
        double d4 = bandwidthSamplePeekLast.originalBandwidthEstimateBps;
        Double.isNaN(d4);
        double d5 = d3 * d4;
        double d6 = bandwidthSamplePeekLast.bandwidthBps;
        Double.isNaN(d6);
        long j = (long) (d5 + (d6 * maxAlphaLowPassEMABwUp));
        TtfbSample ttfbSamplePeekLast = this.mTtfbSamples.peekLast();
        double d7 = 1.0d - maxAlphaLowPassEMATtfbUp;
        double d8 = ttfbSamplePeekLast.originalTtfbEstimateMs;
        Double.isNaN(d8);
        double d9 = d7 * d8;
        double d10 = ttfbSamplePeekLast.ttfbMs;
        Double.isNaN(d10);
        long j2 = (long) (d9 + (d10 * maxAlphaLowPassEMATtfbUp));
        Iterator<BandwidthSample> it = this.mBandwidthSamples.iterator();
        double d11 = 0.0d;
        double dPow = 0.0d;
        while (it.hasNext()) {
            dPow = Math.pow((it.next().bandwidthBps - j) / 1000, 2.0d);
            d11 += dPow;
            j = j;
        }
        long j3 = j;
        if (this.mBandwidthSamples.size() > 1) {
            double d12 = d11 - dPow;
            double size3 = this.mBandwidthSamples.size() - 1;
            Double.isNaN(size3);
            d11 = d12 / size3;
        }
        if (abrContextAwareConfiguration.getMaxAlphaLowPassEMABwVol() > 0.001d) {
            maxAlphaLowPassEMABwUp = abrContextAwareConfiguration.getMaxAlphaLowPassEMABwVol();
        }
        long jSqrt = ((long) (((1.0d - maxAlphaLowPassEMABwUp) * Math.sqrt(d11)) + (maxAlphaLowPassEMABwUp * Math.sqrt(dPow)))) * 1000;
        Iterator<TtfbSample> it2 = this.mTtfbSamples.iterator();
        double dPow2 = 0.0d;
        double d13 = 0.0d;
        while (it2.hasNext()) {
            dPow2 = Math.pow(it2.next().ttfbMs - j2, 2.0d);
            d13 += dPow2;
        }
        if (this.mTtfbSamples.size() > 1) {
            double d14 = d13 - dPow2;
            double size4 = this.mTtfbSamples.size() - 1;
            Double.isNaN(size4);
            d13 = d14 / size4;
        }
        if (abrContextAwareConfiguration.getMaxAlphaLowPassEMATtfbVol() > 0.001d) {
            maxAlphaLowPassEMATtfbUp = abrContextAwareConfiguration.getMaxAlphaLowPassEMATtfbVol();
        }
        this.mVideoBandwidthEstimate = new VideoBandwidthEstimate(j2, 1000L, (long) (((1.0d - maxAlphaLowPassEMATtfbUp) * Math.sqrt(d13)) + (maxAlphaLowPassEMATtfbUp * Math.sqrt(dPow2))), j3, 1000L, jSqrt, (this.mBandwidthSamples.size() + this.mTtfbSamples.size()) / 2, abrContextAwareConfiguration);
        return this.mVideoBandwidthEstimate;
    }

    private void flushOldData() {
        Clock clock = this.mClock;
        if (clock == null) {
            return;
        }
        long jElapsedRealtime = clock.elapsedRealtime();
        while (this.mBandwidthSamples.size() > 10 && jElapsedRealtime - this.mBandwidthSamples.getFirst().requestFinishTs > 20000) {
            this.mBandwidthSamples.removeFirst();
            this.mIsEstimateStale = true;
        }
        while (this.mTtfbSamples.size() > 10 && jElapsedRealtime - this.mTtfbSamples.getFirst().requestFinishTs > 20000) {
            this.mTtfbSamples.removeFirst();
            this.mIsEstimateStale = true;
        }
    }

    static abstract class Sample {
        public final long requestFinishTs;
        public final long sizeBytes;
        public final long sizeWeight;

        public Sample(long j, long j2) {
            this.sizeBytes = j;
            this.requestFinishTs = j2;
            this.sizeWeight = (long) Math.sqrt(j);
        }
    }

    static class TtfbSample extends Sample {
        public final long originalTtfbEstimateMs;
        public final long ttfbDeltaMs;
        public final long ttfbMs;

        public TtfbSample(long j, long j2, long j3, long j4, long j5) {
            super(j2, j3);
            this.ttfbMs = j;
            this.originalTtfbEstimateMs = j4;
            this.ttfbDeltaMs = j5;
        }
    }

    static class BandwidthSample extends Sample {
        public final long bandwidthBps;
        public final long bandwidthDeltaBps;
        public final long originalBandwidthEstimateBps;

        public BandwidthSample(long j, long j2, long j3, long j4, long j5) {
            super(j2, j3);
            this.bandwidthBps = j;
            this.originalBandwidthEstimateBps = j4;
            this.bandwidthDeltaBps = j5;
        }
    }
}
