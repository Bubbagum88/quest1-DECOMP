package com.oculus.video;

import com.oculus.android.exoplayer2.LoadControl;
import com.oculus.android.exoplayer2.Renderer;
import com.oculus.android.exoplayer2.trackselection.TrackSelectionArray;
import com.oculus.android.exoplayer2.upstream.Allocator;
import com.oculus.android.exoplayer2.upstream.DefaultAllocator;
import com.oculus.android.exoplayer2.util.PriorityTaskManager;
import com.oculus.android.exoplayer2.util.Util;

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

    public OculusLoadControl() {
        this(new DefaultAllocator(true, 65536));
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

    @Override // com.oculus.android.exoplayer2.LoadControl
    public final void onPrepared() {
        reset(false);
    }

    @Override // com.oculus.android.exoplayer2.LoadControl
    public final void onTracksSelected$13eeda49(Renderer[] rendererArr, TrackSelectionArray trackSelectionArray) {
        this.targetBufferSize = 0;
        for (int i = 0; i < rendererArr.length; i++) {
            if (trackSelectionArray.trackSelections[i] != null) {
                int trackType = rendererArr[i].getTrackType();
                int defaultBufferSize = Util.getDefaultBufferSize(trackType);
                if (trackType == 1 || trackType == 2) {
                    defaultBufferSize *= 6;
                }
                this.targetBufferSize += defaultBufferSize;
            }
        }
        this.allocator.setTargetBufferSize(this.targetBufferSize);
    }

    @Override // com.oculus.android.exoplayer2.LoadControl
    public final void onStopped() {
        reset(true);
    }

    @Override // com.oculus.android.exoplayer2.LoadControl
    public final void onReleased() {
        reset(true);
    }

    @Override // com.oculus.android.exoplayer2.LoadControl
    public final Allocator getAllocator() {
        return this.allocator;
    }

    @Override // com.oculus.android.exoplayer2.LoadControl
    public final boolean shouldStartPlayback(long j, float f, boolean z) {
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

    @Override // com.oculus.android.exoplayer2.LoadControl
    public final boolean shouldContinueLoading$2565bb5(long j) {
        boolean z;
        boolean z2 = false;
        char c = j > this.maxBufferUs ? (char) 0 : j < this.minBufferUs ? (char) 2 : (char) 1;
        boolean z3 = this.allocator.getTotalBytesAllocated() >= this.targetBufferSize;
        boolean z4 = this.isBuffering;
        if (!z3 && (c == 2 || (c == 1 && z4))) {
            z2 = true;
        }
        this.isBuffering = z2;
        if (this.priorityTaskManager == null || (z = this.isBuffering) == z4) {
            return this.isBuffering;
        }
        if (z) {
            throw null;
        }
        throw null;
    }
}
