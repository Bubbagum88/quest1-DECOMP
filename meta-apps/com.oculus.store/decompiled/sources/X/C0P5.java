package X;

import androidx.media3.common.Timeline;
import java.util.Arrays;

/* renamed from: X.0P5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P5 {
    public final int A00;
    public final int A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final Timeline A06;
    public final Timeline A07;
    public final C0PM A08;
    public final C0PM A09;

    public C0P5(Timeline timeline, Timeline timeline2, C0PM c0pm, C0PM c0pm2, int i, int i2, long j, long j2, long j3, long j4) {
        this.A04 = j;
        this.A07 = timeline;
        this.A01 = i;
        this.A09 = c0pm;
        this.A03 = j2;
        this.A06 = timeline2;
        this.A00 = i2;
        this.A08 = c0pm2;
        this.A02 = j3;
        this.A05 = j4;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0P5 c0p5 = (C0P5) obj;
                if (this.A04 != c0p5.A04 || this.A01 != c0p5.A01 || this.A03 != c0p5.A03 || this.A00 != c0p5.A00 || this.A02 != c0p5.A02 || this.A05 != c0p5.A05 || !AbstractC006402v.A00(this.A07, c0p5.A07) || !AbstractC006402v.A00(this.A09, c0p5.A09) || !AbstractC006402v.A00(this.A06, c0p5.A06) || !AbstractC006402v.A00(this.A08, c0p5.A08)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Long.valueOf(this.A04), this.A07, Integer.valueOf(this.A01), this.A09, Long.valueOf(this.A03), this.A06, Integer.valueOf(this.A00), this.A08, Long.valueOf(this.A02), Long.valueOf(this.A05)});
    }
}
