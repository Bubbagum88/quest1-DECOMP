package com.oculus.android.exoplayer2;

import com.oculus.android.exoplayer2.trackselection.TrackSelectionArray;
import com.oculus.android.exoplayer2.upstream.Allocator;
import com.oculus.android.exoplayer2.upstream.DefaultAllocator;
import com.oculus.android.exoplayer2.util.PriorityTaskManager;
import com.oculus.android.exoplayer2.util.Util;

/* loaded from: classes.dex */
public final class DefaultLoadControl implements LoadControl {
    private final DefaultAllocator allocator;
    private final long bufferForPlaybackAfterRebufferUs;
    private final long bufferForPlaybackUs;
    private boolean isBuffering;
    private final long maxBufferUs;
    private final long minBufferUs;
    private final boolean prioritizeTimeOverSizeThresholds;
    private final PriorityTaskManager priorityTaskManager;
    private final int targetBufferBytesOverwrite;
    private int targetBufferSize;

    public DefaultLoadControl() {
        this(new DefaultAllocator(true, 65536));
    }

    private DefaultLoadControl(DefaultAllocator defaultAllocator) {
        this(defaultAllocator, 15000, 30000, 2500, 5000, -1, true);
    }

    private DefaultLoadControl(DefaultAllocator defaultAllocator, int i, int i2, int i3, int i4, int i5, boolean z) {
        this(defaultAllocator, 15000, 30000, 2500, 5000, -1, true, null);
    }

    private DefaultLoadControl(DefaultAllocator defaultAllocator, int i, int i2, int i3, int i4, int i5, boolean z, PriorityTaskManager priorityTaskManager) {
        this.allocator = defaultAllocator;
        this.minBufferUs = i * 1000;
        this.maxBufferUs = i2 * 1000;
        this.bufferForPlaybackUs = i3 * 1000;
        this.bufferForPlaybackAfterRebufferUs = i4 * 1000;
        this.targetBufferBytesOverwrite = i5;
        this.prioritizeTimeOverSizeThresholds = z;
        this.priorityTaskManager = null;
    }

    @Override // com.oculus.android.exoplayer2.LoadControl
    public final void onPrepared() {
        reset(false);
    }

    @Override // com.oculus.android.exoplayer2.LoadControl
    public final void onTracksSelected$13eeda49(Renderer[] rendererArr, TrackSelectionArray trackSelectionArray) {
        int i = this.targetBufferBytesOverwrite;
        if (i == -1) {
            int defaultBufferSize = 0;
            for (int i2 = 0; i2 < rendererArr.length; i2++) {
                if (trackSelectionArray.trackSelections[i2] != null) {
                    defaultBufferSize += Util.getDefaultBufferSize(rendererArr[i2].getTrackType());
                }
            }
            i = defaultBufferSize;
        }
        this.targetBufferSize = i;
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
    public final boolean shouldContinueLoading$2565bb5(long j) {
        boolean z;
        boolean z2 = true;
        boolean z3 = this.allocator.getTotalBytesAllocated() >= this.targetBufferSize;
        boolean z4 = this.isBuffering;
        if (this.prioritizeTimeOverSizeThresholds) {
            if (j >= this.minBufferUs && (j > this.maxBufferUs || !z4 || z3)) {
                z2 = false;
            }
            this.isBuffering = z2;
        } else {
            if (z3 || (j >= this.minBufferUs && (j > this.maxBufferUs || !z4))) {
                z2 = false;
            }
            this.isBuffering = z2;
        }
        if (this.priorityTaskManager == null || (z = this.isBuffering) == z4) {
            return this.isBuffering;
        }
        if (z) {
            throw null;
        }
        throw null;
    }

    @Override // com.oculus.android.exoplayer2.LoadControl
    public final boolean shouldStartPlayback(long j, float f, boolean z) {
        long playoutDurationForMediaDuration = Util.getPlayoutDurationForMediaDuration(j, f);
        long j2 = z ? this.bufferForPlaybackAfterRebufferUs : this.bufferForPlaybackUs;
        if (j2 <= 0 || playoutDurationForMediaDuration >= j2) {
            return true;
        }
        return !this.prioritizeTimeOverSizeThresholds && this.allocator.getTotalBytesAllocated() >= this.targetBufferSize;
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
}
