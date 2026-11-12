package X;

/* renamed from: X.0yJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21210yJ {
    public final Class A00;

    public C21210yJ(Class cls) {
        this.A00 = cls;
    }

    public final boolean equals(Object obj) {
        if (obj != null) {
            if (this != obj) {
                if (obj instanceof C21210yJ) {
                    String canonicalName = this.A00.getCanonicalName();
                    String canonicalName2 = ((C21210yJ) obj).A00.getCanonicalName();
                    if (canonicalName == null || !canonicalName.equals(canonicalName2)) {
                    }
                }
            }
            return true;
        }
        return false;
    }

    public final int hashCode() {
        Class cls = this.A00;
        if (cls.getCanonicalName() == null) {
            return 0;
        }
        return cls.getCanonicalName().hashCode();
    }
}
