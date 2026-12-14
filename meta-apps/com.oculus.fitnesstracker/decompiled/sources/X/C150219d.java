package X;

/* renamed from: X.19d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C150219d extends C151919u {
    public int A00 = 0;
    public boolean A02 = true;
    public int A01 = 0;
    public boolean A03 = false;

    public final boolean A0c() {
        int i;
        C19G c19g;
        C19G c19g2;
        C19G c19g3;
        boolean A0U;
        int i2 = 0;
        boolean z = true;
        while (true) {
            i = ((C151919u) this).A00;
            if (i2 >= i) {
                break;
            }
            C19V c19v = ((C151919u) this).A01[i2];
            if (this.A02 || c19v.A0T()) {
                int i3 = this.A00;
                if (i3 == 0 || i3 == 1) {
                    A0U = c19v.A0U();
                } else if (i3 == 2 || i3 == 3) {
                    A0U = c19v.A0V();
                }
                if (!A0U) {
                    z = false;
                }
            }
            i2++;
        }
        if (!z || i <= 0) {
            return false;
        }
        int i4 = 0;
        boolean z2 = false;
        for (int i5 = 0; i5 < ((C151919u) this).A00; i5++) {
            C19V c19v2 = ((C151919u) this).A01[i5];
            if (this.A02 || c19v2.A0T()) {
                if (!z2) {
                    int i6 = this.A00;
                    if (i6 == 0) {
                        c19g3 = C19G.LEFT;
                    } else if (i6 == 1) {
                        c19g3 = C19G.RIGHT;
                    } else if (i6 == 2) {
                        c19g3 = C19G.TOP;
                    } else {
                        if (i6 == 3) {
                            c19g3 = C19G.BOTTOM;
                        }
                        z2 = true;
                    }
                    i4 = c19v2.A0D(c19g3).A01();
                    z2 = true;
                }
                int i7 = this.A00;
                if (i7 == 0) {
                    c19g2 = C19G.LEFT;
                } else {
                    if (i7 == 1) {
                        c19g = C19G.RIGHT;
                    } else if (i7 == 2) {
                        c19g2 = C19G.TOP;
                    } else if (i7 == 3) {
                        c19g = C19G.BOTTOM;
                    }
                    i4 = Math.max(i4, c19v2.A0D(c19g).A01());
                }
                i4 = Math.min(i4, c19v2.A0D(c19g2).A01());
            }
        }
        int i8 = i4 + this.A01;
        int i9 = this.A00;
        if (i9 == 0 || i9 == 1) {
            A0J(i8, i8);
        } else {
            A0K(i8, i8);
        }
        this.A03 = true;
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x0154, code lost:
    
        if (r1 != false) goto L91;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x014d, code lost:
    
        if (r2 == false) goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00bf, code lost:
    
        if (r8.A06() != false) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00cd, code lost:
    
        if (r6.A06() != false) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00d8, code lost:
    
        if (r1 == false) goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x0156, code lost:
    
        r16 = 5;
     */
    /* JADX WARN: Removed duplicated region for block: B:105:0x007f A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00a0 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x00e1  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x015f  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0183  */
    @Override // X.C19V
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0O(X.C151119m r21, boolean r22) {
        /*
            Method dump skipped, instructions count: 486
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C150219d.A0O(X.19m, boolean):void");
    }

    public final int A0b() {
        int i = this.A00;
        if (i == 0 || i == 1) {
            return 0;
        }
        return (i == 2 || i == 3) ? 1 : -1;
    }

    @Override // X.C19V
    public final String toString() {
        String A0H = C000200j.A0H("[Barrier] ", this.A0n, " {");
        for (int i = 0; i < ((C151919u) this).A00; i++) {
            C19V c19v = ((C151919u) this).A01[i];
            if (i > 0) {
                A0H = C000200j.A0E(A0H, ", ");
            }
            A0H = C000200j.A0E(A0H, c19v.A0n);
        }
        return C000200j.A0E(A0H, "}");
    }
}
