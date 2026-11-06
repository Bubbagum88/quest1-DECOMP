package X;

/* renamed from: X.1Wo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27911Wo {
    public final Double A00;
    public final String A01;

    public C27911Wo(Double d, String str) {
        this.A01 = str;
        this.A00 = d;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && AnonymousClass003.A1I(this, obj)) {
                C27911Wo c27911Wo = (C27911Wo) obj;
                if (!this.A01.equals(c27911Wo.A01) || !AbstractC006402v.A00(this.A00, c27911Wo.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0D(this.A01, this.A00);
    }
}
