package kotlin;

import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.4hZ, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4hZ {
    public int A00;
    public C4h2 A03;
    public C4hZ A04;
    public boolean A06;
    public final C4i8 A07;
    public final C4hi A08;
    public HashSet<C4hZ> A05 = null;
    public int A02 = 0;
    public int A01 = Integer.MIN_VALUE;

    public final int A00() {
        if (this.A06) {
            return this.A00;
        }
        return 0;
    }

    public final int A01() {
        C4hZ c4hZ;
        if (this.A08.A0R == 8) {
            return 0;
        }
        int i = this.A01;
        return (i == Integer.MIN_VALUE || (c4hZ = this.A04) == null || c4hZ.A08.A0R != 8) ? this.A02 : i;
    }

    public final void A02() {
        HashSet<C4hZ> hashSet;
        C4hZ c4hZ = this.A04;
        if (c4hZ != null && (hashSet = c4hZ.A05) != null) {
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

    public final void A03() {
        C4h2 c4h2 = this.A03;
        if (c4h2 == null) {
            this.A03 = new C4h2(AnonymousClass004.A00);
        } else {
            c4h2.A00();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/ArrayList<LX/4hU;>;LX/4hU;)V */
    public final void A04(C4hU c4hU, ArrayList arrayList, int i) {
        HashSet<C4hZ> hashSet = this.A05;
        if (hashSet != null) {
            Iterator<C4hZ> it = hashSet.iterator();
            while (it.hasNext()) {
                C4hV.A01(c4hU, arrayList, it, i);
            }
        }
    }

    public final boolean A05() {
        C4hZ c4hZ;
        HashSet<C4hZ> hashSet = this.A05;
        if (hashSet == null) {
            return false;
        }
        Iterator<C4hZ> it = hashSet.iterator();
        while (it.hasNext()) {
            C4hZ next = it.next();
            C4i8 c4i8 = next.A07;
            switch (c4i8.ordinal()) {
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                    c4hZ = null;
                    break;
                case 1:
                    c4hZ = next.A08.A0f;
                    break;
                case 2:
                    c4hZ = next.A08.A0a;
                    break;
                case 3:
                    c4hZ = next.A08.A0e;
                    break;
                case 4:
                    c4hZ = next.A08.A0g;
                    break;
                default:
                    throw new AssertionError(c4i8.name());
            }
            if (c4hZ.A04 != null) {
                return true;
            }
        }
        return false;
    }

    public final String toString() {
        return C03K.A0C(this.A08.A0n, ":", this.A07.toString());
    }

    public C4hZ(C4i8 c4i8, C4hi c4hi) {
        this.A08 = c4hi;
        this.A07 = c4i8;
    }
}
