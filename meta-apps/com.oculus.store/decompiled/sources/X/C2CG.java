package X;

/* renamed from: X.2CG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2CG extends C2CI implements C1II, C2CL {
    public final int arity;

    public C2CG(Class cls, Object obj, String str, String str2, int i, int i2) {
        super(cls, obj, str, str2, (i2 & 1) == 1);
        this.arity = i;
    }

    @Override // X.C1II
    public final int A5Z() {
        return this.arity;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof C2CG) {
                C2CI c2ci = (C2CI) obj;
                if (!this.name.equals(c2ci.name) || !this.signature.equals(c2ci.signature) || !C12060fs.areEqual(this.receiver, c2ci.receiver) || !C12060fs.areEqual(A01(), c2ci.A01())) {
                }
            } else if (obj instanceof C2CL) {
                return obj.equals(A00());
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.signature, AnonymousClass001.A0E(this.name, A01() == null ? 0 : AnonymousClass000.A05(A01())));
    }

    public final String toString() {
        C2T7 c2t7A00 = A00();
        if (c2t7A00 != this) {
            return c2t7A00.toString();
        }
        String str = this.name;
        return "<init>".equals(str) ? "constructor (Kotlin reflection is not available)" : AbstractC10410d4.A0O("function ", str, " (Kotlin reflection is not available)");
    }
}
