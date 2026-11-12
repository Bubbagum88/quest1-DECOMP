package X;

/* renamed from: X.1Sz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27261Sz extends C01K {
    public final String A00;
    public final String A01;
    public final Integer A02;

    public C27261Sz(Integer num, String str, String str2) {
        this.A02 = num;
        this.A00 = str;
        this.A01 = str2;
    }

    public static String A01(Integer num) {
        switch (num.intValue()) {
            case 1:
                return "TIMEOUT";
            case 2:
                return "MICROPHONE_OR_PERMISSION";
            case 3:
                return "LANGUAGE_UNAVAILABLE";
            case 4:
                return "SERVICE_ERROR";
            case 5:
                return "CLIENT_ERROR";
            default:
                return "BUSY";
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C27261Sz) {
                C27261Sz c27261Sz = (C27261Sz) obj;
                if (this.A02 != c27261Sz.A02 || !C12060fs.areEqual(this.A00, c27261Sz.A00) || !C12060fs.areEqual(this.A01, c27261Sz.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        Integer num = this.A02;
        return AnonymousClass001.A0F(this.A01, AnonymousClass001.A0E(this.A00, (A01(num).hashCode() + num.intValue()) * 31));
    }

    public final String toString() {
        Integer num = this.A02;
        return AbstractC10410d4.A0a("DictationError(category=", num != null ? A01(num) : "null", ", backendCode=", this.A00, ", message=", this.A01, ")");
    }
}
