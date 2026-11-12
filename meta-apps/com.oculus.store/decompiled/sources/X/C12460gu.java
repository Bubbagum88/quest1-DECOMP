package X;

import android.graphics.Point;
import android.view.RoundedCorner;

/* renamed from: X.0gu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12460gu {
    public final int A00;
    public final int A01;
    public final Point A02;

    public C12460gu(Point point, int i, int i2) {
        int i3 = point.x;
        int i4 = point.y;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = new Point(i3, i4);
    }

    public static C12460gu A00(RoundedCorner roundedCorner) {
        if (roundedCorner == null) {
            return null;
        }
        int position = roundedCorner.getPosition();
        int i = 0;
        if (position != 0) {
            i = 1;
            if (position != 1) {
                i = 2;
                if (position != 2) {
                    i = 3;
                    if (position != 3) {
                        throw AbstractC10410d4.A00("Invalid position: ", position);
                    }
                }
            }
        }
        return new C12460gu(roundedCorner.getCenter(), i, roundedCorner.getRadius());
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C12460gu) {
                C12460gu c12460gu = (C12460gu) obj;
                if (this.A00 != c12460gu.A00 || this.A01 != c12460gu.A01 || !this.A02.equals(c12460gu.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A02, ((this.A00 * 31) + this.A01) * 31);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("RoundedCornerCompat{position=");
        int i = this.A00;
        sbA0o.append(i != 0 ? i != 1 ? i != 2 ? "BottomLeft" : "BottomRight" : "TopRight" : "TopLeft");
        sbA0o.append(", radius=");
        sbA0o.append(this.A01);
        sbA0o.append(", center=");
        sbA0o.append(this.A02);
        return AnonymousClass002.A0q(sbA0o);
    }
}
