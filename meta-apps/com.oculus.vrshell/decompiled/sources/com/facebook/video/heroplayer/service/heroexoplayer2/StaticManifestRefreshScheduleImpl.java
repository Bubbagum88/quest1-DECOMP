package com.facebook.video.heroplayer.service.heroexoplayer2;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.exocustom.ManifestRefreshSchedule;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class StaticManifestRefreshScheduleImpl implements ManifestRefreshSchedule {
    private final int mRefreshInterval;

    public StaticManifestRefreshScheduleImpl(int i) {
        this.mRefreshInterval = i;
    }

    @Override // com.facebook.video.heroplayer.exocustom.ManifestRefreshSchedule
    public final int getManifestRefreshOverrideMs() {
        return this.mRefreshInterval;
    }
}
