package X;

import java.util.Iterator;
import java.util.Set;

/* renamed from: X.2Dr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45242Dr {
    public InterfaceC28791aL A00;
    public final C2SV A01;
    public final C45272Du A02;

    public C45242Dr(InterfaceC28791aL interfaceC28791aL, C2SV c2sv, C45272Du c45272Du, Set set) {
        this.A01 = c2sv;
        this.A02 = c45272Du;
        this.A00 = interfaceC28791aL;
        if (set.isEmpty()) {
            return;
        }
        Iterator it = set.iterator();
        while (it.hasNext()) {
            int[] iArr = (int[]) it.next();
            String str = new String(iArr, 0, iArr.length);
            A00(this, null, str, str, 0, str.length(), 1, 2, true);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:146:0x0249  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x009c A[PHI: r1 r8
  0x009c: PHI (r1v18 int[]) = (r1v16 int[]), (r1v17 int[]), (r1v19 int[]) binds: [B:82:0x014a, B:78:0x013e, B:39:0x009a] A[DONT_GENERATE, DONT_INLINE]
  0x009c: PHI (r8v13 int) = (r8v11 int), (r8v10 int), (r8v9 int) binds: [B:82:0x014a, B:78:0x013e, B:39:0x009a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x012e  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0137  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x0142  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C45302Dx A00(X.C45242Dr r35, X.C45302Dx r36, java.lang.CharSequence r37, java.lang.String r38, int r39, int r40, int r41, int r42, boolean r43) {
        /*
            Method dump skipped, instructions count: 688
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45242Dr.A00(X.2Dr, X.2Dx, java.lang.CharSequence, java.lang.String, int, int, int, int, boolean):X.2Dx");
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0038  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A01(android.text.Editable r7, android.view.KeyEvent r8, boolean r9) {
        /*
            int r0 = r8.getMetaState()
            boolean r0 = android.view.KeyEvent.metaStateHasNoModifiers(r0)
            r0 = r0 ^ 1
            r6 = 0
            if (r0 != 0) goto L49
            int r5 = android.text.Selection.getSelectionStart(r7)
            int r1 = android.text.Selection.getSelectionEnd(r7)
            r0 = -1
            if (r5 == r0) goto L49
            if (r1 == r0) goto L49
            if (r5 != r1) goto L49
            java.lang.Class<X.2E2> r0 = X.C2E2.class
            java.lang.Object[] r4 = r7.getSpans(r5, r1, r0)
            X.2E2[] r4 = (X.C2E2[]) r4
            if (r4 == 0) goto L49
            int r3 = r4.length
            if (r3 <= 0) goto L49
            r2 = 0
        L2a:
            r0 = r4[r2]
            int r1 = r7.getSpanStart(r0)
            int r0 = r7.getSpanEnd(r0)
            if (r9 == 0) goto L46
            if (r1 == r5) goto L3c
        L38:
            if (r5 <= r1) goto L41
            if (r5 >= r0) goto L41
        L3c:
            r7.delete(r1, r0)
            r0 = 1
            return r0
        L41:
            int r2 = r2 + 1
            if (r2 >= r3) goto L49
            goto L2a
        L46:
            if (r0 == r5) goto L3c
            goto L38
        L49:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45242Dr.A01(android.text.Editable, android.view.KeyEvent, boolean):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x004f, code lost:
    
        if (java.lang.Character.isLowSurrogate(r1) == false) goto L77;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x0081, code lost:
    
        if (java.lang.Character.isHighSurrogate(r1) == false) goto L73;
     */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0035 A[EDGE_INSN: B:77:0x0035->B:20:0x0035 BREAK  A[LOOP:3: B:24:0x003b->B:35:0x0051], EDGE_INSN: B:78:0x0035->B:20:0x0035 BREAK  A[LOOP:3: B:24:0x003b->B:35:0x0051, LOOP_LABEL: LOOP:3: B:24:0x003b->B:35:0x0051]] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0038 A[ADDED_TO_REGION] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A02(android.text.Editable r9, android.view.inputmethod.InputConnection r10, int r11, int r12, boolean r13) {
        /*
            r7 = 0
            if (r9 == 0) goto L3a
            if (r11 < 0) goto L3a
            if (r12 < 0) goto L3a
            int r6 = android.text.Selection.getSelectionStart(r9)
            int r5 = android.text.Selection.getSelectionEnd(r9)
            r3 = -1
            if (r6 == r3) goto L3a
            if (r5 == r3) goto L3a
            if (r6 != r5) goto L3a
            if (r13 == 0) goto L97
            int r4 = java.lang.Math.max(r11, r7)
            int r0 = r9.length()
            if (r6 < 0) goto L26
            if (r0 < r6) goto L26
            if (r4 >= 0) goto L6b
        L26:
            r6 = -1
        L27:
            int r8 = java.lang.Math.max(r12, r7)
            int r4 = r9.length()
            if (r5 < 0) goto L35
            if (r4 < r5) goto L35
            if (r8 >= 0) goto L3b
        L35:
            r5 = -1
        L36:
            if (r6 == r3) goto L3a
            if (r5 != r3) goto La5
        L3a:
            return r7
        L3b:
            r2 = 0
        L3c:
            if (r8 != 0) goto L3f
            goto L36
        L3f:
            if (r5 < r4) goto L45
            r5 = r4
            if (r2 == 0) goto L36
            goto L35
        L45:
            char r1 = r9.charAt(r5)
            if (r2 == 0) goto L56
            boolean r0 = java.lang.Character.isLowSurrogate(r1)
            if (r0 == 0) goto L35
            int r8 = r8 + (-1)
            int r5 = r5 + 1
            goto L3b
        L56:
            boolean r0 = java.lang.Character.isSurrogate(r1)
            if (r0 != 0) goto L61
            int r8 = r8 + (-1)
            int r5 = r5 + 1
            goto L3c
        L61:
            boolean r0 = java.lang.Character.isLowSurrogate(r1)
            if (r0 != 0) goto L35
            int r5 = r5 + 1
            r2 = 1
            goto L3f
        L6b:
            r2 = 0
        L6c:
            if (r4 != 0) goto L6f
            goto L27
        L6f:
            int r6 = r6 + (-1)
            if (r6 >= 0) goto L77
            r6 = 0
            if (r2 == 0) goto L27
            goto L26
        L77:
            char r1 = r9.charAt(r6)
            if (r2 == 0) goto L86
            boolean r0 = java.lang.Character.isHighSurrogate(r1)
            if (r0 == 0) goto L26
            int r4 = r4 + (-1)
            goto L6b
        L86:
            boolean r0 = java.lang.Character.isSurrogate(r1)
            if (r0 != 0) goto L8f
            int r4 = r4 + (-1)
            goto L6c
        L8f:
            boolean r0 = java.lang.Character.isHighSurrogate(r1)
            if (r0 != 0) goto L26
            r2 = 1
            goto L6f
        L97:
            int r6 = r6 - r11
            int r6 = java.lang.Math.max(r6, r7)
            int r5 = r5 + r12
            int r0 = r9.length()
            int r5 = java.lang.Math.min(r5, r0)
        La5:
            java.lang.Class<X.2E2> r0 = X.C2E2.class
            java.lang.Object[] r4 = r9.getSpans(r6, r5, r0)
            X.2E2[] r4 = (X.C2E2[]) r4
            if (r4 == 0) goto L3a
            int r3 = r4.length
            if (r3 <= 0) goto L3a
            r2 = 0
        Lb3:
            r0 = r4[r2]
            int r1 = r9.getSpanStart(r0)
            int r0 = r9.getSpanEnd(r0)
            int r6 = java.lang.Math.min(r1, r6)
            int r5 = java.lang.Math.max(r0, r5)
            int r2 = r2 + 1
            if (r2 < r3) goto Lb3
            int r1 = java.lang.Math.max(r6, r7)
            int r0 = r9.length()
            int r0 = java.lang.Math.min(r5, r0)
            r10.beginBatchEdit()
            r9.delete(r1, r0)
            r10.endBatchEdit()
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45242Dr.A02(android.text.Editable, android.view.inputmethod.InputConnection, int, int, boolean):boolean");
    }

    private boolean A03(C45312Dy c45312Dy, CharSequence charSequence, int i, int i2) {
        if ((c45312Dy.A02 & 3) == 0) {
            InterfaceC28791aL interfaceC28791aL = this.A00;
            C2LY c2lyA00 = C45312Dy.A00(c45312Dy);
            int iA01 = c2lyA00.A01(8);
            if (iA01 != 0) {
                c2lyA00.A04.getShort(iA01 + c2lyA00.A00);
            }
            C28801aM c28801aM = (C28801aM) interfaceC28791aL;
            ThreadLocal<StringBuilder> threadLocal = C28801aM.A01;
            if (threadLocal.get() == null) {
                threadLocal.set(AnonymousClass000.A0l());
            }
            StringBuilder sb = threadLocal.get();
            sb.setLength(0);
            while (i < i2) {
                sb.append(charSequence.charAt(i));
                i++;
            }
            boolean zHasGlyph = c28801aM.A00.hasGlyph(sb.toString());
            int i3 = c45312Dy.A02 & 4;
            int i4 = i3 | 1;
            if (zHasGlyph) {
                i4 = i3 | 2;
            }
            c45312Dy.A02 = i4;
        }
        return AnonymousClass002.A1O(c45312Dy.A02 & 3, 2);
    }
}
