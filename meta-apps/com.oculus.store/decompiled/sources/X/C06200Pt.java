package X;

import android.net.Uri;
import androidx.media3.common.util.Util;
import java.io.IOException;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.List;

/* renamed from: X.0Pt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06200Pt {
    public Uri A01;
    public Uri A02;
    public C0JN A03;
    public IOException A04;
    public boolean A05;
    public boolean A06;
    public final C0MG A08;
    public final C0CR A09;
    public final C0CR A0A;
    public final C0VL A0B;
    public final C0LS A0D;
    public final C06280Qb A0E;
    public final InterfaceC06390Qm A0F;
    public final List<C0SU> A0G;
    public final Uri[] A0H;
    public final C0SU[] A0I;
    public final C06080Pg A0C = new C06080Pg();
    public byte[] A07 = Util.A07;
    public long A00 = -9223372036854775807L;

    public C06200Pt(C0CB c0cb, C0VL c0vl, InterfaceC05070Lg interfaceC05070Lg, C0LS c0ls, C06280Qb c06280Qb, InterfaceC06390Qm interfaceC06390Qm, List list, Uri[] uriArr, C0SU[] c0suArr) {
        this.A0D = c0ls;
        this.A0F = interfaceC06390Qm;
        this.A0H = uriArr;
        this.A0I = c0suArr;
        this.A0E = c06280Qb;
        this.A0G = list;
        this.A0B = c0vl;
        C0D4 c0d4 = ((C0LW) interfaceC05070Lg).A00;
        C0CR c0crA3H = c0d4.A3H();
        this.A0A = c0crA3H;
        if (c0cb != null) {
            c0crA3H.A1x(c0cb);
        }
        this.A09 = c0d4.A3H();
        C0MG c0mg = new C0MG("", c0suArr);
        this.A08 = c0mg;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (int i = 0; i < uriArr.length; i++) {
            if ((c0suArr[i].A0J & 16384) == 0) {
                AnonymousClass000.A1R(arrayListA0t, i);
            }
        }
        int[] iArrA03 = AbstractC09770bk.A03(arrayListA0t);
        C0IE c0ie = new C0IE(c0mg, iArrA03);
        c0ie.A00 = c0ie.AB4(c0mg.A04[iArrA03[0]]);
        this.A03 = c0ie;
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x005f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.util.Pair A00(X.C06200Pt r8, X.C06230Pw r9, X.C0Q3 r10, long r11, long r13, boolean r15) {
        /*
            r3 = -1
            if (r9 == 0) goto L2a
            if (r15 != 0) goto L2a
            boolean r0 = r9.A07
            if (r0 == 0) goto L21
            int r2 = r9.A09
            if (r2 != r3) goto L1e
            long r0 = r9.A01()
        L11:
            java.lang.Long r0 = java.lang.Long.valueOf(r0)
            if (r2 == r3) goto L19
            int r3 = r2 + 1
        L19:
            android.util.Pair r0 = X.AnonymousClass002.A0a(r0, r3)
            return r0
        L1e:
            long r0 = r9.A00
            goto L11
        L21:
            long r0 = r9.A00
            java.lang.Long r0 = java.lang.Long.valueOf(r0)
            int r3 = r9.A09
            goto L19
        L2a:
            long r0 = r10.A03
            long r0 = r0 + r11
            if (r9 == 0) goto L35
            boolean r2 = r8.A05
            if (r2 != 0) goto L35
            long r13 = r9.A04
        L35:
            boolean r2 = r10.A0G
            if (r2 != 0) goto L4c
            int r2 = (r13 > r0 ? 1 : (r13 == r0 ? 0 : -1))
            if (r2 < 0) goto L4c
            long r6 = r10.A04
            java.util.List<X.0Q7> r0 = r10.A0C
            int r0 = r0.size()
            long r0 = (long) r0
            long r6 = r6 + r0
        L47:
            java.lang.Long r0 = java.lang.Long.valueOf(r6)
            goto L19
        L4c:
            long r13 = r13 - r11
            java.util.List<X.0Q7> r5 = r10.A0C
            java.lang.Long r1 = java.lang.Long.valueOf(r13)
            X.0Qm r0 = r8.A0F
            X.0Py r0 = (X.C06250Py) r0
            boolean r0 = r0.A08
            r2 = 0
            if (r0 == 0) goto L5f
            r0 = 0
            if (r9 != 0) goto L60
        L5f:
            r0 = 1
        L60:
            int r4 = androidx.media3.common.util.Util.A04(r1, r5, r0)
            long r6 = (long) r4
            long r0 = r10.A04
            long r6 = r6 + r0
            if (r4 < 0) goto L47
            java.lang.Object r8 = r5.get(r4)
            X.0Q7 r8 = (X.C0Q7) r8
            long r4 = r8.A04
            long r0 = r8.A03
            long r4 = r4 + r0
            int r0 = (r13 > r4 ? 1 : (r13 == r4 ? 0 : -1))
            if (r0 >= 0) goto La3
            java.util.List<X.0QX> r9 = r8.A01
        L7b:
            int r0 = r9.size()
            if (r2 >= r0) goto L47
            java.lang.Object r8 = r9.get(r2)
            X.0QX r8 = (X.C0QX) r8
            long r4 = r8.A04
            long r0 = r8.A03
            long r4 = r4 + r0
            int r0 = (r13 > r4 ? 1 : (r13 == r4 ? 0 : -1))
            if (r0 >= 0) goto La0
            boolean r0 = r8.A00
            if (r0 == 0) goto L47
            java.util.List<X.0QX> r0 = r10.A0D
            if (r9 != r0) goto L9d
            r0 = 1
        L9a:
            long r6 = r6 + r0
            r3 = r2
            goto L47
        L9d:
            r0 = 0
            goto L9a
        La0:
            int r2 = r2 + 1
            goto L7b
        La3:
            java.util.List<X.0QX> r9 = r10.A0D
            goto L7b
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06200Pt.A00(X.0Pt, X.0Pw, X.0Q3, long, long, boolean):android.util.Pair");
    }

    public static C0LY A01(Uri uri, C06200Pt c06200Pt, int i) {
        if (uri != null) {
            LinkedHashMap<Uri, byte[]> linkedHashMap = c06200Pt.A0C.A00;
            byte[] bArrRemove = linkedHashMap.remove(uri);
            if (bArrRemove == null) {
                C0BF c0bf = new C0BF();
                c0bf.A05 = uri;
                c0bf.A00 = 1;
                C0CP c0cpA00 = c0bf.A00();
                C0CR c0cr = c06200Pt.A09;
                C0SU c0su = c06200Pt.A0I[i];
                C0JN c0jn = c06200Pt.A03;
                int iA9c = c0jn.A9c();
                Object objA9b = c0jn.A9b();
                byte[] bArr = c06200Pt.A07;
                C0LY c0ly = new C0LY(c0su, c0cr, c0cpA00, objA9b, 3, iA9c, -9223372036854775807L, -9223372036854775807L);
                if (bArr == null) {
                    bArr = Util.A07;
                }
                ((C0LP) c0ly).A00 = bArr;
                return c0ly;
            }
            linkedHashMap.put(uri, bArrRemove);
        }
        return null;
    }

    public static C0QW A02(C0Q3 c0q3, int i, long j) {
        int i2 = (int) (j - c0q3.A04);
        List<C0Q7> list = c0q3.A0C;
        if (i2 == list.size()) {
            if (i == -1) {
                i = 0;
            }
            List<C0QX> list2 = c0q3.A0D;
            if (i < list2.size()) {
                return new C0QW(list2.get(i), i, j);
            }
            return null;
        }
        C0Q7 c0q7 = list.get(i2);
        if (i != -1) {
            List<C0QX> list3 = c0q7.A01;
            if (i < list3.size()) {
                return new C0QW(list3.get(i), i, j);
            }
            int i3 = i2 + 1;
            if (i3 >= list.size()) {
                List<C0QX> list4 = c0q3.A0D;
                if (list4.isEmpty()) {
                    return null;
                }
                return new C0QW(list4.get(0), 0, j + 1);
            }
            c0q7 = list.get(i3);
            j++;
        }
        return new C0QW(c0q7, -1, j);
    }

    public static void A03(C06200Pt c06200Pt) {
        int iA9a = c06200Pt.A03.A9a();
        C06240Px c06240PxA01 = C06250Py.A01((C06250Py) c06200Pt.A0F, c06200Pt.A0H[iA9a]);
        if (c06240PxA01 != null) {
            c06240PxA01.A05 = false;
        }
    }

    public final int A04(C06230Pw c06230Pw) {
        int i = c06230Pw.A09;
        if (i != -1) {
            C0Q3 c0q3A8q = this.A0F.A8q(this.A0H[this.A08.A00(((AbstractC04510Jc) c06230Pw).A05)], false);
            c0q3A8q.getClass();
            int i2 = (int) (((AbstractC04500Jb) c06230Pw).A00 - c0q3A8q.A04);
            if (i2 >= 0) {
                List<C0Q7> list = c0q3A8q.A0C;
                List<C0QX> list2 = i2 < list.size() ? list.get(i2).A01 : c0q3A8q.A0D;
                if (i < list2.size()) {
                    C0QX c0qx = list2.get(i);
                    if (c0qx.A01) {
                        return 0;
                    }
                    if (AbstractC006402v.A00(AbstractC04380Ip.A00(((C0QO) c0q3A8q).A00, c0qx.A09), ((AbstractC04510Jc) c06230Pw).A06.A06)) {
                        return 1;
                    }
                }
                return 2;
            }
        }
        return 1;
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x00c7  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0R5[] A05(X.C06230Pw r21, long r22) {
        /*
            r20 = this;
            r8 = r20
            r11 = r21
            if (r21 != 0) goto Lcc
            r0 = -1
        L7:
            X.0JN r1 = r8.A03
            int r9 = r1.length()
            X.0R5[] r7 = new X.C0R5[r9]
            r10 = 0
            r6 = 0
        L11:
            if (r6 >= r9) goto Ld6
            X.0JN r1 = r8.A03
            int r12 = r1.A7a(r6)
            android.net.Uri[] r1 = r8.A0H
            r3 = r1[r12]
            X.0Qm r2 = r8.A0F
            boolean r1 = r2.AC0(r3)
            if (r1 != 0) goto L2c
            X.0R5 r2 = X.C0R5.A00
        L27:
            r7[r6] = r2
            int r6 = r6 + 1
            goto L11
        L2c:
            X.0Q3 r5 = r2.A8q(r3, r10)
            r5.getClass()
            long r3 = r5.A07
            X.0Py r2 = (X.C06250Py) r2
            long r1 = r2.A00
            long r3 = r3 - r1
            boolean r19 = X.AnonymousClass002.A1N(r12, r0)
            r17 = r22
            r14 = r5
            r15 = r3
            r13 = r11
            r12 = r8
            android.util.Pair r1 = A00(r12, r13, r14, r15, r17, r19)
            long r3 = X.AnonymousClass002.A0T(r1)
            java.lang.Object r1 = r1.second
            int r12 = X.AnonymousClass001.A0B(r1)
            long r1 = r5.A04
            long r3 = r3 - r1
            int r2 = (int) r3
            if (r2 < 0) goto Lc7
            java.util.List<X.0Q7> r14 = r5.A0C
            int r1 = r14.size()
            if (r1 < r2) goto Lc7
            java.util.ArrayList r13 = X.AnonymousClass000.A0t()
            int r1 = r14.size()
            r4 = 0
            r3 = -1
            if (r2 >= r1) goto L87
            if (r12 == r3) goto L7b
            java.lang.Object r1 = r14.get(r2)
            X.0Q7 r1 = (X.C0Q7) r1
            if (r12 != 0) goto Lb3
            r13.add(r1)
        L79:
            int r2 = r2 + 1
        L7b:
            int r1 = r14.size()
            java.util.List r1 = r14.subList(r2, r1)
            r13.addAll(r1)
            r12 = 0
        L87:
            long r1 = r5.A05
            r15 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r14 = (r1 > r15 ? 1 : (r1 == r15 ? 0 : -1))
            if (r14 == 0) goto La8
            if (r12 == r3) goto L95
            r4 = r12
        L95:
            java.util.List<X.0QX> r2 = r5.A0D
            int r1 = r2.size()
            if (r4 >= r1) goto La8
            int r1 = r2.size()
            java.util.List r1 = r2.subList(r4, r1)
            r13.addAll(r1)
        La8:
            java.util.List r1 = java.util.Collections.unmodifiableList(r13)
        Lac:
            X.0Hr r2 = new X.0Hr
            r2.<init>(r1)
            goto L27
        Lb3:
            java.util.List<X.0QX> r15 = r1.A01
            int r1 = r15.size()
            if (r12 >= r1) goto L79
            int r1 = r15.size()
            java.util.List r1 = r15.subList(r12, r1)
            r13.addAll(r1)
            goto L79
        Lc7:
            com.google.common.collect.ImmutableList r1 = com.google.common.collect.ImmutableList.of()
            goto Lac
        Lcc:
            X.0MG r1 = r8.A08
            X.0SU r0 = r11.A05
            int r0 = r1.A00(r0)
            goto L7
        Ld6:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06200Pt.A05(X.0Pw, long):X.0R5[]");
    }
}
