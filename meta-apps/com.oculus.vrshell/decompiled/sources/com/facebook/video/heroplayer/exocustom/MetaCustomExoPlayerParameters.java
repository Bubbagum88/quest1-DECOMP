package com.facebook.video.heroplayer.exocustom;

/* compiled from: MetaCustomExoPlayerParameters.kt */
/* loaded from: classes.dex */
public final class MetaCustomExoPlayerParameters {
    public final boolean allowKeepLoadingOnSeek;
    public final boolean callbackFirstCaughtStreamError;
    public final boolean checkReadToEndBeforeUpdatingFinalState;
    public final boolean enableCancelOngoingRequestPause;
    public final int exoplayerThreadPriority;
    public final boolean fixPeriodTransitionWithNonZeroStartPosition;
    public final boolean highPriorityAfterPrepare;
    public final boolean improveLoopingStall;
    public final int microStallThresholdMs;
    public final boolean preventTextRendererDelay;
    public final boolean reportUnexpectedStopLoading;
    public final boolean shouldLowerPriorityOnPause;
    public final long timeoutIgnoreStreamErrorDurationMs;
    public final boolean useCustomExoThreadPriority;
    public final boolean useHttpPriorityIncrementalForStreaming;
    public final boolean useMultiPeriodBufferCalculation;
    public final boolean useThreadSafeStandaloneClock;

    public MetaCustomExoPlayerParameters() {
        this(false, false, false, false, false, false, 0L, false, 0, false, false, false, 0, false, false, false, false, 131071);
    }

    public MetaCustomExoPlayerParameters(boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, long j, boolean z7, int i, boolean z8, boolean z9, boolean z10, int i2, boolean z11, boolean z12, boolean z13, boolean z14) {
        this.shouldLowerPriorityOnPause = z;
        this.checkReadToEndBeforeUpdatingFinalState = z2;
        this.allowKeepLoadingOnSeek = z3;
        this.highPriorityAfterPrepare = z4;
        this.enableCancelOngoingRequestPause = z5;
        this.reportUnexpectedStopLoading = z6;
        this.timeoutIgnoreStreamErrorDurationMs = j;
        this.callbackFirstCaughtStreamError = z7;
        this.microStallThresholdMs = i;
        this.useMultiPeriodBufferCalculation = z8;
        this.useThreadSafeStandaloneClock = z9;
        this.useCustomExoThreadPriority = z10;
        this.exoplayerThreadPriority = i2;
        this.useHttpPriorityIncrementalForStreaming = z11;
        this.improveLoopingStall = z12;
        this.preventTextRendererDelay = z13;
        this.fixPeriodTransitionWithNonZeroStartPosition = z14;
    }

    private /* synthetic */ MetaCustomExoPlayerParameters(boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, long j, boolean z7, int i, boolean z8, boolean z9, boolean z10, int i2, boolean z11, boolean z12, boolean z13, boolean z14, int i3) {
        this(false, false, false, false, false, false, 0L, false, 0, false, false, false, 0, false, false, false, false);
    }
}
