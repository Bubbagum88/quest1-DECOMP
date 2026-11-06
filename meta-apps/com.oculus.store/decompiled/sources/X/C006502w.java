package X;

/* renamed from: X.02w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C006502w<ValueType> {
    public final int A00;
    public final ValueType A01;
    public final String A02;

    /* JADX WARN: Incorrect types in method signature: (ITValueType;Ljava/lang/String;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C006502w(Object obj, String str, int i) {
        this.A00 = i;
        this.A01 = obj;
        this.A02 = str;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C006502w) {
                C006502w c006502w = (C006502w) obj;
                if (this.A00 != c006502w.A00 || !AbstractC006402v.A00(this.A01, c006502w.A01) || !AbstractC006402v.A00(this.A02, c006502w.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(Integer.valueOf(this.A00), this.A01, this.A02);
    }

    public final String toString() {
        StringBuilder sbA0p;
        int i = this.A00;
        if (i == 0) {
            sbA0p = AnonymousClass000.A0o("[SUCCESS]: ");
            sbA0p.append(this.A01);
        } else {
            sbA0p = AnonymousClass001.A0p("[FAILURE(", i);
            sbA0p.append(")]: ");
            sbA0p.append(this.A02);
        }
        return sbA0p.toString();
    }
}
