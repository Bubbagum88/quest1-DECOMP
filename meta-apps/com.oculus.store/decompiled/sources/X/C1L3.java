package X;

/* renamed from: X.1L3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1L3 extends C1K6 {
    public final long A00;
    public final String A01;
    public final InterfaceC26221Mt A02;

    public C1L3(String str, InterfaceC26221Mt interfaceC26221Mt, long j) {
        this.A01 = str;
        this.A00 = j;
        this.A02 = interfaceC26221Mt;
    }

    @Override // X.C1K6
    public final long A00() {
        return this.A00;
    }

    @Override // X.C1K6
    public final C12470gv A03() {
        String str = this.A01;
        if (str == null) {
            return null;
        }
        try {
            return C12470gv.A00(str);
        } catch (IllegalArgumentException unused) {
            return null;
        }
    }

    @Override // X.C1K6
    public final InterfaceC26221Mt A04() {
        return this.A02;
    }
}
