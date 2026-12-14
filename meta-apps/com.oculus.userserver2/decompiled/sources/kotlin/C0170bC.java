package kotlin;

/* renamed from: X.bC, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0170bC {
    public boolean A00;
    public boolean A01;
    public String[] A02;
    public String[] A03;

    public final void A00(String... strArr) {
        if (!this.A01) {
            throw AnonymousClass00.A0A("no cipher suites for cleartext connections");
        }
        if (strArr.length == 0) {
            throw AnonymousClass00.A08("At least one cipher suite is required");
        }
        this.A02 = (String[]) strArr.clone();
    }

    public final void A01(String... strArr) {
        if (!this.A01) {
            throw AnonymousClass00.A0A("no TLS versions for cleartext connections");
        }
        if (strArr.length == 0) {
            throw AnonymousClass00.A08("At least one TLS version is required");
        }
        this.A03 = (String[]) strArr.clone();
    }

    public final void A02(C0277lI... c0277lIArr) {
        if (!this.A01) {
            throw AnonymousClass00.A0A("no cipher suites for cleartext connections");
        }
        int length = c0277lIArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = c0277lIArr[i].A00;
        }
        A00(strArr);
    }

    public final void A03(EnumC0173bQ... enumC0173bQArr) {
        if (!this.A01) {
            throw AnonymousClass00.A0A("no TLS versions for cleartext connections");
        }
        int length = enumC0173bQArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = enumC0173bQArr[i].javaName;
        }
        A01(strArr);
    }

    public C0170bC(C0162am c0162am) {
        this.A01 = c0162am.A01;
        this.A02 = c0162am.A02;
        this.A03 = c0162am.A03;
        this.A00 = c0162am.A00;
    }

    public C0170bC() {
        this.A01 = true;
    }
}
