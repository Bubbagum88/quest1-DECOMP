package X;

/* renamed from: X.0Fa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01520Fa extends C0U8 implements C1AP {
    public final boolean equals(Object obj) {
        if (obj != this) {
            if (!(obj instanceof AbstractC01520Fa)) {
                if (obj instanceof C1AP) {
                    return obj.equals(A03());
                }
                return false;
            }
            C0U8 c0u8 = (C0U8) obj;
            if (!A04().equals(c0u8.A04()) || !A01().equals(c0u8.A01()) || !A02().equals(c0u8.A02()) || !C0U5.A09(A00(), c0u8.A00())) {
                return false;
            }
        }
        return true;
    }

    public AbstractC01520Fa(Class cls, Object obj) {
        super(cls, obj, "classSimpleName", "getClassSimpleName(Ljava/lang/Object;)Ljava/lang/String;", true);
    }

    public final int hashCode() {
        return (((A04().hashCode() * 31) + A01().hashCode()) * 31) + A02().hashCode();
    }

    public final String toString() {
        C1AO A03 = A03();
        return A03 != this ? A03.toString() : C000200j.A0H("property ", A01(), " (Kotlin reflection is not available)");
    }

    public AbstractC01520Fa() {
    }
}
