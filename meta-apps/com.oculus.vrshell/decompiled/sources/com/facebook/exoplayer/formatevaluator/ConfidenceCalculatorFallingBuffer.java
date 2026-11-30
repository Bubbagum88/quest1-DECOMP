package com.facebook.exoplayer.formatevaluator;

import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ConfidenceCalculatorFallingBuffer implements ConfidenceCalculator {
    private int mBufferedDurationMsUpperBound;
    private double mLambda;
    private int mMaxConfPercentage;
    private int mMinConfPercentage;

    public ConfidenceCalculatorFallingBuffer(AbrContextAwareConfiguration abrContextAwareConfiguration, int i, double d) {
        this.mMaxConfPercentage = abrContextAwareConfiguration.getLowBufferBandwidthConfPct();
        this.mMinConfPercentage = abrContextAwareConfiguration.getHighBufferBandwidthConfPct();
        this.mBufferedDurationMsUpperBound = i;
        this.mLambda = d;
    }

    @Override // com.facebook.exoplayer.formatevaluator.ConfidenceCalculator
    public final int getBWConfidencePercentage(int i) {
        if (i <= 0) {
            return this.mMaxConfPercentage;
        }
        int i2 = this.mBufferedDurationMsUpperBound;
        if (i >= i2) {
            return this.mMinConfPercentage;
        }
        double d = i;
        double d2 = i2;
        Double.isNaN(d);
        Double.isNaN(d2);
        double dExp = 1.0d - Math.exp((this.mLambda * (-1.0d)) * (1.0d - (d / d2)));
        int i3 = this.mMinConfPercentage;
        double d3 = this.mMaxConfPercentage - i3;
        Double.isNaN(d3);
        return i3 + ((int) (d3 * dExp));
    }
}
