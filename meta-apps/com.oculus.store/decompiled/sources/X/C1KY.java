package X;

/* renamed from: X.1KY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1KY {
    public final String A00;
    public final String A01;
    public final String A02;
    public final C1L8 A03;

    public C1KY(String str, String str2) throws NumberFormatException {
        StringBuilder sb;
        int i;
        this.A02 = str;
        if (str.startsWith("*.")) {
            sb = new StringBuilder("http://");
            str = str.substring(2);
        } else {
            sb = new StringBuilder("http://");
        }
        sb.append(str);
        String string = sb.toString();
        C25741Kv c25741Kv = new C25741Kv();
        c25741Kv.A08(string, null);
        this.A00 = c25741Kv.A01().A02;
        if (str2.startsWith("sha1/")) {
            this.A01 = "sha1/";
            i = 5;
        } else {
            if (!str2.startsWith("sha256/")) {
                throw new IllegalArgumentException(AbstractC10410d4.A0G("pins must start with 'sha256/' or 'sha1/': ", str2));
            }
            this.A01 = "sha256/";
            i = 7;
        }
        C1L8 c1l8A00 = C1L6.A00(str2.substring(i));
        this.A03 = c1l8A00;
        if (c1l8A00 == null) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G("pins must be base64: ", str2));
        }
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C1KY) {
            C1KY c1ky = (C1KY) obj;
            if (this.A02.equals(c1ky.A02) && this.A01.equals(c1ky.A01) && this.A03.equals(c1ky.A03)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((((527 + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31) + this.A03.hashCode();
    }

    public final String toString() {
        return AbstractC10410d4.A0G(this.A01, this.A03.A01());
    }
}
