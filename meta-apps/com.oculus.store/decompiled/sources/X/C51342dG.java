package X;

import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;

/* renamed from: X.2dG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51342dG {
    public int A00;
    public C51382dK A03;
    public C51342dG A04;
    public boolean A06;
    public final EnumC51042cl A07;
    public final C51202d2 A08;
    public HashSet<C51342dG> A05 = null;
    public int A02 = 0;
    public int A01 = AbstractC48602Uo.MUTABLE_FLAG_MASK;

    public C51342dG(EnumC51042cl enumC51042cl, C51202d2 c51202d2) {
        this.A08 = c51202d2;
        this.A07 = enumC51042cl;
    }

    public final int A00() {
        if (this.A06) {
            return this.A00;
        }
        return 0;
    }

    public final int A01() {
        C51342dG c51342dG;
        if (this.A08.A0R == 8) {
            return 0;
        }
        int i = this.A01;
        return (i == Integer.MIN_VALUE || (c51342dG = this.A04) == null || c51342dG.A08.A0R != 8) ? this.A02 : i;
    }

    public final void A02() {
        HashSet<C51342dG> hashSet;
        C51342dG c51342dG = this.A04;
        if (c51342dG != null && (hashSet = c51342dG.A05) != null) {
            hashSet.remove(this);
            if (this.A04.A05.size() == 0) {
                this.A04.A05 = null;
            }
        }
        this.A05 = null;
        this.A04 = null;
        this.A02 = 0;
        this.A01 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        this.A06 = false;
        this.A00 = 0;
    }

    public final void A03() {
        C51382dK c51382dK = this.A03;
        if (c51382dK == null) {
            this.A03 = new C51382dK(C1VU.A00);
        } else {
            c51382dK.A00();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/ArrayList<LX/2d8;>;LX/2d8;)V */
    public final void A04(C51262d8 c51262d8, ArrayList arrayList, int i) {
        HashSet<C51342dG> hashSet = this.A05;
        if (hashSet != null) {
            Iterator<C51342dG> it = hashSet.iterator();
            while (it.hasNext()) {
                AbstractC51352dH.A00(it.next().A08, c51262d8, arrayList, i);
            }
        }
    }

    public final boolean A05() {
        C51342dG c51342dG;
        HashSet<C51342dG> hashSet = this.A05;
        if (hashSet == null) {
            return false;
        }
        Iterator<C51342dG> it = hashSet.iterator();
        while (it.hasNext()) {
            C51342dG next = it.next();
            switch (next.A07.ordinal()) {
                case 1:
                    c51342dG = next.A08.A0f;
                    break;
                case 2:
                    c51342dG = next.A08.A0a;
                    break;
                case 3:
                    c51342dG = next.A08.A0e;
                    break;
                case 4:
                    c51342dG = next.A08.A0g;
                    break;
                default:
                    c51342dG = null;
                    break;
            }
            if (c51342dG.A04 != null) {
                return true;
            }
        }
        return false;
    }

    public final String toString() {
        return AbstractC10410d4.A0O(this.A08.A0n, ":", this.A07.toString());
    }
}
