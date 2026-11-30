package com.oculus.android.exoplayer2.text.pgs;

import com.oculus.android.exoplayer2.text.Cue;
import com.oculus.android.exoplayer2.text.Subtitle;
import java.util.List;

/* loaded from: classes.dex */
final class PgsSubtitle implements Subtitle {
    private final List<Cue> cues;

    @Override // com.oculus.android.exoplayer2.text.Subtitle
    public final long getEventTime(int i) {
        return 0L;
    }

    @Override // com.oculus.android.exoplayer2.text.Subtitle
    public final int getEventTimeCount() {
        return 1;
    }

    @Override // com.oculus.android.exoplayer2.text.Subtitle
    public final int getNextEventTimeIndex(long j) {
        return -1;
    }

    public PgsSubtitle(List<Cue> list) {
        this.cues = list;
    }

    @Override // com.oculus.android.exoplayer2.text.Subtitle
    public final List<Cue> getCues(long j) {
        return this.cues;
    }
}
