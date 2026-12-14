package kotlin;

/* renamed from: X.4hc, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4hc extends C4hW {
    public int A00 = 0;
    public boolean A02 = true;
    public int A01 = 0;
    public boolean A03 = false;

    public final boolean A0e() {
        int i;
        C4i8 c4i8;
        C4i8 c4i82;
        C4i8 c4i83;
        boolean A0W;
        int i2 = 0;
        boolean z = true;
        while (true) {
            i = ((C4hW) this).A00;
            if (i2 >= i) {
                break;
            }
            C4hi c4hi = ((C4hW) this).A01[i2];
            if (this.A02 || c4hi.A0V()) {
                int i3 = this.A00;
                if (i3 == 0 || i3 == 1) {
                    A0W = c4hi.A0W();
                } else if (i3 == 2 || i3 == 3) {
                    A0W = c4hi.A0X();
                }
                if (!A0W) {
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
        for (int i5 = 0; i5 < ((C4hW) this).A00; i5++) {
            C4hi c4hi2 = ((C4hW) this).A01[i5];
            if (this.A02 || c4hi2.A0V()) {
                if (!z2) {
                    int i6 = this.A00;
                    if (i6 == 0) {
                        c4i83 = C4i8.LEFT;
                    } else if (i6 == 1) {
                        c4i83 = C4i8.RIGHT;
                    } else if (i6 == 2) {
                        c4i83 = C4i8.TOP;
                    } else {
                        if (i6 == 3) {
                            c4i83 = C4i8.BOTTOM;
                        }
                        z2 = true;
                    }
                    i4 = c4hi2.A0F(c4i83).A00();
                    z2 = true;
                }
                int i7 = this.A00;
                if (i7 == 0) {
                    c4i82 = C4i8.LEFT;
                } else {
                    if (i7 == 1) {
                        c4i8 = C4i8.RIGHT;
                    } else if (i7 == 2) {
                        c4i82 = C4i8.TOP;
                    } else if (i7 == 3) {
                        c4i8 = C4i8.BOTTOM;
                    }
                    i4 = Math.max(i4, c4hi2.A0F(c4i8).A00());
                }
                i4 = Math.min(i4, c4hi2.A0F(c4i82).A00());
            }
        }
        int i8 = i4 + this.A01;
        int i9 = this.A00;
        if (i9 == 0 || i9 == 1) {
            A0L(i8, i8);
        } else {
            A0M(i8, i8);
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
    
        if (r8.A05() != false) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00cd, code lost:
    
        if (r6.A05() != false) goto L60;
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
    @Override // kotlin.C4hi
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0Q(kotlin.C4h4 r21, boolean r22) {
        /*
            Method dump skipped, instructions count: 486
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hc.A0Q(X.4h4, boolean):void");
    }

    public final int A0d() {
        int i = this.A00;
        if (i == 0 || i == 1) {
            return 0;
        }
        return (i == 2 || i == 3) ? 1 : -1;
    }

    @Override // kotlin.C4hi
    public final String toString() {
        String A0C = C03K.A0C("[Barrier] ", this.A0n, " {");
        for (int i = 0; i < ((C4hW) this).A00; i++) {
            C4hi c4hi = ((C4hW) this).A01[i];
            if (i > 0) {
                A0C = C03K.A05(A0C, ", ");
            }
            A0C = C03K.A05(A0C, c4hi.A0n);
        }
        return C03K.A05(A0C, "}");
    }
}
