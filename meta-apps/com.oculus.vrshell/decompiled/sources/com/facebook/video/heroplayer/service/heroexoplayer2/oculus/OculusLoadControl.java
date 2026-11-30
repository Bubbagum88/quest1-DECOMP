package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.LoadControl;
import com.google.android.exoplayer2.Renderer;
import com.google.android.exoplayer2.source.TrackGroupArray;
import com.google.android.exoplayer2.trackselection.TrackSelectionArray;
import com.google.android.exoplayer2.upstream.Allocator;
import com.google.android.exoplayer2.upstream.DefaultAllocator;
import com.google.android.exoplayer2.util.PriorityTaskManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusLoadControl implements LoadControl {
    private final DefaultAllocator allocator;
    private final long bufferForPlaybackAfterRebufferUs;
    private final long bufferForPlaybackUs;
    private boolean isBuffering;
    private final long maxBufferUs;
    private final long minBufferUs;
    private final PriorityTaskManager priorityTaskManager;
    private int targetBufferSize;

    @Override // com.google.android.exoplayer2.LoadControl
    public final long getBackBufferDurationUs() {
        return 0L;
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final boolean retainBackBufferFromKeyframe() {
        return false;
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void setDynamicMinRebufferThreshold(long j, long j2) {
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void setPausedLoading(long j, long j2) {
    }

    public OculusLoadControl() {
        this(new DefaultAllocator(true, 65536, false));
    }

    private OculusLoadControl(DefaultAllocator defaultAllocator) {
        this(defaultAllocator, 30000, 60000, 2500L, 5000L);
    }

    private OculusLoadControl(DefaultAllocator defaultAllocator, int i, int i2, long j, long j2) {
        this(defaultAllocator, 30000, 60000, 2500L, 5000L, null);
    }

    private OculusLoadControl(DefaultAllocator defaultAllocator, int i, int i2, long j, long j2, PriorityTaskManager priorityTaskManager) {
        this.allocator = defaultAllocator;
        this.minBufferUs = i * 1000;
        this.maxBufferUs = i2 * 1000;
        this.bufferForPlaybackUs = j * 1000;
        this.bufferForPlaybackAfterRebufferUs = j2 * 1000;
        this.priorityTaskManager = null;
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void onPrepared() {
        reset(false);
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void onTracksSelected(Renderer[] rendererArr, TrackGroupArray trackGroupArray, TrackSelectionArray trackSelectionArray) {
        this.targetBufferSize = 0;
        for (int i = 0; i < rendererArr.length; i++) {
            if (trackSelectionArray.trackSelections[i] != null) {
                int trackType = rendererArr[i].getTrackType();
                int i2 = 131072;
                if (trackType == 0) {
                    i2 = 16777216;
                } else if (trackType == 1) {
                    i2 = 3538944;
                } else if (trackType == 2) {
                    i2 = 13107200;
                } else if (trackType != 3 && trackType != 5) {
                    throw new IllegalStateException();
                }
                if (trackType == 1 || trackType == 2) {
                    i2 *= 6;
                }
                this.targetBufferSize += i2;
            }
        }
        this.allocator.setTargetBufferSize(this.targetBufferSize);
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void onStopped() {
        reset(true);
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final void onReleased() {
        reset(true);
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final Allocator getAllocator() {
        return this.allocator;
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final boolean shouldStartPlayback(long j, float f, boolean z, boolean z2) {
        long j2 = z ? this.bufferForPlaybackAfterRebufferUs : this.bufferForPlaybackUs;
        return j2 <= 0 || j >= j2;
    }

    private void reset(boolean z) {
        this.targetBufferSize = 0;
        if (this.priorityTaskManager != null && this.isBuffering) {
            throw null;
        }
        this.isBuffering = false;
        if (z) {
            this.allocator.reset();
        }
    }

    @Override // com.google.android.exoplayer2.LoadControl
    public final boolean shouldContinueLoading(long j, long j2, float f, boolean z) {
        boolean z2;
        boolean z3 = false;
        char c = j > this.maxBufferUs ? (char) 0 : j < this.minBufferUs ? (char) 2 : (char) 1;
        boolean z4 = this.allocator.getTotalBytesAllocated() >= this.targetBufferSize;
        boolean z5 = this.isBuffering;
        if (!z4 && (c == 2 || (c == 1 && z5))) {
            z3 = true;
        }
        this.isBuffering = z3;
        if (this.priorityTaskManager == null || (z2 = this.isBuffering) == z5) {
            return this.isBuffering;
        }
        if (!z2) {
            throw null;
        }
        throw null;
    }
}
