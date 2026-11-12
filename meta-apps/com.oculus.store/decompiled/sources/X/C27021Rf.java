package X;

/* renamed from: X.1Rf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27021Rf {
    public static final C27001Ra A03 = new C27001Ra();
    public final C1RO A00;
    public final String A01;
    public final String A02;

    public C27021Rf(C1RO c1ro, String str, String str2) {
        this.A02 = str;
        this.A01 = str2;
        this.A00 = c1ro;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("ExecuteAppFunctionRequest(targetPackageName=");
        sbA0o.append(this.A02);
        sbA0o.append(", functionIdentifier=");
        sbA0o.append(this.A01);
        sbA0o.append(", functionParameters=");
        return AnonymousClass003.A0X(this.A00, sbA0o);
    }
}
