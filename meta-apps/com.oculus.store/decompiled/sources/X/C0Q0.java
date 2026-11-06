package X;

import androidx.media3.common.util.Util;
import java.io.IOException;
import java.util.ArrayList;

/* renamed from: X.0Q0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q0 implements C05K {
    public int A00 = -1;
    public final int A01;
    public final C06210Pu A02;

    public C0Q0(C06210Pu c06210Pu, int i) {
        this.A02 = c06210Pu;
        this.A01 = i;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x003a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00() {
        /*
            r5 = this;
            int r0 = r5.A00
            r1 = -1
            boolean r0 = X.AnonymousClass002.A1O(r0, r1)
            X.C0PR.A03(r0)
            X.0Pu r4 = r5.A02
            int r3 = r5.A01
            X.C06210Pu.A03(r4)
            int[] r0 = r4.A0O
            r0.getClass()
            int[] r0 = r4.A0O
            r2 = r0[r3]
            if (r2 != r1) goto L30
            java.util.Set<X.0MG> r1 = r4.A0E
            X.0Lc r0 = r4.A0C
            com.google.common.collect.ImmutableList<X.0MG> r0 = r0.A02
            java.lang.Object r0 = r0.get(r3)
            boolean r0 = r1.contains(r0)
            if (r0 == 0) goto L3a
            r2 = -3
        L2d:
            r5.A00 = r2
            return
        L30:
            boolean[] r1 = r4.A0R
            boolean r0 = r1[r2]
            if (r0 != 0) goto L3a
            r0 = 1
            r1[r2] = r0
            goto L2d
        L3a:
            r2 = -2
            goto L2d
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Q0.A00():void");
    }

    @Override // X.C05K
    public final boolean ABt() {
        int i = this.A00;
        if (i == -3) {
            return true;
        }
        if (i == -1 || i == -2) {
            return false;
        }
        C06210Pu c06210Pu = this.A02;
        return !C06210Pu.A06(c06210Pu) && c06210Pu.A0P[i].A0K(c06210Pu.A0H);
    }

    @Override // X.C05K
    public final void ACb() throws IOException {
        int i = this.A00;
        if (i == -2) {
            C06210Pu c06210Pu = this.A02;
            C06210Pu.A03(c06210Pu);
            C05030Lc c05030Lc = c06210Pu.A0C;
            throw new C0R3(AbstractC10410d4.A0O("Unable to bind a sample queue to TrackGroup with MIME type ", c05030Lc.A02.get(this.A01).A04[0].A0b, "."));
        }
        if (i == -1) {
            this.A02.A07();
        } else if (i != -3) {
            C06210Pu c06210Pu2 = this.A02;
            c06210Pu2.A07();
            c06210Pu2.A0P[i].A0B();
        }
    }

    @Override // X.C05K
    public final int AJb(C06600Rj c06600Rj, C06430Qq c06430Qq, int i) {
        C0SU c0su;
        int i2 = this.A00;
        if (i2 == -3) {
            ((AbstractC04830Ki) c06600Rj).A00 |= 4;
            return -4;
        }
        if (i2 == -1 || i2 == -2) {
            return -3;
        }
        C06210Pu c06210Pu = this.A02;
        if (C06210Pu.A06(c06210Pu)) {
            return -3;
        }
        ArrayList<C06230Pw> arrayList = c06210Pu.A0h;
        int i3 = 0;
        if (!arrayList.isEmpty()) {
            int i4 = 0;
            loop0: while (i4 < AnonymousClass001.A0H(arrayList)) {
                int i5 = arrayList.get(i4).A0A;
                int length = c06210Pu.A0P.length;
                for (int i6 = 0; i6 < length; i6++) {
                    if (c06210Pu.A0R[i6] && c06210Pu.A0P[i6].A04() == i5) {
                        break loop0;
                    }
                }
                i4++;
            }
            Util.A0Q(arrayList, 0, i4);
            C06230Pw c06230Pw = arrayList.get(0);
            C0SU c0su2 = ((AbstractC04510Jc) c06230Pw).A05;
            if (!c0su2.equals(c06210Pu.A09)) {
                c06210Pu.A0b.A05(c0su2, ((AbstractC04510Jc) c06230Pw).A08, c06210Pu.A0U, ((AbstractC04510Jc) c06230Pw).A00, ((AbstractC04510Jc) c06230Pw).A04);
            }
            c06210Pu.A09 = c0su2;
        }
        if (!arrayList.isEmpty() && !AnonymousClass002.A1I((arrayList.get(0).A01 > (-9223372036854775807L) ? 1 : (arrayList.get(0).A01 == (-9223372036854775807L) ? 0 : -1)))) {
            return -3;
        }
        int iA06 = c06210Pu.A0P[i2].A06(c06600Rj, c06430Qq, i, c06210Pu.A0H);
        if (iA06 != -5) {
            return iA06;
        }
        C0SU c0suA01 = c06430Qq.A00;
        c0suA01.getClass();
        if (i2 == c06210Pu.A01) {
            int iA00 = AbstractC09770bk.A00(c06210Pu.A0P[i2].A04());
            while (i3 < arrayList.size() && arrayList.get(i3).A0A != iA00) {
                i3++;
            }
            if (i3 < arrayList.size()) {
                c0su = ((AbstractC04510Jc) arrayList.get(i3)).A05;
            } else {
                c0su = c06210Pu.A0A;
                c0su.getClass();
            }
            c0suA01 = c0suA01.A01(c0su);
        }
        c06430Qq.A00 = c0suA01;
        return iA06;
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0056  */
    @Override // X.C05K
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int AMr(long r10) {
        /*
            r9 = this;
            int r5 = r9.A00
            r0 = -1
            if (r5 == r0) goto L6b
            r0 = -3
            if (r5 == r0) goto L6b
            r0 = -2
            if (r5 == r0) goto L6b
            X.0Pu r1 = r9.A02
            boolean r0 = X.C06210Pu.A06(r1)
            if (r0 != 0) goto L6b
            X.0Q8[] r0 = r1.A0P
            r4 = r0[r5]
            boolean r0 = r1.A0H
            int r6 = r4.A05(r10, r0)
            java.util.ArrayList<X.0Pw> r1 = r1.A0h
            r3 = 0
            boolean r0 = r1 instanceof java.util.Collection
            if (r0 == 0) goto L56
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L32
            boolean r0 = r1 instanceof java.util.List
            if (r0 == 0) goto L56
            java.lang.Object r3 = X.AnonymousClass002.A0i(r1)
        L32:
            X.0Pw r3 = (X.C06230Pw) r3
            if (r3 == 0) goto L52
            long r1 = r3.A01
            r7 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r1 > r7 ? 1 : (r1 == r7 ? 0 : -1))
            boolean r0 = X.AnonymousClass002.A1I(r0)
            if (r0 != 0) goto L52
            int r1 = r4.A00
            int r0 = r4.A03
            int r1 = r1 + r0
            int r0 = r3.A06(r5)
            int r6 = X.AnonymousClass000.A03(r0, r1, r6)
        L52:
            r4.A0F(r6)
            return r6
        L56:
            java.util.Iterator r1 = r1.iterator()
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L32
        L60:
            java.lang.Object r3 = r1.next()
            boolean r0 = r1.hasNext()
            if (r0 != 0) goto L60
            goto L32
        L6b:
            r6 = 0
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Q0.AMr(long):int");
    }
}
