package X;

/* renamed from: X.1Jv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15361Jv extends C1KC {
    public int A00 = 0;
    public boolean A02 = true;
    public int A01 = 0;
    public boolean A03 = false;

    public final boolean A0a() {
        int i;
        EnumC15211Ja enumC15211Ja;
        EnumC15211Ja enumC15211Ja2;
        EnumC15211Ja enumC15211Ja3;
        boolean A0S;
        int i2 = 0;
        boolean z = true;
        while (true) {
            i = ((C1KC) this).A00;
            if (i2 >= i) {
                break;
            }
            C15281Jm c15281Jm = ((C1KC) this).A01[i2];
            if (this.A02 || c15281Jm.A0R()) {
                int i3 = this.A00;
                if (i3 == 0 || i3 == 1) {
                    A0S = c15281Jm.A0S();
                } else if (i3 == 2 || i3 == 3) {
                    A0S = c15281Jm.A0T();
                }
                if (!A0S) {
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
        for (int i5 = 0; i5 < ((C1KC) this).A00; i5++) {
            C15281Jm c15281Jm2 = ((C1KC) this).A01[i5];
            if (this.A02 || c15281Jm2.A0R()) {
                if (!z2) {
                    int i6 = this.A00;
                    if (i6 == 0) {
                        enumC15211Ja3 = EnumC15211Ja.LEFT;
                    } else if (i6 == 1) {
                        enumC15211Ja3 = EnumC15211Ja.RIGHT;
                    } else if (i6 == 2) {
                        enumC15211Ja3 = EnumC15211Ja.TOP;
                    } else {
                        if (i6 == 3) {
                            enumC15211Ja3 = EnumC15211Ja.BOTTOM;
                        }
                        z2 = true;
                    }
                    i4 = c15281Jm2.A0B(enumC15211Ja3).A01();
                    z2 = true;
                }
                int i7 = this.A00;
                if (i7 == 0) {
                    enumC15211Ja2 = EnumC15211Ja.LEFT;
                } else {
                    if (i7 == 1) {
                        enumC15211Ja = EnumC15211Ja.RIGHT;
                    } else if (i7 == 2) {
                        enumC15211Ja2 = EnumC15211Ja.TOP;
                    } else if (i7 == 3) {
                        enumC15211Ja = EnumC15211Ja.BOTTOM;
                    }
                    i4 = Math.max(i4, c15281Jm2.A0B(enumC15211Ja).A01());
                }
                i4 = Math.min(i4, c15281Jm2.A0B(enumC15211Ja2).A01());
            }
        }
        int i8 = i4 + this.A01;
        int i9 = this.A00;
        if (i9 == 0 || i9 == 1) {
            A0H(i8, i8);
        } else {
            A0I(i8, i8);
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
    @Override // X.C15281Jm
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0M(X.C1K1 r20, boolean r21) {
        /*
            Method dump skipped, instructions count: 486
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C15361Jv.A0M(X.1K1, boolean):void");
    }

    public final int A0Z() {
        int i = this.A00;
        if (i == 0 || i == 1) {
            return 0;
        }
        return (i == 2 || i == 3) ? 1 : -1;
    }

    @Override // X.C15281Jm
    public final String toString() {
        String A07 = AnonymousClass002.A07("[Barrier] ", this.A0n, " {");
        for (int i = 0; i < ((C1KC) this).A00; i++) {
            C15281Jm c15281Jm = ((C1KC) this).A01[i];
            if (i > 0) {
                A07 = AnonymousClass002.A02(A07, ", ");
            }
            A07 = AnonymousClass002.A02(A07, c15281Jm.A0n);
        }
        return AnonymousClass002.A02(A07, "}");
    }
}
