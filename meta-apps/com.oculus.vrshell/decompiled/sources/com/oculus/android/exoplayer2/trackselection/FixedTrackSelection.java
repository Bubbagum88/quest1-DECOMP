package com.oculus.android.exoplayer2.trackselection;

import com.oculus.android.exoplayer2.source.TrackGroup;
import com.oculus.android.exoplayer2.trackselection.TrackSelection;
import com.oculus.android.exoplayer2.util.Assertions;

/* loaded from: classes.dex */
public final class FixedTrackSelection extends BaseTrackSelection {
    private final Object data;
    private final int reason;

    @Override // com.oculus.android.exoplayer2.trackselection.TrackSelection
    public final int getSelectedIndex() {
        return 0;
    }

    @Override // com.oculus.android.exoplayer2.trackselection.TrackSelection
    public final void updateSelectedTrack$487762af(long j, long j2) {
    }

    public FixedTrackSelection(TrackGroup trackGroup, int i) {
        this(trackGroup, i, 0, null);
    }

    public FixedTrackSelection(TrackGroup trackGroup, int i, int i2, Object obj) {
        super(trackGroup, i);
        this.reason = i2;
        this.data = obj;
    }

    @Override // com.oculus.android.exoplayer2.trackselection.TrackSelection
    public final int getSelectionReason() {
        return this.reason;
    }

    @Override // com.oculus.android.exoplayer2.trackselection.TrackSelection
    public final Object getSelectionData() {
        return this.data;
    }

    public static final class Factory implements TrackSelection.Factory {
        private final int reason = 0;
        private final Object data = null;

        @Override // com.oculus.android.exoplayer2.trackselection.TrackSelection.Factory
        public final /* bridge */ /* synthetic */ TrackSelection createTrackSelection(TrackGroup trackGroup, int[] iArr) {
            Assertions.checkArgument(iArr.length == 1);
            return new FixedTrackSelection(trackGroup, iArr[0], this.reason, this.data);
        }
    }
}
