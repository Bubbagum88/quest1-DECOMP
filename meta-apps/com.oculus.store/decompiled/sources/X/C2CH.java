package X;

/* renamed from: X.2CH, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2CH extends C2CI implements C2CX {
    public final boolean syntheticJavaProperty;

    public C2CH(Class cls, Object obj, String str, String str2, int i) {
        super(cls, obj, str, str2, (i & 1) == 1);
        this.syntheticJavaProperty = false;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C2CH) {
                C2CI c2ci = (C2CI) obj;
                if (!A01().equals(c2ci.A01()) || !this.name.equals(c2ci.name) || !this.signature.equals(c2ci.signature) || !C12060fs.areEqual(this.receiver, c2ci.receiver)) {
                }
            } else if (obj instanceof C2CX) {
                return obj.equals(A00());
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.signature, AnonymousClass001.A0E(this.name, AnonymousClass000.A05(A01())));
    }

    public final String toString() {
        C2T7 c2t7A00 = A00();
        return c2t7A00 != this ? c2t7A00.toString() : AbstractC10410d4.A0O("property ", this.name, " (Kotlin reflection is not available)");
    }
}
