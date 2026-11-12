package X;

import androidx.media3.common.Timeline;

/* renamed from: X.0Ni, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05590Ni extends Timeline {
    public final Timeline A00;

    public AbstractC05590Ni(Timeline timeline) {
        this.A00 = timeline;
    }

    @Override // androidx.media3.common.Timeline
    public C0V3 A0E(C0V3 c0v3, int i, boolean z) {
        return this.A00.A0E(c0v3, i, z);
    }

    @Override // androidx.media3.common.Timeline
    public C0NS A0F(C0NS c0ns, int i, long j) {
        return this.A00.A0F(c0ns, i, j);
    }
}
