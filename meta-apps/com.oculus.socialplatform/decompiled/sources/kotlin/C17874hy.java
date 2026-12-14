package kotlin;

import java.util.ArrayList;

/* renamed from: X.4hy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes3.dex */
public final class C17874hy {
    public C4hh A00;
    public final ArrayList<C4hi> A02 = AnonymousClass001.A0m();
    public C4iB A01 = new C4iB();

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0030, code lost:
    
        if (r7.A01 <= com.oculus.qplclient.Utils.MEMORY_PRESSURE_0) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x003a, code lost:
    
        if (r7.A01 <= com.oculus.qplclient.Utils.MEMORY_PRESSURE_0) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A00(kotlin.C4hi r7, kotlin.C4iE r8, kotlin.C17874hy r9, int r10) {
        /*
            X.4iB r4 = r9.A01
            X.4hf[] r0 = r7.A12
            r3 = 0
            r5 = r0[r3]
            r4.A06 = r5
            r6 = 1
            r2 = r0[r6]
            r4.A07 = r2
            int r0 = r7.A0C()
            r4.A00 = r0
            int r0 = r7.A0B()
            r4.A05 = r0
            r4.A09 = r3
            r4.A01 = r10
            X.4hf r1 = kotlin.C4hf.MATCH_CONSTRAINT
            boolean r0 = kotlin.AnonymousClass001.A1Z(r5, r1)
            boolean r2 = kotlin.AnonymousClass001.A1Z(r2, r1)
            r1 = 0
            if (r0 == 0) goto L32
            float r0 = r7.A01
            int r0 = (r0 > r1 ? 1 : (r0 == r1 ? 0 : -1))
            r5 = 1
            if (r0 > 0) goto L33
        L32:
            r5 = 0
        L33:
            if (r2 == 0) goto L3c
            float r0 = r7.A01
            int r0 = (r0 > r1 ? 1 : (r0 == r1 ? 0 : -1))
            r2 = 1
            if (r0 > 0) goto L3d
        L3c:
            r2 = 0
        L3d:
            r1 = 4
            if (r5 == 0) goto L4a
            int[] r0 = r7.A10
            r0 = r0[r3]
            if (r0 != r1) goto L4a
            X.4hf r0 = kotlin.C4hf.FIXED
            r4.A06 = r0
        L4a:
            if (r2 == 0) goto L56
            int[] r0 = r7.A10
            r0 = r0[r6]
            if (r0 != r1) goto L56
            X.4hf r0 = kotlin.C4hf.FIXED
            r4.A07 = r0
        L56:
            boolean r0 = kotlin.C4hi.A0A(r7, r4, r8)
            r7.A0q = r0
            r4.A01 = r3
            boolean r0 = r4.A09
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C17874hy.A00(X.4hi, X.4iE, X.4hy, int):boolean");
    }

    public final void A01(C4hh c4hh) {
        ArrayList<C4hi> arrayList = this.A02;
        arrayList.clear();
        ArrayList<C4hi> arrayList2 = ((C4iA) c4hh).A00;
        int size = arrayList2.size();
        for (int i = 0; i < size; i++) {
            C4hi A0A = C17194Xx.A0A(arrayList2, i);
            C4hf c4hf = A0A.A12[0];
            C4hf c4hf2 = C4hf.MATCH_CONSTRAINT;
            if (c4hf == c4hf2 || A0A.A12[1] == c4hf2) {
                arrayList.add(A0A);
            }
        }
        c4hh.A0B.A05 = true;
    }

    public C17874hy(C4hh c4hh) {
        this.A00 = c4hh;
    }
}
