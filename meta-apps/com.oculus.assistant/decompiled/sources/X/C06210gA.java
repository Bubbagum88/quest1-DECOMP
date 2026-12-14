package X;

/* renamed from: X.0gA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06210gA extends C0i2 {
    public final C07510kI A00;
    public final C0iF A01;

    @Override // X.InterfaceC06990ig
    public final void A1a(Object obj) {
        this.A01.A00 = obj;
        C07510kI c07510kI = this.A00;
        C07510kI.A08(c07510kI, ((AbstractC07540kL) c07510kI).A00);
    }

    @Override // X.InterfaceC06990ig
    public final C08400mB A6a(Object obj, C0oR c0oR) {
        C07510kI c07510kI = this.A00;
        Boolean A0Q = C0S9.A0Q();
        if (c0oR != null) {
            throw AnonymousClass000.A0B("desc");
        }
        if (C07510kI.A01(A0Q, null, c07510kI) != null) {
            return C08510mb.A00;
        }
        return null;
    }

    public C06210gA(C07510kI c07510kI, C0iF c0iF) {
        this.A01 = c0iF;
        this.A00 = c07510kI;
    }

    @Override // X.C06240gD
    public final String toString() {
        return C02940Rv.A00("ReceiveHasNext@", C0SA.A0O(this));
    }
}
