package X;

import java.util.Arrays;

/* renamed from: X.0JU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JU {
    public final int A00;
    public final C0MG A01;
    public final int[] A02;
    public final boolean[] A03;
    public final boolean A04;

    /* JADX WARN: Removed duplicated region for block: B:6:0x0010  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0JU(X.C0MG r6, int[] r7, boolean[] r8, boolean r9) {
        /*
            r5 = this;
            r5.<init>()
            int r4 = r6.A01
            r5.A00 = r4
            int r0 = r7.length
            r3 = 0
            r2 = 1
            if (r4 != r0) goto L10
            int r1 = r8.length
            r0 = 1
            if (r4 == r1) goto L11
        L10:
            r0 = 0
        L11:
            X.C0PR.A03(r0)
            r5.A01 = r6
            if (r9 == 0) goto L1b
            if (r4 <= r2) goto L1b
            r3 = 1
        L1b:
            r5.A04 = r3
            java.lang.Object r0 = r7.clone()
            int[] r0 = (int[]) r0
            r5.A02 = r0
            java.lang.Object r0 = r8.clone()
            boolean[] r0 = (boolean[]) r0
            r5.A03 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JU.<init>(X.0MG, int[], boolean[], boolean):void");
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0JU c0ju = (C0JU) obj;
                if (this.A04 != c0ju.A04 || !this.A01.equals(c0ju.A01) || !Arrays.equals(this.A02, c0ju.A02) || !Arrays.equals(this.A03, c0ju.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((AnonymousClass000.A05(this.A01) + (this.A04 ? 1 : 0)) * 31) + Arrays.hashCode(this.A02)) * 31) + Arrays.hashCode(this.A03);
    }
}
