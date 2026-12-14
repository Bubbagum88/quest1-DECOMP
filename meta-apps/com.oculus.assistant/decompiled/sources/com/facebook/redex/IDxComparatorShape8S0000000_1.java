package com.facebook.redex;

import java.util.Comparator;

/* loaded from: classes2.dex */
public class IDxComparatorShape8S0000000_1 implements Comparator {
    public final int A00;

    public IDxComparatorShape8S0000000_1(int i) {
        this.A00 = i;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:3:0x0005 A[ORIG_RETURN, RETURN] */
    @Override // java.util.Comparator
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* bridge */ /* synthetic */ int compare(java.lang.Object r5, java.lang.Object r6) {
        /*
            r4 = this;
            int r0 = r4.A00
            switch(r0) {
                case 0: goto L1f;
                case 1: goto L67;
                case 2: goto L7;
                case 3: goto L35;
                default: goto L5;
            }
        L5:
            r3 = 0
        L6:
            return r3
        L7:
            X.0ed r6 = (X.C05630ed) r6
            long r0 = r6.A00
            java.lang.Long r2 = java.lang.Long.valueOf(r0)
            X.0ed r5 = (X.C05630ed) r5
            long r0 = r5.A00
            java.lang.Long r0 = java.lang.Long.valueOf(r0)
            if (r2 == r0) goto L5
            if (r2 == 0) goto L56
            if (r0 != 0) goto L6e
            r3 = 1
            return r3
        L1f:
            X.1Lq r5 = (X.C15741Lq) r5
            X.1Lq r6 = (X.C15741Lq) r6
            androidx.recyclerview.widget.RecyclerView r2 = r5.A03
            r3 = 1
            boolean r1 = X.AnonymousClass000.A0m(r2)
            androidx.recyclerview.widget.RecyclerView r0 = r6.A03
            boolean r0 = X.AnonymousClass000.A0m(r0)
            if (r1 == r0) goto L4e
            if (r2 != 0) goto L56
            return r3
        L35:
            java.io.File r5 = (java.io.File) r5
            java.io.File r6 = (java.io.File) r6
            long r4 = r5.lastModified()
            long r0 = r6.lastModified()
            long r4 = r4 - r0
            r3 = 1
            r1 = 0
            int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
            if (r0 > 0) goto L6
            int r0 = (r4 > r1 ? 1 : (r4 == r1 ? 0 : -1))
            if (r0 != 0) goto L56
            goto L5
        L4e:
            boolean r1 = r5.A04
            boolean r0 = r6.A04
            if (r1 == r0) goto L58
            if (r1 == 0) goto L6
        L56:
            r3 = -1
            return r3
        L58:
            int r3 = r6.A02
            int r0 = r5.A02
            int r3 = r3 - r0
            if (r3 != 0) goto L6
            int r3 = r5.A00
            int r0 = r6.A00
            int r3 = r3 - r0
            if (r3 == 0) goto L5
            return r3
        L67:
            java.lang.Comparable r5 = (java.lang.Comparable) r5
            int r3 = r5.compareTo(r6)
            return r3
        L6e:
            int r3 = r2.compareTo(r0)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.redex.IDxComparatorShape8S0000000_1.compare(java.lang.Object, java.lang.Object):int");
    }
}
