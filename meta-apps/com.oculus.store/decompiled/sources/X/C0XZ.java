package X;

/* renamed from: X.0XZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0XZ extends C0XL {
    public final String A00;
    public final String A01;
    public final String A02;

    public C0XZ(String str, String str2, String str3) {
        super("----");
        this.A01 = str;
        this.A00 = str2;
        this.A02 = str3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0XZ c0xz = (C0XZ) obj;
                if (!AbstractC006402v.A00(this.A00, c0xz.A00) || !AbstractC006402v.A00(this.A01, c0xz.A01) || !AbstractC006402v.A00(this.A02, c0xz.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.A02, AnonymousClass001.A0E(this.A00, AnonymousClass002.A0E(this.A01)));
    }

    @Override // X.C0XL
    public final String toString() {
        return AbstractC10410d4.A0Y(super.A00, ": domain=", this.A01, ", description=", this.A00);
    }
}
