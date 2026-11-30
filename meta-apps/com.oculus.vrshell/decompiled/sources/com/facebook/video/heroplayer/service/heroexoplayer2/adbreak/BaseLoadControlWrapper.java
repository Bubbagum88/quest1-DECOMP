package com.facebook.video.heroplayer.service.heroexoplayer2.adbreak;

import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.LoadControl;
import com.google.android.exoplayer2.Renderer;
import com.google.android.exoplayer2.source.TrackGroupArray;
import com.google.android.exoplayer2.trackselection.TrackSelectionArray;
import com.google.android.exoplayer2.upstream.Allocator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseLoadControlWrapper implements LoadControl {
    private final LoadControl mInternal;

    public BaseLoadControlWrapper(LoadControl loadControl) {
        this.mInternal = loadControl;
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void onPrepared() {
        this.mInternal.onPrepared();
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void onTracksSelected(Renderer[] rendererArr, TrackGroupArray trackGroupArray, TrackSelectionArray trackSelectionArray) {
        this.mInternal.onTracksSelected(rendererArr, trackGroupArray, trackSelectionArray);
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void onStopped() {
        this.mInternal.onStopped();
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void onReleased() {
        this.mInternal.onReleased();
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void setDynamicMinRebufferThreshold(long j, long j2) {
        this.mInternal.setDynamicMinRebufferThreshold(j, j2);
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void setPausedLoading(long j, long j2) {
        this.mInternal.setPausedLoading(j, j2);
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final Allocator getAllocator() {
        return this.mInternal.getAllocator();
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final long getBackBufferDurationUs() {
        return this.mInternal.getBackBufferDurationUs();
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final boolean retainBackBufferFromKeyframe() {
        return this.mInternal.retainBackBufferFromKeyframe();
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public boolean shouldContinueLoading(long j, long j2, float f, boolean z) {
        return this.mInternal.shouldContinueLoading(j, j2, f, z);
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final boolean shouldStartPlayback(long j, float f, boolean z, boolean z2) {
        return this.mInternal.shouldStartPlayback(j, f, z, z2);
    }
}
