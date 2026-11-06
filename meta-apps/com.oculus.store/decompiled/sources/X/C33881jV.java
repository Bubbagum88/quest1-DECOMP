package X;

/* renamed from: X.1jV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33881jV implements InterfaceC34541ko, InterfaceC34351kU {
    public Throwable A00;
    public InterfaceC31911fw A01;
    public final C34001jo A02;
    public final InterfaceC34541ko A03;
    public final InterfaceC34351kU A04;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v3, types: [X.1jo] */
    public /* synthetic */ C33881jV(InterfaceC34541ko interfaceC34541ko, int i) {
        C33861jS c33861jS = new C33861jS();
        C12060fs.A0P(interfaceC34541ko, 0);
        this.A03 = interfaceC34541ko;
        this.A04 = c33861jS;
        this.A02 = i > 0 ? new C16570ot<String, InterfaceC33441ih>(i) { // from class: X.1jo
            @Override // X.C16570ot
            public final /* bridge */ /* synthetic */ InterfaceC33441ih A01(String str) {
                String str2 = str;
                C12060fs.A0P(str2, 0);
                return this.A00.A03.AIm(str2);
            }
        } : null;
    }

    @Override // X.InterfaceC34541ko
    public final boolean AB2() {
        return this.A03.AB2();
    }

    @Override // X.InterfaceC34351kU
    public final Object ACH(Object obj, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return this.A04.ACH(obj, interfaceC17170qF);
    }

    @Override // X.InterfaceC34541ko
    public final InterfaceC33441ih AIm(String str) {
        C12060fs.A0P(str, 0);
        C34001jo c34001jo = this.A02;
        if (c34001jo == null) {
            return this.A03.AIm(str);
        }
        InterfaceC33441ih interfaceC33441ihA02 = c34001jo.A02(str);
        C12060fs.A0O(interfaceC33441ihA02);
        final InterfaceC33441ih interfaceC33441ih = interfaceC33441ihA02;
        return new InterfaceC33441ih(interfaceC33441ih) { // from class: X.1ik
            public final InterfaceC33441ih A00;

            {
                C12060fs.A0P(interfaceC33441ih, 0);
                this.A00 = interfaceC33441ih;
            }

            @Override // X.InterfaceC33441ih
            public final void A2A(int i, byte[] bArr) {
                C12060fs.A0P(bArr, 1);
                this.A00.A2A(i, bArr);
            }

            @Override // X.InterfaceC33441ih
            public final void A2B(int i, long j) {
                this.A00.A2B(i, j);
            }

            @Override // X.InterfaceC33441ih
            public final void A2C(int i) {
                this.A00.A2C(i);
            }

            @Override // X.InterfaceC33441ih
            public final void A2D(int i, String str2) {
                C12060fs.A0P(str2, 1);
                this.A00.A2D(i, str2);
            }

            @Override // X.InterfaceC33441ih
            public final void A2X() {
                this.A00.A2X();
            }

            @Override // X.InterfaceC33441ih
            public final String AA4(int i) {
                return this.A00.AA4(i);
            }

            @Override // X.InterfaceC33441ih
            public final boolean ANC() {
                return this.A00.ANC();
            }

            @Override // X.InterfaceC33441ih, java.lang.AutoCloseable
            public final void close() {
                InterfaceC33441ih interfaceC33441ih2 = this.A00;
                interfaceC33441ih2.reset();
                interfaceC33441ih2.A2X();
            }

            @Override // X.InterfaceC33441ih
            public final byte[] getBlob(int i) {
                return this.A00.getBlob(i);
            }

            @Override // X.InterfaceC33441ih
            public final boolean getBoolean(int i) {
                return this.A00.getBoolean(i);
            }

            @Override // X.InterfaceC33441ih
            public final int getColumnCount() {
                return this.A00.getColumnCount();
            }

            @Override // X.InterfaceC33441ih
            public final String getColumnName(int i) {
                return this.A00.getColumnName(i);
            }

            @Override // X.InterfaceC33441ih
            public final long getLong(int i) {
                return this.A00.getLong(i);
            }

            @Override // X.InterfaceC33441ih
            public final boolean isNull(int i) {
                return this.A00.isNull(i);
            }

            @Override // X.InterfaceC33441ih
            public final void reset() {
                this.A00.reset();
            }
        };
    }

    @Override // X.InterfaceC34351kU
    public final void ANg(Object obj) {
        this.A04.ANg(obj);
    }

    @Override // X.InterfaceC34541ko, java.lang.AutoCloseable
    public final void close() {
        C34001jo c34001jo = this.A02;
        if (c34001jo != null) {
            C16570ot.A00(c34001jo, -1);
        }
        this.A03.close();
    }

    public final String toString() {
        return this.A03.toString();
    }
}
