package X;

/* renamed from: X.1j0, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1j0 implements InterfaceC33441ih {
    public boolean A00;
    public final InterfaceC33241iM A01;
    public final String A02;

    public C1j0(InterfaceC33241iM interfaceC33241iM, String str) {
        this.A01 = interfaceC33241iM;
        this.A02 = str;
    }

    public static void A02(C1j0 c1j0) {
        c1j0.A03();
        C1k5.A00("no row", 21);
        throw C008403u.createAndThrow();
    }

    public final void A03() {
        if (this.A00) {
            C1k5.A00("statement is closed", 21);
            throw C008403u.createAndThrow();
        }
    }

    @Override // X.InterfaceC33441ih
    public /* synthetic */ boolean getBoolean(int i) {
        return getLong(i) != 0;
    }
}
