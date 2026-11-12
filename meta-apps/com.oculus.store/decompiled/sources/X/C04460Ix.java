package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Ix, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04460Ix extends C0J6 {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v3, types: [X.0Hz] */
    /* JADX WARN: Type inference failed for: r3v4, types: [X.0DA, X.0Ir] */
    /* JADX WARN: Type inference failed for: r3v5, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r3v6, types: [X.0I0] */
    @Override // X.C0IA
    public final C0I4 A4w(C0I4 c0i4) {
        ?? A02;
        if (c0i4 == null) {
            return null;
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator<C0J8> it = c0i4.A03.iterator();
        while (it.hasNext()) {
            C0J8 c0j8A0Q = AnonymousClass001.A0Q(it);
            if (c0j8A0Q == null || c0j8A0Q.A06 != 2) {
                arrayListA0t.add(c0j8A0Q);
            } else {
                ArrayList arrayListA0t2 = AnonymousClass000.A0t();
                Iterator itA02 = C0J8.A02(c0j8A0Q);
                while (itA02.hasNext()) {
                    AbstractC04250Hz abstractC04250HzA0S = AnonymousClass001.A0S(itA02);
                    long j = abstractC04250HzA0S.A02;
                    C0SU c0su = abstractC04250HzA0S.A04;
                    C06750Sa c06750Sa = new C06750Sa(c0su);
                    C04660Jr c04660Jr = new C04660Jr(C04650Jq.A00(c0su));
                    c04660Jr.A0E = false;
                    c04660Jr.A0D = false;
                    c06750Sa.A0T = new C04650Jq(c04660Jr);
                    C0SU c0suA0N = AnonymousClass000.A0N(c06750Sa);
                    List<C04690Ju> list = abstractC04250HzA0S.A06;
                    boolean z = abstractC04250HzA0S instanceof C0I2;
                    C0I7 c0i7 = z ? ((C0I2) abstractC04250HzA0S).A03 : abstractC04250HzA0S instanceof C04400Ir ? ((C04400Ir) abstractC04250HzA0S).A00 : null;
                    List<C04580Jj> list2 = abstractC04250HzA0S.A08;
                    List<C04580Jj> list3 = abstractC04250HzA0S.A07;
                    List<C04580Jj> list4 = abstractC04250HzA0S.A09;
                    String str = z ? ((C0I2) abstractC04250HzA0S).A06 : null;
                    if (c0i7 instanceof C0I3) {
                        A02 = new C0I0(c0suA0N, (C0I3) c0i7, str, list, list2, list3, list4, j);
                    } else if (c0i7 instanceof AbstractC04410Is) {
                        A02 = new C0DA(c0suA0N, (AbstractC04410Is) c0i7, list, list2, list3, list4, j);
                        String str2 = c0suA0N.A0Z;
                        String str3 = c0suA0N.A0Y;
                        StringBuilder sbA0u = AnonymousClass002.A0u(str2);
                        sbA0u.append(".");
                        sbA0u.append(str3);
                        A02.A00 = AnonymousClass002.A0o(".", sbA0u, j);
                        A02.A01 = str;
                    } else {
                        String str4 = c0suA0N.A0Z;
                        String str5 = c0suA0N.A0Y;
                        StringBuilder sbA0u2 = AnonymousClass002.A0u(str4);
                        sbA0u2.append(".");
                        sbA0u2.append(str5);
                        A02 = AbstractC04250Hz.A02(c0suA0N, c0i7, AnonymousClass002.A0o(".", sbA0u2, j), list, list2, list3, list4, j);
                    }
                    arrayListA0t2.add(A02);
                }
                C0J6.A02(c0j8A0Q, arrayListA0t, arrayListA0t2, arrayListA0t2.isEmpty() ? 1 : 0);
            }
        }
        return C0J6.A00(c0i4, arrayListA0t);
    }
}
