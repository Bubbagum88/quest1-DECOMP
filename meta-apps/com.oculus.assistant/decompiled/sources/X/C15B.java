package X;

/* renamed from: X.15B, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C15B {
    public boolean A00;
    public boolean A01;
    public String[] A02;
    public String[] A03;

    public C15B() {
        this.A01 = true;
    }

    public final void A00(String... strArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0A("no cipher suites for cleartext connections");
        }
        if (strArr.length == 0) {
            throw AnonymousClass000.A09("At least one cipher suite is required");
        }
        this.A02 = (String[]) strArr.clone();
    }

    public final void A01(String... strArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0A("no TLS versions for cleartext connections");
        }
        if (strArr.length == 0) {
            throw AnonymousClass000.A09("At least one TLS version is required");
        }
        this.A03 = (String[]) strArr.clone();
    }

    public final void A02(C15D... c15dArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0A("no TLS versions for cleartext connections");
        }
        int length = c15dArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = c15dArr[i].javaName;
        }
        A01(strArr);
    }

    public C15B(C15A c15a) {
        this.A01 = c15a.A01;
        this.A02 = c15a.A02;
        this.A03 = c15a.A03;
        this.A00 = c15a.A00;
    }
}
