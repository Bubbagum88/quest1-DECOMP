package kotlin;

import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.4hV, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4hV {
    /* JADX WARN: Code restructure failed: missing block: B:8:0x000e, code lost:
    
        if (r3 != (-1)) goto L10;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/4hi;ILjava/util/ArrayList<LX/4hU;>;LX/4hU;)LX/4hU; */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0073  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C4hU A00(kotlin.C4hi r6, kotlin.C4hU r7, java.util.ArrayList r8, int r9) {
        /*
            if (r9 != 0) goto Lac
            int r3 = r6.A07
        L4:
            r4 = 0
            r5 = -1
            if (r3 == r5) goto L2f
            if (r7 == 0) goto L11
            int r0 = r7.A00
            if (r3 != r0) goto L11
            if (r3 == r5) goto L6b
        L10:
            return r7
        L11:
            r2 = 0
        L12:
            int r0 = r8.size()
            if (r2 >= r0) goto L2f
            java.lang.Object r1 = r8.get(r2)
            X.4hU r1 = (kotlin.C4hU) r1
            int r0 = r1.A00
            if (r0 != r3) goto L2c
            if (r7 == 0) goto L2a
            r7.A01(r1, r9)
            r8.remove(r7)
        L2a:
            r7 = r1
            goto L6b
        L2c:
            int r2 = r2 + 1
            goto L12
        L2f:
            if (r7 != 0) goto L6b
            boolean r0 = r6 instanceof kotlin.C4hW
            if (r0 == 0) goto L63
            r3 = r6
            X.4hW r3 = (kotlin.C4hW) r3
            r1 = 0
        L39:
            int r0 = r3.A00
            if (r1 >= r0) goto L63
            X.4hi[] r0 = r3.A01
            r0 = r0[r1]
            if (r9 != 0) goto L60
            int r2 = r0.A07
        L45:
            if (r2 == r5) goto L5d
            if (r2 == r5) goto L63
            r1 = 0
        L4a:
            int r0 = r8.size()
            if (r1 >= r0) goto L63
            java.lang.Object r7 = r8.get(r1)
            X.4hU r7 = (kotlin.C4hU) r7
            int r0 = r7.A00
            if (r0 == r2) goto L68
            int r1 = r1 + 1
            goto L4a
        L5d:
            int r1 = r1 + 1
            goto L39
        L60:
            int r2 = r0.A0X
            goto L45
        L63:
            X.4hU r7 = new X.4hU
            r7.<init>(r9)
        L68:
            r8.add(r7)
        L6b:
            java.util.ArrayList<X.4hi> r1 = r7.A03
            boolean r0 = r1.contains(r6)
            if (r0 != 0) goto L10
            r1.add(r6)
            boolean r0 = r6 instanceof kotlin.C4hd
            if (r0 == 0) goto L87
            r0 = r6
            X.4hd r0 = (kotlin.C4hd) r0
            X.4hZ r1 = r0.A04
            int r0 = r0.A01
            if (r0 != 0) goto L84
            r4 = 1
        L84:
            r1.A04(r7, r8, r4)
        L87:
            int r0 = r7.A00
            if (r9 != 0) goto L9d
            r6.A07 = r0
            X.4hZ r0 = r6.A0e
            r0.A04(r7, r8, r9)
            X.4hZ r0 = r6.A0f
        L94:
            r0.A04(r7, r8, r9)
            X.4hZ r0 = r6.A0b
            r0.A04(r7, r8, r9)
            return r7
        L9d:
            r6.A0X = r0
            X.4hZ r0 = r6.A0g
            r0.A04(r7, r8, r9)
            X.4hZ r0 = r6.A0Z
            r0.A04(r7, r8, r9)
            X.4hZ r0 = r6.A0a
            goto L94
        Lac:
            int r3 = r6.A0X
            goto L4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hV.A00(X.4hi, X.4hU, java.util.ArrayList, int):X.4hU");
    }

    public static void A01(C4hU c4hU, ArrayList arrayList, Iterator it, int i) {
        A00(((C4hZ) it.next()).A08, c4hU, arrayList, i);
    }
}
