package kotlin;

/* renamed from: X.1gR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07041gR {
    public boolean A00;
    public boolean A01;
    public String[] A02;
    public String[] A03;

    public final void A00(String... strArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0H("no cipher suites for cleartext connections");
        }
        if (strArr.length == 0) {
            throw AnonymousClass000.A0G("At least one cipher suite is required");
        }
        this.A02 = (String[]) strArr.clone();
    }

    public final void A01(String... strArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0H("no TLS versions for cleartext connections");
        }
        if (strArr.length == 0) {
            throw AnonymousClass000.A0G("At least one TLS version is required");
        }
        this.A03 = (String[]) strArr.clone();
    }

    public final void A02(C07031gQ... c07031gQArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0H("no cipher suites for cleartext connections");
        }
        int length = c07031gQArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = c07031gQArr[i].A00;
        }
        A00(strArr);
    }

    public final void A03(C1gW... c1gWArr) {
        if (!this.A01) {
            throw AnonymousClass000.A0H("no TLS versions for cleartext connections");
        }
        int length = c1gWArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = c1gWArr[i].javaName;
        }
        A01(strArr);
    }

    public C07041gR(C06761fq c06761fq) {
        this.A01 = c06761fq.A01;
        this.A02 = c06761fq.A02;
        this.A03 = c06761fq.A03;
        this.A00 = c06761fq.A00;
    }

    public C07041gR() {
        this.A01 = true;
    }
}
