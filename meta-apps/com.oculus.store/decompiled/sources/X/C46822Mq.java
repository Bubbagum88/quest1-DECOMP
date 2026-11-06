package X;

/* renamed from: X.2Mq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46822Mq extends C46812Mp {
    public final InterfaceC16980pn A00;
    public final AbstractC30751dl A01;

    public C46822Mq(final String str, final int i) {
        super(str, null, i);
        this.A01 = C2RA.A00;
        this.A00 = new C36021nD(new C1Hd() { // from class: X.2Mv
            @Override // X.C1Hd
            public final Object ABD() {
                int i2 = i;
                String str2 = str;
                C46822Mq c46822Mq = this;
                C2ND[] c2ndArr = new C2ND[i2];
                for (int i3 = 0; i3 < i2; i3++) {
                    c2ndArr[i3] = AbstractC46242Jw.A00(AbstractC10410d4.A0I(str2, c46822Mq.A08[i3], '.'), new C0AP(21), C47962Rv.A00);
                }
                return c2ndArr;
            }
        });
    }

    @Override // X.C46812Mp
    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof C2ND)) {
                C2ND c2nd = (C2ND) obj;
                if (c2nd.A7v() != C2RA.A00 || !this.A03.equals(c2nd.A9e()) || !C12060fs.areEqual(AbstractC46252Jy.A00(this), AbstractC46252Jy.A00(c2nd))) {
                }
            }
            return false;
        }
        return true;
    }

    @Override // X.C46812Mp
    public final int hashCode() {
        int iHashCode = this.A03.hashCode();
        C12270ga c12270ga = new C12270ga(this);
        int iA0G = 1;
        while (c12270ga.hasNext()) {
            iA0G = (iA0G * 31) + AnonymousClass002.A0G((String) c12270ga.next());
        }
        return (iHashCode * 31) + iA0G;
    }

    @Override // X.C46812Mp
    public final String toString() {
        return AbstractC11420ej.A0A(", ", AbstractC10410d4.A0B(this.A03, '('), ")", new C46892Mx(this), null);
    }
}
