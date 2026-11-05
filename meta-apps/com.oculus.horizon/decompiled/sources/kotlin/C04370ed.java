package kotlin;

/* renamed from: X.0ed, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04370ed {
    public boolean A00;
    public boolean A01;
    public String[] A02;
    public String[] A03;

    public final void A00(String... strArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0J("no cipher suites for cleartext connections");
        }
        if (strArr.length == 0) {
            throw AnonymousClass000.A0H("At least one cipher suite is required");
        }
        this.A02 = (String[]) strArr.clone();
    }

    public final void A01(String... strArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0J("no TLS versions for cleartext connections");
        }
        if (strArr.length == 0) {
            throw AnonymousClass000.A0H("At least one TLS version is required");
        }
        this.A03 = (String[]) strArr.clone();
    }

    public final void A02(C04340ea... c04340eaArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0J("no cipher suites for cleartext connections");
        }
        int length = c04340eaArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = c04340eaArr[i].A00;
        }
        A00(strArr);
    }

    public final void A03(C0fP... c0fPArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0J("no TLS versions for cleartext connections");
        }
        int length = c0fPArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = c0fPArr[i].javaName;
        }
        A01(strArr);
    }

    public C04370ed(C04380ee c04380ee) {
        this.A01 = c04380ee.A01;
        this.A02 = c04380ee.A02;
        this.A03 = c04380ee.A03;
        this.A00 = c04380ee.A00;
    }

    public C04370ed() {
        this.A01 = true;
    }
}
