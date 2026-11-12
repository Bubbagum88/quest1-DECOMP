package X;

/* renamed from: X.1NM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1NM {
    public boolean A00;
    public boolean A01;
    public String[] A02;
    public String[] A03;

    public final void A00(String... strArr) {
        if (!this.A01) {
            throw new IllegalStateException("no cipher suites for cleartext connections");
        }
        if (strArr.length == 0) {
            throw new IllegalArgumentException("At least one cipher suite is required");
        }
        this.A02 = (String[]) strArr.clone();
    }

    public final void A01(String... strArr) {
        if (!this.A01) {
            throw new IllegalStateException("no TLS versions for cleartext connections");
        }
        if (strArr.length == 0) {
            throw new IllegalArgumentException("At least one TLS version is required");
        }
        this.A03 = (String[]) strArr.clone();
    }

    public final void A02(C1NL... c1nlArr) {
        if (!this.A01) {
            throw new IllegalStateException("no cipher suites for cleartext connections");
        }
        int length = c1nlArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = c1nlArr[i].A00;
        }
        A00(strArr);
    }

    public final void A03(C1NJ... c1njArr) {
        if (!this.A01) {
            throw new IllegalStateException("no TLS versions for cleartext connections");
        }
        int length = c1njArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = c1njArr[i].javaName;
        }
        A01(strArr);
    }
}
