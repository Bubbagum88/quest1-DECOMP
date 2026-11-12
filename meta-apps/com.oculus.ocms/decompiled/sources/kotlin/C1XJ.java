package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.location.platform.wps.core.model.WpsTile;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1XJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1XJ {
    public final double A00;
    public final double A01;
    public final double A02;
    public final double A03;
    public final double A04;
    public final double A05;
    public final double A06;
    public final double A07;
    public final double A08;
    public final double A09;
    public final int A0A;
    public final long A0B;
    public final String A0C;
    public final List<WpsTile> A0D = Collections.emptyList();

    public static int A00(double d, int i) {
        if (i != 0) {
            return Float.floatToIntBits((float) d);
        }
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C1XJ c1xj = (C1XJ) obj;
            if (c1xj.A0B == this.A0B && Double.compare(c1xj.A07, this.A07) == 0 && Double.compare(c1xj.A08, this.A08) == 0 && Double.compare(c1xj.A09, this.A09) == 0 && Double.compare(c1xj.A04, this.A04) == 0 && Double.compare(c1xj.A05, this.A05) == 0 && Double.compare(c1xj.A06, this.A06) == 0 && Double.compare(c1xj.A02, this.A02) == 0 && this.A0A == c1xj.A0A && Double.compare(c1xj.A00, this.A00) == 0) {
                List<WpsTile> list = this.A0D;
                int size = Collections.unmodifiableList(list).size();
                List<WpsTile> list2 = c1xj.A0D;
                if (size == Collections.unmodifiableList(list2).size()) {
                    Iterator it = Collections.unmodifiableList(list2).iterator();
                    Iterator it2 = Collections.unmodifiableList(list).iterator();
                    if (!it.hasNext() || !it2.hasNext()) {
                        return this.A0C.equals(c1xj.A0C);
                    }
                    it.next();
                    it2.next();
                    throw AnonymousClass000.A0I("equals");
                }
            }
        }
        return false;
    }

    public final int hashCode() {
        int iA00 = C04780kz.A00(C04790l0.A03(this.A0C) * 31, this.A0B);
        double d = this.A07;
        int iA002 = (iA00 + A00(d, (d > 0.0d ? 1 : (d == 0.0d ? 0 : -1)))) * 31;
        double d2 = this.A08;
        int iA003 = (iA002 + A00(d2, (d2 > 0.0d ? 1 : (d2 == 0.0d ? 0 : -1)))) * 31;
        double d3 = this.A09;
        int iA004 = (iA003 + A00(d3, (d3 > 0.0d ? 1 : (d3 == 0.0d ? 0 : -1)))) * 31;
        double d4 = this.A04;
        int iA005 = (iA004 + A00(d4, (d4 > 0.0d ? 1 : (d4 == 0.0d ? 0 : -1)))) * 31;
        double d5 = this.A05;
        int iA006 = (iA005 + A00(d5, (d5 > 0.0d ? 1 : (d5 == 0.0d ? 0 : -1)))) * 31;
        double d6 = this.A06;
        int iA007 = (iA006 + A00(d6, (d6 > 0.0d ? 1 : (d6 == 0.0d ? 0 : -1)))) * 31;
        double d7 = this.A02;
        int iA008 = (((iA007 + A00(d7, (d7 > 0.0d ? 1 : (d7 == 0.0d ? 0 : -1)))) * 31) + this.A0A) * 31;
        double d8 = this.A00;
        return iA008 + (d8 != 0.0d ? Float.floatToIntBits((float) d8) : 0);
    }

    public C1XJ(String str, double d, double d2, double d3, double d4, double d5, double d6, double d7, double d8, double d9, double d10, int i, long j) {
        this.A0B = j;
        this.A0C = str;
        this.A07 = d;
        this.A08 = d2;
        this.A09 = d3;
        this.A04 = d4;
        this.A05 = d5;
        this.A06 = d6;
        this.A02 = d7;
        this.A03 = d8;
        this.A0A = i;
        this.A00 = d9;
        this.A01 = d10;
    }
}
