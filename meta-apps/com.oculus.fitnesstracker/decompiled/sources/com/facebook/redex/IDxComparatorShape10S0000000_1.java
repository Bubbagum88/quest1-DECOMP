package com.facebook.redex;

import java.util.Comparator;

/* loaded from: classes2.dex */
public class IDxComparatorShape10S0000000_1 implements Comparator {
    public final int A00;

    public IDxComparatorShape10S0000000_1(int i) {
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
                case 1: goto L7;
                default: goto L5;
            }
        L5:
            r2 = 0
        L6:
            return r2
        L7:
            X.1CZ r6 = (X.C1CZ) r6
            int r0 = r6.A00
            java.lang.Integer r1 = java.lang.Integer.valueOf(r0)
            X.1CZ r5 = (X.C1CZ) r5
            int r0 = r5.A00
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            if (r1 == r0) goto L5
            if (r1 == 0) goto L3d
            if (r0 != 0) goto L4e
            r2 = 1
            return r2
        L1f:
            X.0hS r5 = (X.C07230hS) r5
            X.0hS r6 = (X.C07230hS) r6
            androidx.recyclerview.widget.RecyclerView r3 = r5.A03
            r2 = 1
            boolean r1 = X.AnonymousClass000.A1U(r3)
            androidx.recyclerview.widget.RecyclerView r0 = r6.A03
            boolean r0 = X.AnonymousClass000.A1U(r0)
            if (r1 == r0) goto L35
            if (r3 != 0) goto L3d
            return r2
        L35:
            boolean r1 = r5.A04
            boolean r0 = r6.A04
            if (r1 == r0) goto L3f
            if (r1 == 0) goto L6
        L3d:
            r2 = -1
            return r2
        L3f:
            int r2 = r6.A02
            int r0 = r5.A02
            int r2 = r2 - r0
            if (r2 != 0) goto L6
            int r2 = r5.A00
            int r0 = r6.A00
            int r2 = r2 - r0
            if (r2 == 0) goto L5
            return r2
        L4e:
            int r2 = r1.compareTo(r0)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.redex.IDxComparatorShape10S0000000_1.compare(java.lang.Object, java.lang.Object):int");
    }
}
