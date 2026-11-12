package X;

import android.graphics.Point;

/* renamed from: X.25Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C25Q {
    public float A00;
    public int A01;
    public int A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;
    public final Point A06;
    public final Point A07;

    public C25Q(Point point, Point point2, float f, int i, int i2, boolean z, boolean z2, boolean z3) {
        this.A06 = point;
        this.A02 = i;
        this.A01 = i2;
        this.A07 = point2;
        this.A03 = z;
        this.A04 = z2;
        this.A00 = f;
        this.A05 = z3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C25Q) {
                C25Q c25q = (C25Q) obj;
                if (!this.A06.equals(c25q.A06) || this.A02 != c25q.A02 || this.A01 != c25q.A01 || !this.A07.equals(c25q.A07) || this.A03 != c25q.A03 || this.A04 != c25q.A04 || Float.compare(this.A00, c25q.A00) != 0 || this.A05 != c25q.A05) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A02((((AnonymousClass001.A0C(this.A07, (((AnonymousClass000.A05(this.A06) + this.A02) * 31) + this.A01) * 31) + AnonymousClass002.A01(this.A03 ? 1 : 0)) * 31) + AnonymousClass002.A01(this.A04 ? 1 : 0)) * 31, this.A00) + AnonymousClass002.A01(this.A05 ? 1 : 0);
    }

    public final String toString() {
        Point point = this.A06;
        int i = this.A02;
        int i2 = this.A01;
        Point point2 = this.A07;
        boolean z = this.A03;
        boolean z2 = this.A04;
        float f = this.A00;
        boolean z3 = this.A05;
        StringBuilder sbA0n = AnonymousClass000.A0n(point, "ReactScrollViewScrollState(finalAnimatedPositionScroll=");
        sbA0n.append(", scrollAwayPaddingTop=");
        sbA0n.append(i);
        sbA0n.append(", scrollAwayPaddingBottom=");
        sbA0n.append(i2);
        sbA0n.append(", lastStateUpdateScroll=");
        sbA0n.append(point2);
        sbA0n.append(", isCanceled=");
        sbA0n.append(z);
        sbA0n.append(", isFinished=");
        sbA0n.append(z2);
        sbA0n.append(", decelerationRate=");
        sbA0n.append(f);
        return AnonymousClass003.A0g(", isUpdatedByScroll=", sbA0n, z3);
    }

    public C25Q() {
        this(new Point(), new Point(-1, -1), 0.985f, 0, 0, false, true, false);
    }
}
