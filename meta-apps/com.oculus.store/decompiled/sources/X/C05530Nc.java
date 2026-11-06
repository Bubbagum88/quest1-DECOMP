package X;

import androidx.media3.common.Timeline;

/* renamed from: X.0Nc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05530Nc extends AbstractC05590Ni {
    public static final Object A02 = AnonymousClass000.A0b();
    public final Object A00;
    public final Object A01;

    public C05530Nc(Timeline timeline, Object obj, Object obj2) {
        super(timeline);
        this.A01 = obj;
        this.A00 = obj2;
    }

    @Override // X.AbstractC05590Ni, androidx.media3.common.Timeline
    public final C0V3 A0E(C0V3 c0v3, int i, boolean z) {
        super.A00.A0E(c0v3, i, z);
        if (AbstractC006402v.A00(c0v3.A05, this.A00) && z) {
            c0v3.A05 = A02;
        }
        return c0v3;
    }

    @Override // X.AbstractC05590Ni, androidx.media3.common.Timeline
    public final C0NS A0F(C0NS c0ns, int i, long j) {
        super.A00.A0F(c0ns, i, j);
        if (AbstractC006402v.A00(c0ns.A0C, this.A01)) {
            c0ns.A0C = C0NS.A0G;
        }
        return c0ns;
    }
}
