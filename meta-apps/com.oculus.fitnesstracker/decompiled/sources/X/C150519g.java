package X;

import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.19g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C150519g {
    public int A00;
    public C151419p A03;
    public C150519g A04;
    public boolean A06;
    public final C19G A07;
    public final C19V A08;
    public HashSet A05 = null;
    public int A02 = 0;
    public int A01 = Integer.MIN_VALUE;

    public final int A01() {
        if (this.A06) {
            return this.A00;
        }
        return 0;
    }

    public final int A02() {
        C150519g c150519g;
        if (this.A08.A0R == 8) {
            return 0;
        }
        int i = this.A01;
        return (i == Integer.MIN_VALUE || (c150519g = this.A04) == null || c150519g.A08.A0R != 8) ? this.A02 : i;
    }

    public final void A03() {
        HashSet hashSet;
        C150519g c150519g = this.A04;
        if (c150519g != null && (hashSet = c150519g.A05) != null) {
            hashSet.remove(this);
            if (this.A04.A05.size() == 0) {
                this.A04.A05 = null;
            }
        }
        this.A05 = null;
        this.A04 = null;
        this.A02 = 0;
        this.A01 = Integer.MIN_VALUE;
        this.A06 = false;
        this.A00 = 0;
    }

    public final void A04() {
        C151419p c151419p = this.A03;
        if (c151419p == null) {
            this.A03 = new C151419p(AnonymousClass003.A00);
        } else {
            c151419p.A00();
        }
    }

    public final void A05(C150619h c150619h, ArrayList arrayList, int i) {
        HashSet hashSet = this.A05;
        if (hashSet != null) {
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                A00(c150619h, arrayList, it, i);
            }
        }
    }

    public final boolean A06() {
        C150519g c150519g;
        HashSet hashSet = this.A05;
        if (hashSet == null) {
            return false;
        }
        Iterator it = hashSet.iterator();
        while (it.hasNext()) {
            C150519g c150519g2 = (C150519g) it.next();
            C19G c19g = c150519g2.A07;
            switch (c19g) {
                case NONE:
                case BASELINE:
                case CENTER:
                case CENTER_X:
                case CENTER_Y:
                    c150519g = null;
                    break;
                case LEFT:
                    c150519g = c150519g2.A08.A0f;
                    break;
                case TOP:
                    c150519g = c150519g2.A08.A0a;
                    break;
                case RIGHT:
                    c150519g = c150519g2.A08.A0e;
                    break;
                case BOTTOM:
                    c150519g = c150519g2.A08.A0g;
                    break;
                default:
                    throw new AssertionError(c19g.name());
            }
            if (c150519g.A04 != null) {
                return true;
            }
        }
        return false;
    }

    public final String toString() {
        return C000200j.A0H(this.A08.A0n, ":", this.A07.toString());
    }

    public C150519g(C19G c19g, C19V c19v) {
        this.A08 = c19v;
        this.A07 = c19g;
    }

    public static void A00(C150619h c150619h, ArrayList arrayList, Iterator it, int i) {
        C151019l.A00(((C150519g) it.next()).A08, c150619h, arrayList, i);
    }
}
