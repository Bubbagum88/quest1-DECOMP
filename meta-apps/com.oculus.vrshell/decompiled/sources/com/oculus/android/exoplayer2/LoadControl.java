package com.oculus.android.exoplayer2;

import com.oculus.android.exoplayer2.trackselection.TrackSelectionArray;
import com.oculus.android.exoplayer2.upstream.Allocator;

/* loaded from: classes.dex */
public interface LoadControl {
    Allocator getAllocator();

    void onPrepared();

    void onReleased();

    void onStopped();

    void onTracksSelected$13eeda49(Renderer[] rendererArr, TrackSelectionArray trackSelectionArray);

    boolean shouldContinueLoading$2565bb5(long j);

    boolean shouldStartPlayback(long j, float f, boolean z);
}
