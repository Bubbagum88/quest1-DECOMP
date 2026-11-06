package X;

import androidx.media3.common.Timeline;

/* renamed from: X.0UV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UV {
    public static final C0PM A0E = new C0PM(AnonymousClass000.A0b(), -1);
    public final int A00;
    public final long A01;
    public final long A02;
    public final Timeline A03;
    public final C0PM A04;
    public final C0PM A05;
    public final C05030Lc A06;
    public final C0VM A07;
    public final Integer A08;
    public final boolean A09;
    public final boolean A0A;
    public volatile long A0B;
    public volatile long A0C;
    public volatile long A0D;

    /* JADX WARN: Illegal instructions before constructor call */
    public C0UV(Timeline timeline, C05030Lc c05030Lc, C0VM c0vm, long j) {
        C0PM c0pm = A0E;
        this(timeline, c0pm, c0pm, c05030Lc, c0vm, C1VU.A00, 1, j, -9223372036854775807L, j, j, j, false, false);
    }

    public static void A00(C0UV c0uv, C0UV c0uv2) {
        c0uv2.A0C = c0uv.A0C;
        c0uv2.A0B = c0uv.A0B;
        c0uv2.A0D = c0uv.A0D;
    }

    public final C0UV A01(C0PM c0pm, long j, long j2, long j3) {
        long j4 = j2;
        Timeline timeline = this.A03;
        if (!AnonymousClass002.A1N(c0pm.A00, -1)) {
            j4 = -9223372036854775807L;
        }
        int i = this.A00;
        boolean z = this.A0A;
        C05030Lc c05030Lc = this.A06;
        C0VM c0vm = this.A07;
        return new C0UV(timeline, c0pm, this.A04, c05030Lc, c0vm, C1VU.A00, i, j, j4, this.A0B, j3, j, z, false);
    }

    public final C0UV A02(C05030Lc c05030Lc, C0VM c0vm) {
        Timeline timeline = this.A03;
        C0PM c0pm = this.A05;
        long j = this.A02;
        long j2 = this.A01;
        int i = this.A00;
        boolean z = this.A0A;
        C0UV c0uv = new C0UV(timeline, c0pm, this.A04, c05030Lc, c0vm, this.A08, i, j, j2, this.A0B, this.A0D, this.A0C, z, this.A09);
        A00(this, c0uv);
        return c0uv;
    }

    public C0UV(Timeline timeline, C0PM c0pm, C0PM c0pm2, C05030Lc c05030Lc, C0VM c0vm, Integer num, int i, long j, long j2, long j3, long j4, long j5, boolean z, boolean z2) {
        this.A03 = timeline;
        this.A05 = c0pm;
        this.A02 = j;
        this.A01 = j2;
        this.A0C = j;
        this.A00 = i;
        this.A0A = z;
        this.A06 = c05030Lc;
        this.A07 = c0vm;
        this.A04 = c0pm2;
        this.A0B = j3;
        this.A0D = j4;
        this.A0C = j5;
        this.A08 = num;
        this.A09 = z2;
    }
}
