package kotlin;

import java.util.ArrayList;

/* renamed from: X.2Y6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Y6 extends C2Y7 {
    public static final int[] A06;
    public int A00 = 0;
    public final int A01;
    public final int A02;
    public final int A03;
    public final C2Y7 A04;
    public final C2Y7 A05;

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0023, code lost:
    
        if (r1 != r0) goto L16;
     */
    @Override // kotlin.C2Y7
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(java.lang.Object r14) {
        /*
            r13 = this;
            r1 = 1
            if (r14 == r13) goto L85
            boolean r0 = r14 instanceof kotlin.C2Y7
            r2 = 0
            if (r0 == 0) goto L25
            X.2Y7 r14 = (kotlin.C2Y7) r14
            int r12 = r13.A02
            int r0 = r14.A02()
            if (r12 != r0) goto L25
            if (r12 == 0) goto L85
            int r1 = r13.A00
            if (r1 == 0) goto L2c
            boolean r0 = r14 instanceof kotlin.C2Y6
            if (r0 == 0) goto L26
            r0 = r14
            X.2Y6 r0 = (kotlin.C2Y6) r0
            int r0 = r0.A00
        L21:
            if (r0 == 0) goto L2c
            if (r1 == r0) goto L2c
        L25:
            return r2
        L26:
            r0 = r14
            X.2Y1 r0 = (kotlin.C2Y1) r0
            int r0 = r0.A00
            goto L21
        L2c:
            X.2YC r11 = new X.2YC
            r11.<init>(r13)
            java.lang.Object r0 = r11.next()
            X.2Y1 r0 = (kotlin.C2Y1) r0
            X.2YC r10 = new X.2YC
            r10.<init>(r14)
            java.lang.Object r9 = r10.next()
            X.2Y1 r9 = (kotlin.C2Y1) r9
            r8 = 0
            r7 = 0
            r6 = 0
            r5 = 0
        L46:
            int r4 = r0.A02()
            int r4 = r4 - r7
            int r3 = r9.A02()
            int r3 = r3 - r6
            int r2 = java.lang.Math.min(r4, r3)
            if (r7 != 0) goto L7a
            boolean r1 = r0.A08(r9, r6, r2)
        L5a:
            if (r1 == 0) goto L62
            int r5 = r5 + r2
            if (r5 < r12) goto L63
            if (r5 != r12) goto L7f
            r8 = 1
        L62:
            return r8
        L63:
            if (r2 != r4) goto L76
            java.lang.Object r0 = r11.next()
            X.2Y1 r0 = (kotlin.C2Y1) r0
            r7 = 0
        L6c:
            if (r2 != r3) goto L78
            java.lang.Object r9 = r10.next()
            X.2Y1 r9 = (kotlin.C2Y1) r9
            r6 = 0
            goto L46
        L76:
            int r7 = r7 + r2
            goto L6c
        L78:
            int r6 = r6 + r2
            goto L46
        L7a:
            boolean r1 = r9.A08(r0, r7, r2)
            goto L5a
        L7f:
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>()
            throw r0
        L85:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Y6.equals(java.lang.Object):boolean");
    }

    public static int A00(Object obj, Object obj2) {
        if (obj instanceof C2Y6) {
            return ((C2Y6) obj2).A03;
        }
        return 0;
    }

    @Override // kotlin.C2Y7
    public final int hashCode() {
        int iA03 = this.A00;
        if (iA03 == 0) {
            int i = this.A02;
            iA03 = A03(i, 0, i);
            if (iA03 == 0) {
                iA03 = 1;
            }
            this.A00 = iA03;
        }
        return iA03;
    }

    static {
        int i;
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        int i2 = 1;
        int i3 = 1;
        do {
            arrayListA0j.add(Integer.valueOf(i2));
            i = i3 + i2;
            i3 = i2;
            i2 = i;
        } while (i > 0);
        arrayListA0j.add(Integer.MAX_VALUE);
        A06 = new int[arrayListA0j.size()];
        int i4 = 0;
        while (true) {
            int[] iArr = A06;
            if (i4 >= iArr.length) {
                return;
            }
            iArr[i4] = C08530qc.A01(arrayListA0j.get(i4));
            i4++;
        }
    }

    public C2Y6(C2Y7 c2y7, C2Y7 c2y72) {
        this.A04 = c2y7;
        this.A05 = c2y72;
        int iA02 = c2y7.A02();
        this.A01 = iA02;
        this.A02 = iA02 + c2y72.A02();
        this.A03 = Math.max(A00(c2y7, c2y7), A00(c2y72, c2y72)) + 1;
    }
}
