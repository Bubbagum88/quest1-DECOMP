package X;

import java.util.List;

/* renamed from: X.2HH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HH {
    public final List<C2Q4> A00;

    /* JADX WARN: Code restructure failed: missing block: B:24:0x002b, code lost:
    
        if (0 >= r3) goto L22;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C2HH(android.text.Spanned r9) {
        /*
            r8 = this;
            r2 = 0
            X.C12060fs.A0P(r9, r2)
            r8.<init>()
            java.util.ArrayList r6 = new java.util.ArrayList
            r6.<init>()
            int r1 = r9.length()
            java.lang.Class<android.text.style.ClickableSpan> r0 = android.text.style.ClickableSpan.class
            r5 = 0
            java.lang.Object[] r4 = r9.getSpans(r2, r1, r0)
            android.text.style.ClickableSpan[] r4 = (android.text.style.ClickableSpan[]) r4
            X.C12060fs.A0O(r4)
            int r3 = r4.length
            r0 = 1
            if (r3 == r0) goto L64
            if (r3 <= r0) goto L61
            r1 = 2
            X.2fu r0 = new X.2fu
            r0.<init>(r9, r1)
            java.util.Arrays.sort(r4, r0)
        L2b:
            r0 = r4[r5]
            int r7 = r9.getSpanStart(r0)
            int r2 = r9.getSpanEnd(r0)
            if (r7 == r2) goto L5f
            if (r7 < 0) goto L5f
            if (r2 < 0) goto L5f
            int r0 = r9.length()
            if (r7 > r0) goto L5f
            int r0 = r9.length()
            if (r2 > r0) goto L5f
            X.2Q4 r1 = new X.2Q4
            r1.<init>()
            java.lang.CharSequence r0 = r9.subSequence(r7, r2)
            java.lang.String r0 = r0.toString()
            r1.A03 = r0
            r1.A02 = r7
            r1.A00 = r2
            r1.A01 = r5
            r6.add(r1)
        L5f:
            int r5 = r5 + 1
        L61:
            if (r5 >= r3) goto L76
            goto L2b
        L64:
            r1 = r4[r2]
            int r0 = r9.getSpanStart(r1)
            int r1 = r9.getSpanEnd(r1)
            if (r0 != 0) goto L2b
            int r0 = r9.length()
            if (r1 != r0) goto L2b
        L76:
            r8.A00 = r6
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2HH.<init>(android.text.Spanned):void");
    }

    public final C2Q4 A00(int i) {
        for (C2Q4 c2q4 : this.A00) {
            if (c2q4.A01 == i) {
                return c2q4;
            }
        }
        return null;
    }
}
