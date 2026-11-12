package X;

/* renamed from: X.0XX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0XX extends C0XL {
    public final String A00;
    public final String A01;
    public final String A02;

    public C0XX(String str, String str2, String str3) {
        super("COMM");
        this.A01 = str;
        this.A00 = str2;
        this.A02 = str3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0XX c0xx = (C0XX) obj;
                if (!AbstractC006402v.A00(this.A00, c0xx.A00) || !AbstractC006402v.A00(this.A01, c0xx.A01) || !AbstractC006402v.A00(this.A02, c0xx.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA0E = AnonymousClass001.A0E(this.A00, AnonymousClass002.A0E(this.A01));
        String str = this.A02;
        return iA0E + (str != null ? str.hashCode() : 0);
    }

    @Override // X.C0XL
    public final String toString() {
        return AbstractC10410d4.A0a(super.A00, ": language=", this.A01, ", description=", this.A00, ", text=", this.A02);
    }
}
