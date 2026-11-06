package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0J3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J3 extends C0J6 {
    public final boolean A00;

    public C0J3(boolean z) {
        this.A00 = z;
    }

    @Override // X.C0IA
    public final C0I4 A4w(C0I4 c0i4) {
        int i;
        if (c0i4 == null) {
            return null;
        }
        List<C0J8> list = c0i4.A03;
        Iterator<C0J8> it = list.iterator();
        int i2 = 0;
        while (it.hasNext()) {
            C0J8 c0j8A0Q = AnonymousClass001.A0Q(it);
            if (c0j8A0Q != null && c0j8A0Q.A06 == 2) {
                i2 = c0j8A0Q.A05;
            }
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator<C0J8> it2 = list.iterator();
        while (it2.hasNext()) {
            C0J8 c0j8A0Q2 = AnonymousClass001.A0Q(it2);
            if (c0j8A0Q2 == null || (i = c0j8A0Q2.A06) != 2) {
                arrayListA0t.add(c0j8A0Q2);
            } else {
                ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                Iterator itA02 = C0J8.A02(c0j8A0Q2);
                while (itA02.hasNext()) {
                    AbstractC04250Hz abstractC04250HzA0S = AnonymousClass001.A0S(itA02);
                    if ((i2 == c0j8A0Q2.A05 && !this.A00) || !C04650Jq.A00(abstractC04250HzA0S.A04).A0E) {
                        arrayListA0t2.add(abstractC04250HzA0S);
                    }
                }
                if (!arrayListA0t2.isEmpty()) {
                    int i3 = c0j8A0Q2.A05;
                    List<C04580Jj> list2 = c0j8A0Q2.A0C;
                    List<C04580Jj> list3 = c0j8A0Q2.A0D;
                    List<C04580Jj> list4 = c0j8A0Q2.A0F;
                    String str = c0j8A0Q2.A0A;
                    String str2 = c0j8A0Q2.A0B;
                    String str3 = c0j8A0Q2.A09;
                    double d = c0j8A0Q2.A00;
                    boolean z = c0j8A0Q2.A0G;
                    boolean z2 = c0j8A0Q2.A0H;
                    arrayListA0t.add(new C0J8(str, str2, str3, c0j8A0Q2.A08, c0j8A0Q2.A07, arrayListA0t2, list2, list3, list4, d, c0j8A0Q2.A02, c0j8A0Q2.A01, i3, i, c0j8A0Q2.A04, c0j8A0Q2.A03, z, z2));
                }
            }
        }
        return C0J6.A00(c0i4, arrayListA0t);
    }

    public C0J3() {
        this(true);
    }
}
