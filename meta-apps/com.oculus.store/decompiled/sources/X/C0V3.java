package X;

import androidx.media3.common.Timeline;

/* renamed from: X.0V3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0V3 {
    public int A00;
    public long A01;
    public long A02;
    public C0V4 A03 = C0V4.A02;
    public Object A04;
    public Object A05;
    public boolean A06;

    public static int A00(C0V3 c0v3, Timeline timeline, int i) {
        return timeline.A0E(c0v3, i, false).A00;
    }

    public static int A01(C0V3 c0v3, Timeline timeline, Object obj) {
        return timeline.A0C(c0v3, obj).A00;
    }

    public static C0V5 A02(C0V3 c0v3, int i) {
        return i < 0 ? C0V4.A01 : c0v3.A03.A00[i];
    }

    public final int A03(int i) {
        int i2;
        C0V5 c0v5A02 = A02(this, i);
        int i3 = -1;
        do {
            i3++;
            int[] iArr = c0v5A02.A01;
            if (i3 >= iArr.length || (i2 = iArr[i3]) == 0) {
                break;
            }
        } while (i2 != 1);
        return i3;
    }

    public final long A04(int i, int i2) {
        C0V5 c0v5A02 = A02(this, i);
        if (c0v5A02.A00 != -1) {
            return c0v5A02.A02[i2];
        }
        return -9223372036854775807L;
    }

    public final void A05(Object obj, Object obj2, long j, long j2) {
        C0V4 c0v4 = C0V4.A02;
        this.A04 = obj;
        this.A05 = obj2;
        this.A00 = 0;
        this.A01 = j;
        this.A02 = j2;
        this.A03 = c0v4;
        this.A06 = false;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass().equals(obj.getClass())) {
                C0V3 c0v3 = (C0V3) obj;
                if (!AbstractC006402v.A00(this.A04, c0v3.A04) || !AbstractC006402v.A00(this.A05, c0v3.A05) || this.A00 != c0v3.A00 || this.A01 != c0v3.A01 || this.A02 != c0v3.A02 || this.A06 != c0v3.A06 || !AbstractC006402v.A00(this.A03, c0v3.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A03, (AnonymousClass002.A04(AnonymousClass002.A04((((((217 + AnonymousClass002.A0A(this.A04)) * 31) + AnonymousClass001.A0A(this.A05)) * 31) + this.A00) * 31, this.A01), this.A02) + (this.A06 ? 1 : 0)) * 31);
    }
}
