package X;

/* renamed from: X.0pz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01000pz {
    public boolean A00;
    public boolean A01;
    public String[] A02;
    public String[] A03;

    public final void A00(String... strArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0Z("no cipher suites for cleartext connections");
        }
        if (strArr.length == 0) {
            throw AnonymousClass000.A0X("At least one cipher suite is required");
        }
        this.A02 = (String[]) strArr.clone();
    }

    public final void A01(String... strArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0Z("no TLS versions for cleartext connections");
        }
        if (strArr.length == 0) {
            throw AnonymousClass000.A0X("At least one TLS version is required");
        }
        this.A03 = (String[]) strArr.clone();
    }

    public final void A02(EnumC00850pb... enumC00850pbArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0Z("no TLS versions for cleartext connections");
        }
        int length = enumC00850pbArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = enumC00850pbArr[i].javaName;
        }
        A01(strArr);
    }

    public C01000pz(C00990py c00990py) {
        this.A01 = c00990py.A01;
        this.A02 = c00990py.A02;
        this.A03 = c00990py.A03;
        this.A00 = c00990py.A00;
    }

    public C01000pz() {
        this.A01 = true;
    }
}
