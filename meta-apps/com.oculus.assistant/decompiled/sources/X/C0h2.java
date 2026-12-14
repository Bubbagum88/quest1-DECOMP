package X;

/* renamed from: X.0h2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0h2 extends C0hT {
    public final C07510kI A00;
    public final /* synthetic */ C06190g8 A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0h2(C07510kI c07510kI, C06190g8 c06190g8) {
        super(c06190g8);
        this.A01 = c06190g8;
        this.A00 = c07510kI;
    }

    @Override // X.C06240gD
    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("LockCont[");
        A0O.append((Object) null);
        C0SA.A0e(A0O);
        A0O.append(this.A00);
        A0O.append("] for ");
        return AnonymousClass000.A0E(this.A01, A0O);
    }
}
