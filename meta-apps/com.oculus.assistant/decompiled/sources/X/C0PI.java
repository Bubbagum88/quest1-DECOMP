package X;

/* renamed from: X.0PI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0PI extends C0EZ {
    public static C0EZ A00;

    @Override // X.C0EZ
    public final C0EY A00(final Object obj) {
        return new C0EY(obj) { // from class: X.0PK
            public boolean A00 = false;

            @Override // X.C0EY
            public final synchronized void A02() {
                this.A00 = true;
            }

            @Override // X.C0EY
            public final void A03() {
            }

            @Override // X.C0EY
            public final boolean A06() {
                return true;
            }

            @Override // X.C0EY
            public final synchronized boolean A07() {
                return this.A00;
            }
        };
    }
}
