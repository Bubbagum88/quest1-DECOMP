package X;

/* renamed from: X.0Jp, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Jp {
    public static volatile C0Jp A02;
    public final C0Jo A00;
    public final String A01;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        String str = this.A01;
        String str2 = ((C0Jp) obj).A01;
        return str == null ? str2 == null : str.equals(str2);
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00a9  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00ac  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00bf  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x00f3 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0079 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C0Jp A00() {
        /*
            Method dump skipped, instructions count: 251
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Jp.A00():X.0Jp");
    }

    public static C0Jp A01(String str) {
        String str2;
        if (str == null) {
            return new C0Jp(null, null);
        }
        String[] split = str.split(":");
        if (split.length > 1) {
            str2 = split[1];
            if (str2 == null) {
                throw AnonymousClass000.A0X("Invalid name");
            }
        } else {
            str2 = "";
        }
        return new C0Jp("".equals(str2) ? C0Jo.A01 : new C0Jo(str2), str);
    }

    public final int hashCode() {
        String str = this.A01;
        if (str != null) {
            return str.hashCode();
        }
        return 0;
    }

    public final String toString() {
        String str = this.A01;
        return str == null ? "<unknown>" : str;
    }

    public C0Jp(C0Jo c0Jo, String str) {
        this.A01 = str;
        this.A00 = c0Jo;
    }

    public C0Jp() {
        this(null, null);
    }
}
